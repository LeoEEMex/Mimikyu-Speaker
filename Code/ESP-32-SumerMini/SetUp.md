# Downloading the firmware

1. Go to the following webcite to download the firmware: https://install.wled.me/
2. Select the latest version (above 0.15)
3. Connect the SuperMini to the computer
4. Click download and select the port
 - If it won't connect or gets stuck on "Connecting": Put the SuperMini into download mode by holding BOOT, tapping RST (reset), and then releasing BOOT before clicking Install.


# Connecting to Wifi

1. Right after flashing, you can enter your Wi-Fi directly in the installer, or power the board on and join its temporary WLED-AP Wi-Fi network from your phone using the password wled1234.
2. Enter your home Wi-Fi name and password in the setup portal that pops up (WLED can store both a Primary and a Backup network).
3. Once it reboots onto your Wi-Fi, open the WLED app (or go to its IP address in a browser) to finish setup.

# Once the previous steps are done, u can disconnect the SuperMini from the laptop and solder it into the PCB and power it. U can either continue with the SetUp or go back into finishing assembling everything (recommended). 
# If u decide to continue before finishing the assembly, connect the LEDS strip connector into the PCB (solder the connector to the LED strip first).

# Finishing SetUp

In the WLED interface, go to Config, LED & Hardware (or LED Preferences):
   - LED Type: WS281xLength: 60 (for the 1m, 60-LED IP30 strip)
   - Data GPIO: 7 
   - Maximum PSU Current: Cap this around 2000–2500 mA so the strip to avoit overload on the LM2596-HVS buck converter at full white.
   - Click Save.   


# Setting up the MS3625 

Go to Config, Usermods and scroll down to AudioReactive:
   - Check the box to enable AudioReactive.
   - Under Digitalmic, set Type to Generic I2S.
   - Enter the exact GPIO numbers 
     1. Pin I2S SD
     2. Pin I2S WS
     3. Pin I2S SCK 
     CHANGE!!!!(e.g., GPIOs 2, 3, and 4 if you used the earlier mapping).
   - Leave Pin I2S MCLK set to unused.
   - Click Save, then make a hard reset (press the physical RST button on the SuperMini or unplug and replug power).


# Tuning the Audio Reactivity

1. On the main WLED screen, pick an effect with a music note icon.

2. Go back to Config, Usermods, AudioReactive, turn AGC off, set Gain to 200, and set Squelch to 1, then save.

3. In a quiet room, slowly raise Squelch (saving each time—usually between 1 and 20 for digital mics) until the LEDs stop reacting to background noise.

4. Lower Gain to around 40, play music at normal volume, and adjust Gain until the movement looks right.

5. Turn AGC to Normal so the lights automatically adapt to quiet and loud songs.