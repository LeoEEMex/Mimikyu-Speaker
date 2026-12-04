// ============================================================================
//  Mimikyu Speaker - ESP32 DevKitC (A2DP sink -> PCM5102A DAC -> TPA3255 amp)
//  Version for arduino-esp32 core 3.x : I2S output goes through the AudioTools
//  library (Library Manager -> "audio-tools" by Phil Schatzmann).
//  Other libraries: ESP32-A2DP (pschatzmann), TFT_eSPI.
// ============================================================================
#include <Arduino.h>
#include "AudioTools.h"            // must come before BluetoothA2DPSink.h
#include "BluetoothA2DPSink.h"
#include <TFT_eSPI.h>

// I2S DAC PINS
#define I2S_BCK  25   // DAC pin 2 -> ESP32 IO25
#define I2S_WS   32   // DAC pin 4 (LCK) -> ESP32 IO32
#define I2S_DIN  33   // DAC pin 3 -> ESP32 IO33

// BUTTON PINS (match the silkscreen on the PCB)
#define BTN_VOL_UP      19  // VOL+
#define BTN_VOL_DOWN    18  // VOL-
#define BTN_PLAY_PAUSE  16  // PLAY/PAUSE
#define BTN_NEXT         5  // SKIP
#define BTN_PREV        17  // BACK
#define BTN_BOOST        4  // BOOST (hold 2 s to turn on)

// VOLUME LIMITS
#define SAFE_MAX_VOL    95   // ~75 %  everyday cap (tune it with the real speakers!)
#define FULL_MAX_VOL   127   // 100 %  only when Boost is on
#define VOL_STEP         5
#define START_VOL       60   // safe startup volume

// TIMING
#define DEBOUNCE_MS        30
#define REPEAT_DELAY_MS   400   // hold VOL+/VOL- this long, then it auto-repeats
#define REPEAT_MS         120
#define BOOST_HOLD_MS    2000

#define BT_NAME  "Mimikyu Speaker"
#define META_LEN 96

// ---------------------------------------------------------------------------
//  Button helper. Everything is inside the struct on purpose: the Arduino IDE
//  auto-generates prototypes for normal functions and puts them ABOVE this
//  struct, which breaks any function that takes a Btn as a parameter.
// ---------------------------------------------------------------------------
struct Btn {
  uint8_t  pin;
  bool     down;        // debounced state (true = pressed)
  bool     raw;
  uint32_t changedAt, pressedAt, lastRepeat;
  bool     longHandled;

  explicit Btn(uint8_t p)
      : pin(p), down(false), raw(false), changedAt(0), pressedAt(0),
        lastRepeat(0), longHandled(false) {}

  // Returns true once, on the debounced press edge.
  bool wasPressed() {
    uint32_t now = millis();
    bool r = (digitalRead(pin) == LOW);
    if (r != raw) { raw = r; changedAt = now; }
    if (r != down && (now - changedAt) >= DEBOUNCE_MS) {
      down = r;
      if (r) { pressedAt = now; lastRepeat = now; longHandled = false; return true; }
    }
    return false;
  }

  // True repeatedly while the button is held (after an initial delay).
  bool isRepeating() {
    if (!down) return false;
    uint32_t now = millis();
    if ((now - pressedAt) >= REPEAT_DELAY_MS && (now - lastRepeat) >= REPEAT_MS) {
      lastRepeat = now;
      return true;
    }
    return false;
  }
};

Btn bVolUp(BTN_VOL_UP), bVolDown(BTN_VOL_DOWN), bPlay(BTN_PLAY_PAUSE),
    bNext(BTN_NEXT), bPrev(BTN_PREV), bBoost(BTN_BOOST);

// ---------------------------------------------------------------------------
I2SStream dacOut;                          // I2S output to the PCM5102A
BluetoothA2DPSink a2dp_sink(dacOut);
TFT_eSPI tft = TFT_eSPI();

// Playback / UI state
int  currentVol    = START_VOL;
bool limitOverride = false;          // always boots into Safe mode
bool btConnected   = false;
bool btPlaying     = false;
char shownTitle[META_LEN]  = "Waiting for music to play";
char shownArtist[META_LEN] = "Bluetooth...";
bool dirtyHeader = true, dirtyTrack = true, dirtyVol = true;

// Data handed over from the Bluetooth task
portMUX_TYPE btMux = portMUX_INITIALIZER_UNLOCKED;
char pendingTitle[META_LEN]  = "";
char pendingArtist[META_LEN] = "";
volatile bool metaChanged     = false;
volatile int  phoneVolume     = -1;   // last volume the phone asked for
volatile bool phoneVolChanged = false;

//-----------------------------------------------------------------------------------------------------------------------------

//  Bluetooth callbacks

void avrc_metadata_callback(uint8_t id, const uint8_t *text) {
  portENTER_CRITICAL(&btMux);
  if (id == ESP_AVRC_MD_ATTR_TITLE) {
    strlcpy(pendingTitle, (const char *)text, sizeof(pendingTitle));
    metaChanged = true;
  } else if (id == ESP_AVRC_MD_ATTR_ARTIST) {
    strlcpy(pendingArtist, (const char *)text, sizeof(pendingArtist));
    metaChanged = true;
  }
  portEXIT_CRITICAL(&btMux);
}

// The phone can set the volume to 127 and bypass the safe cap, this watches it.
void volume_changed_callback(int vol) {
  phoneVolume = vol;
  phoneVolChanged = true;
}

//-----------------------------------------------------------------------------------------------------------------------------

int volumeCap() { return limitOverride ? FULL_MAX_VOL : SAFE_MAX_VOL; }

void applyVolume(int v) {
  v = constrain(v, 0, volumeCap());
  currentVol = v;
  a2dp_sink.set_volume((uint8_t)v);
  dirtyVol = true;
}

//-----------------------------------------------------------------------------------------------------------------------------

// The built-in TFT fonts are ASCII-only, this replaces anything else with '?'.
void toAscii(const char *in, char *out, size_t outLen) {
  size_t j = 0;
  for (size_t i = 0; in[i] && j + 1 < outLen; i++) {
    uint8_t c = (uint8_t)in[i];
    if (c >= 0x20 && c < 0x7F) out[j++] = (char)c;
    else if ((c & 0xC0) == 0xC0) out[j++] = '?';   // start of a multi-byte char
  }
  out[j] = 0;
}

// Draw text and cut it with "..." if the text is wider than maxW pixels.
void drawFitted(const char *s, int x, int y, int maxW, uint8_t size, uint16_t color) {
  char buf[META_LEN];
  strlcpy(buf, s, sizeof(buf));
  tft.setTextSize(size);
  tft.setTextColor(color, TFT_BLACK);
  size_t n = strlen(buf);
  bool cut = false;
  while (n > 0 && tft.textWidth(buf) > maxW) { buf[--n] = 0; cut = true; }
  if (cut && n > 3) { buf[n - 1] = buf[n - 2] = buf[n - 3] = '.'; }
  tft.setCursor(x, y);
  tft.print(buf);
}

//-----------------------------------------------------------------------------------------------------------------------------

//  Display (only the part that changed is redrawn to avoid flicker)
void drawHeader() {
  tft.fillRect(0, 0, 320, 36, TFT_BLACK);
  tft.setTextSize(2);
  tft.setTextColor(TFT_YELLOW, TFT_BLACK);
  tft.setCursor(10, 10);
  if (!btConnected)    tft.print("NO DEVICE");
  else if (btPlaying)  tft.print("NOW PLAYING");
  else                 tft.print("PAUSED");

  if (limitOverride) {                      // boost warning badge
    tft.fillRoundRect(220, 6, 90, 24, 4, TFT_RED);
    tft.setTextColor(TFT_WHITE, TFT_RED);
    tft.setCursor(235, 11);
    tft.print("BOOST");
  }
  tft.drawFastHLine(10, 35, 300, TFT_DARKGREY);
}

void drawTrack() {
  tft.fillRect(0, 40, 320, 130, TFT_BLACK);
  drawFitted(shownTitle,  10,  55, 300, 3, TFT_WHITE);
  drawFitted(shownArtist, 10, 125, 300, 2, TFT_CYAN);
}

void drawVolume() {
  tft.fillRect(0, 170, 320, 70, TFT_BLACK);
  int volPercent = map(currentVol, 0, FULL_MAX_VOL, 0, 100);
  int barWidth   = map(currentVol, 0, FULL_MAX_VOL, 0, 280);
  int safeMarkX  = 12 + map(SAFE_MAX_VOL, 0, FULL_MAX_VOL, 0, 280);
  uint16_t barColor = limitOverride ? TFT_RED : TFT_GREEN;

  tft.setTextSize(2);
  tft.setTextColor(limitOverride ? TFT_RED : TFT_LIGHTGREY, TFT_BLACK);
  tft.setCursor(10, 175);
  if (limitOverride && currentVol >= FULL_MAX_VOL) tft.printf("VOL: %d%% (MAX)", volPercent);
  else                                              tft.printf("VOL: %d%%", volPercent);

  tft.drawRect(10, 200, 284, 20, TFT_WHITE);
  tft.fillRect(12, 202, barWidth, 16, barColor);
  tft.drawFastVLine(safeMarkX, 196, 28, TFT_YELLOW);   // safe cap sits here
}

void refreshDisplay() {
  if (dirtyHeader) { dirtyHeader = false; drawHeader(); }
  if (dirtyTrack)  { dirtyTrack  = false; drawTrack();  }
  if (dirtyVol)    { dirtyVol    = false; drawVolume(); }
}

//-----------------------------------------------------------------------------------------------------------------------------

//  Buttons: per-button debounce, volume auto-repeat, long-press for BOOST
void handleButtons() {
  if (bVolUp.wasPressed()   || bVolUp.isRepeating())   applyVolume(currentVol + VOL_STEP);
  if (bVolDown.wasPressed() || bVolDown.isRepeating()) applyVolume(currentVol - VOL_STEP);

  if (bNext.wasPressed()) a2dp_sink.next();
  if (bPrev.wasPressed()) a2dp_sink.previous();

  if (bPlay.wasPressed()) {
    if (btPlaying) a2dp_sink.pause();
    else           a2dp_sink.play();
  }

  // BOOST: hold 2 s to toggle the safe cap
  bBoost.wasPressed();   // keeps the debounce state up to date
  if (bBoost.down && !bBoost.longHandled && (millis() - bBoost.pressedAt) >= BOOST_HOLD_MS) {
    bBoost.longHandled = true;
    limitOverride = !limitOverride;
    applyVolume(currentVol);        // clamps down when going back to Safe mode
    dirtyHeader = true;
    dirtyVol = true;
  }
}

//-----------------------------------------------------------------------------------------------------------------------------

//  Things the Bluetooth task sends
void handleBluetoothEvents() {
  // Track info
  if (metaChanged) {
    char t[META_LEN], a[META_LEN];
    portENTER_CRITICAL(&btMux);
    strlcpy(t, pendingTitle,  sizeof(t));
    strlcpy(a, pendingArtist, sizeof(a));
    metaChanged = false;
    portEXIT_CRITICAL(&btMux);
    toAscii(t, shownTitle,  sizeof(shownTitle));
    toAscii(a, shownArtist, sizeof(shownArtist));
    dirtyTrack = true;
  }

  // Volume set from the phone: accept it, but never above the set limit
  if (phoneVolChanged) {
    phoneVolChanged = false;
    int v = phoneVolume;
    if (v >= 0 && v != currentVol) applyVolume(v);   // applyVolume clamps to the cap
  }

  // Connection / play state (poll a few times per second)
  static uint32_t lastPoll = 0;
  if (millis() - lastPoll >= 250) {
    lastPoll = millis();
    bool conn = a2dp_sink.is_connected();
    bool play = conn && (a2dp_sink.get_audio_state() == ESP_A2D_AUDIO_STATE_STARTED);
    if (conn != btConnected || play != btPlaying) {
      btConnected = conn;
      btPlaying   = play;
      dirtyHeader = true;
      if (!conn) {                      // back to the waiting screen
        strlcpy(shownTitle,  "Waiting for",  sizeof(shownTitle));
        strlcpy(shownArtist, "Bluetooth...", sizeof(shownArtist));
        dirtyTrack = true;
      }
    }
  }
}

//-----------------------------------------------------------------------------------------------------------------------------

void setup() {
  Serial.begin(115200);

  pinMode(BTN_VOL_UP,     INPUT);
  pinMode(BTN_VOL_DOWN,   INPUT);
  pinMode(BTN_PLAY_PAUSE, INPUT);
  pinMode(BTN_NEXT,       INPUT);
  pinMode(BTN_PREV,       INPUT);
  pinMode(BTN_BOOST,      INPUT);

  tft.init();
  tft.setRotation(1);               // landscape, the screen is 320x240
  tft.fillScreen(TFT_BLACK);
  refreshDisplay();

  // I2S pins for the PCM5102A (AudioTools). No MCLK is used.
  auto cfg = dacOut.defaultConfig();
  cfg.pin_bck  = I2S_BCK;
  cfg.pin_ws   = I2S_WS;
  cfg.pin_data = I2S_DIN;
  dacOut.begin(cfg);

  a2dp_sink.set_avrc_metadata_attribute_mask(ESP_AVRC_MD_ATTR_TITLE | ESP_AVRC_MD_ATTR_ARTIST);
  a2dp_sink.set_avrc_metadata_callback(avrc_metadata_callback);
  a2dp_sink.set_on_volumechange(volume_changed_callback);
  a2dp_sink.set_volume(currentVol);
  a2dp_sink.start(BT_NAME);         // reconnects to the last phone
}

//-----------------------------------------------------------------------------------------------------------------------------

void loop() {
  handleButtons();
  handleBluetoothEvents();
  refreshDisplay();
  delay(5);
}