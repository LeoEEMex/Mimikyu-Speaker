# Mimikyu-Speaker
This is a Custom Bluetooth Speaker in the shape of Mimikyu with Reactive LED's. I made this project as a gift so my goal was to make it as best as professional as possible. What I mean by this is that the final product should look clean and sound and work just as good a something that can be bought on the store. To achieve this cleanness' decided to make my first custom PCB. So the cleanness is both inside and outside. From the start of this project I knew there would be some problems and the most important or the one I was/am most afraid of is resonance. This is because when a speaker sounds, it doesn't just sent vibrations to the front, but to all direction, most importantly the speaker itself vibrates which in turn would cause the enclosure to vibrate with it. And the problem with this vibration is that they would make the whole speaker shake up which is not necessarily the end of the world but this could cause the speaker to move and fall or just make unpleasant sound. Besides vibrations, just making the mimikyu form in general would and was a problem, since until this point I've only made models that are squared, nor characters with uniform or not ordinary forms.

# Schematic and PCB
<img width="600" height="350" alt="Schematic" src="https://github.com/user-attachments/assets/a1e58cf1-61fb-4420-a3fc-200aa9d9914a" /><br>
<img width="600" height="350" alt="PCB" src="https://github.com/user-attachments/assets/8f5f7c71-16a3-42f4-9052-820d6b15c0b4" /><br>
- So as it can be seen the main difference between the schematic to the PCB is that for the PCB I used connectors rather than just connecting toe modules into the PCB. I decided to not implement the connectors and just add them on the PCB to have a cleaner finished schematic.

# Assembly (Preparation and testing)
### **Preparing components (pin headers)**
   1. First solder the pin headers on the components that are missing them so that they are easily soldered into the PCB.
### **Preparing the LM25HVs'**
   1. Grab the LM2596HV and using an external power supply (if none available follow [Preparing the power supply](#preparing-the-power-supply), come back and use that power supply).
   2. Connect the power supply into the -IN & +IN of the LM2596HV ad using a multimeter measure the output, make sure to set both at 5V by tunring the potentiometer left or right.
### **PCB**
   1. Solder every component onto the PCB (with the excpetion of the ESP-32 and the ESP-32-Supermini). Even though the prinitng on the PCB should be easy to follow, if it results confusing, follow the PCB or schematic to guide u.
   2. [Schematic picture](shematic_and_PCB/Pics/Schematic.png)
   3. [PCB picture](shematic_and_PCB/Pics/PCB.png)

### **Preparing the ESP-32**
   1. Grab the ESP-32 and upload the code following this instructions: 
[ESP-32 code instructions](Code/ESP32/ESP32-instructions.md)
   2. Solder the ESP-32 to the PCB.
### **Preparing the power supply**
   1. Grab the power cable as well as the power supply.
   2. Cut the female side (not the part that connects to the outlet) from the chord.              
      <img width="150" height="150" alt="Female side of chord" src="https://github.com/user-attachments/assets/f7dc5035-3ea5-4294-8fcd-2af38463a92b" />          
   3. Strip the cable of the plastic covers and get each individual cable (black is the live, white is neutral, and green is ground).
   4. Grab the ring terminals and put one on each cable, with the exception of the live wire.
   5. Grab the power supply and unscrew the 3 screws for IN (live, neutral, ground).                    
      <img width="150" height="150" alt="live, neutral, ground" src="https://github.com/user-attachments/assets/2f51d908-ad77-4efe-b7d3-79c5fda0db70" />          
   6. Screw in each wire, with the exception of the live wire, on its corresponding place.         
   7. Leave the live wire floating for now.
### **Connecting the Switch**
   1. Grab the switch and solder the live wire from the chord into one leg (if the chord wire doesn't reach the switch, cut a 16 AWG wiere piece and solder it to the chord live wire to make it longer).
   1. Grab and cut a 16 AWG wire.
   2. Solder one end into the switch.
   3. On the other end, grab a ring terminal and put it in it.
   4. Screw the that cable on the Live place on the power supply.       
      <img width="150" height="150" alt="Live port" src="https://github.com/user-attachments/assets/981e534b-b93a-4700-aa3a-eca3be444e19" />
### **Connecting the power supply to the PCB for testing**
   1. Grab and cut 2 other piece of the 16AWG wire.
   2. Grab 2 ring terminals and put them on one end of each wire.
   3. Screw in each wire into V- and V+ of the power supply.        
      <img width="150" height="150" alt="Vout power supply" src="https://github.com/user-attachments/assets/85d7b784-a945-44a3-820e-9cf8310fff9d" />
   5. Grab the other ends of the wires and connect them to the PCB on the 36V in connector (MAKE SURE TO CHECK POLARITY!!!)        
      <img width="150" height="150" alt="36V in" src="https://github.com/user-attachments/assets/abae0b79-77c5-4427-af40-8f764205927a" />
      **(DO NOT CONNECT THE POWER CHORT INTO THE WALL SCOCKET JUST YET!!)**
### Inserting Fuse
   1. Just grab the fuse and insert it on the fuse holder at the PCB (orientation doesn't matter)
### Connecting the AMP to the PCB for testing
   1. Grab and cut two 16 AWG wires.
   2. Connect them into the 36V out connector/                
      <img width="150" height="150" alt="36V out" src="https://github.com/user-attachments/assets/4ad4fd8b-99de-4ee1-8375-ca03daa297dd" />
   3. Connect the other end of the wires on the IN terminals for the amplifier. (VERIFY POLARITY!!!)
### Connecting Speakers
   1. Grab the 16 AWG and cut 4 pieces.
   2. Grab two cables and solder one end to each temrinal of the speaker (+ and -).
   3. Grab both speakers and connect them to the amplifier L_IN & L_OUT and R_IN & R_OUT.
### Preparing connectors
   1. Grab the 22 AWG wire and cut as many pieces as needed.
   2. Solder these pieces into each cable with the male JST connector.
   3. Solder the end of the wire with no connector to each corresponding component; use the following table as a guide:
                 
| Connector count | Components          | Where to connect                                                                                                                  |
|:---------------:|:-------------------:|:---------------------------------------------------------------------------------------------------------------------------------:|
| 2 Pin           | Button (Vol+)       | <img width="150" height="150" alt="Vol+" src="https://github.com/user-attachments/assets/02ed5b64-bec8-42a6-a8af-09b8df3e7814" /> |
| 2 Pin           | Button (Vol-)       | <img width="150" height="150" alt="Vol-" src="https://github.com/user-attachments/assets/1c60ff1e-ca94-4384-9657-99ed49100c23" /> |
| 2 Pin           | Button (Skip)       | <img width="150" height="150" alt="Skip" src="https://github.com/user-attachments/assets/57b4881f-cc61-4227-97c9-6bdbd33eadd9" /> |
| 2 Pin           | Button (Back)       | <img width="150" height="150" alt="Back" src="https://github.com/user-attachments/assets/05c54975-5861-4184-a55d-6227e1d40b09" /> |
| 2 Pin           | Button (Play/Pause) | <img width="150" height="150" alt="Py/Pe" src="https://github.com/user-attachments/assets/c5c4462f-befd-4ed5-bcf2-347a827240a7" />|
| 2 Pin           | Button (BOOST)      | <img width="150" height="150" alt="Boost" src="https://github.com/user-attachments/assets/4ae99301-0b77-4d47-90a8-0f06f14d9867" />|
| 3 Pin           | Audio OUT (L/GND/R) | <img width="150" height="150" alt="Audio" src="https://github.com/user-attachments/assets/abd79bef-98a5-49fd-a99e-a62afd61a5dd" />|
| 3 Pin           | LED OUT (+/-/Data)  | <img width="150" height="150" alt="LED" src="https://github.com/user-attachments/assets/1ec8b953-6fa4-47b2-8207-f6578cbaff2a" />  |
| 5 Pin           | AUX                 | <img width="150" height="150" alt="AUX" src="https://github.com/user-attachments/assets/a29c1ce1-455f-4ce0-a927-6a9594fce6be" />  |
| 6 Pin           | MS3625              | <img width="150" height="150" alt="MIC" src="https://github.com/user-attachments/assets/326e646e-5e1e-4896-81d6-f15d3350081d" />  |
| 8 Pin           | LCD Screen          | <img width="150" height="150" alt="LCD" src="https://github.com/user-attachments/assets/cad24a32-7438-4e26-9658-351cd5e0d267" />  |

### Preparing the ESP-32_SuperMini
1. Follow these [instructions](Code/ESP-32-SumerMini/SetUp.md).

###  Testing
   1. Now that everything is connected, it is time to test, but just before actually connecting to power make sure everything is connected properly, preferably with a multimer, but at least a quick recap and watch on the cables.
   2. Make sure the power switch is off.
   3. DO NOT TOUCH THE AC WIRES AT ALL OR ANY OPEN AC TERMINALS SINCE THEY WILL SHOCK U ⚠⚠💀💀⚡⚡!!
   4. Once ur sure nothing is shorted, the switch is off, AND THAT UR NOT TOUCHING ANY AC LINES!!; Connect the power chord to the wall outlet.
   5. Turn on the switch (if nothing turns on and/or things get hot and/or it smells burn, TURN THE SWITCH OFF IMMEDIATELY!! And verify connections
   6. If everything was working properly, the component's LED's should light up as well as the LCD screen.
   7. Connect ur phone (or any other device u want) to the speaker's bluetooth. If the code was unchanged, the name should be "".
   8. Play music, if everything is working properly, the music should play out of the speakers and the LED's should react with the music. If something doesnt work properly verify connections.
   9. Press the buttons to verify each button works as intended.

### AMP Calibration
   1. The AMP comes with a potentiometer for the volume, play some music and increase the volume gradually.
   2. Once the speakers output sound starts getting distorted turn the dial back to the last position it sounded good.
   3. This is sets the max sound for the speakers without risking damaging them and warranting that the sound quality is ok.
   4. Warning: You can set the limit to the max but beware that there will be no protection for ur speakers, meaning it will be completely up for the user. 
### Finish testing
   1. Go back to [AMP Calibration](#AMP-Calibration) and the [ESP-32-Super-Mini](Code/ESP-32-SumerMini/SetUp.md). as needed to calibrate them.
   2. Once everything is done, turn off the switch.
   3. Disconnect the power chord from the outlet.
   4. Disconnect all the connectors (including block connectors).
   5. Ur ready to assemble everything.

# Assembly
### Recommended printing settings (PETG):

- Speaker's Enclosure (To keep resonance as low as possible):
   1. 5-6 wall loops.
   2. 5-6 top and bottom shell layers.
   3. 30-40% sparse infill
   4. Gyroid infill (reduces resonance)
   5. X-Y hole compensation: 0.2mm
   6. X-Y contour compensation: -0.05mm
   7. Precise wall
- Main Mimikyu's Body (Less load):
   1. 3 wall loops.
   2. 4 Top and bottom shell layers.
   3. 10-15% sparse infill
   4. Gyroid
   5. Elephant
   7. Add  Fuzzy skin to add the textile texture (only on the outer face!).
     - Fuzzy skin point distance: 0.3 mm
     - Fuzzy skin thickness: 0.15 mm – 0.2 mm
   8. X-Y hole compensation: 0.2mm
   9. X-Y contour compensation: -0.05mm
   10. Precise wall

### Assembly (Front)
   ***1. Grab the "front right ear" print as well as the MS3625.*** <br>
<img width="150" height="150" alt="Front right ear" src="https://github.com/user-attachments/assets/5118856d-3e4f-4d54-876a-178310bda082" />
<img width="150" height="150" alt="MS3625" src="https://github.com/user-attachments/assets/3fdc13da-091c-4e63-b140-607c3a55e70e" /><br>
   ***2. Place the MS3625 on the inside of the right ear***<br>
<img width="150" height="150" alt="R front ear with mic" src="https://github.com/user-attachments/assets/c9c004a3-2977-4ef2-9ae5-4f02b91724b3" /><br>
***Make sure the wires go throught the opening and secure the MS3625 with wither hot glue or Epoxy***<br>
   ***3. Grab the "front right top head" print and the "front right ear" print***<br>
<img width="150" height="150" alt="front R top head" src="https://github.com/user-attachments/assets/8ec2c450-ad7d-4918-ba25-323a1ef408e3" /><br>
***Add epoxy on the joint (either side works) and join them together, make sure the part are alligned; If necessary remove excess. Wait until the epoxy dries up***<br>
<img width="150" height="150" alt="Front R Top Head with Front R Ear" src="https://github.com/user-attachments/assets/fad1f16f-c0e2-48b0-a939-98ce9824b08a" /><br>
   ***4. Grab the "front left top head" print with the previous joined part***<br>
<img width="150" height="150" alt="front L top head" src="https://github.com/user-attachments/assets/fc4fd287-660c-465f-99be-9d12a673bd27" /><br>
***Add epoxy on the joint (either side works) and join them together. If necessary remove excess. Wait until the epoxy dries up***<br>
<img width="150" height="150" alt="FLTH with previous joined piece" src="https://github.com/user-attachments/assets/1997c259-324b-411f-bf29-d42a6237e96b" /><br>
   ***5. Grab the previous joined part and the "front left ear"*** <br>
<img width="150" height="150" alt="Front L ear" src="https://github.com/user-attachments/assets/5a090461-7095-44fe-a11f-47b0e30d0b3a" /><br>
***Add epoxy on the joint (either side works) and join them together, make sure the part are alligned; If necessary remove excess. Wait until the epoxy dries up*** <br>
<img width="150" height="150" alt="previous joined part with FLE" src="https://github.com/user-attachments/assets/b84f1cc0-9be6-41c9-a433-53e7f9992291" /><br>
   ***6. Grab the "front bottom left head" as well as the "front bottom right head"*** <br>
***Front bottom left head:***<br>
<img width="150" height="150" alt="front bottom L head" src="https://github.com/user-attachments/assets/e8e1b02b-e76d-4b62-be14-10141acb46f2" /><br>
***Front bottom right head:*** <br>
<img width="150" height="150" alt="front bottom right head" src="https://github.com/user-attachments/assets/9658b2cc-3d9d-4568-bd1e-d2f15cc08009" /><br>
***Add epoxy on the joint (either side works) and join them together. If necessary remove excess. Wait until the epoxy dries up.*** <br>
   ***7. Now, grab the joined part we just made (the lower half section of his face), and the first joined part (upper half part of the face).*** <br>
***Lower half:*** <br>
<img width="150" height="150" alt="lower half of face" src="https://github.com/user-attachments/assets/072e6fd8-2b48-4c5b-9550-f7c312ca13f9" /><br>
***Upper half:*** <br>
<img width="150" height="150" alt="upper half of face" src="https://github.com/user-attachments/assets/8d3ba7b8-62f5-4f7c-b94f-5f734ab328f3" /><br>
***Add epoxy on the joint (either side works) and join them together. If necessary remove excess. Wait until the epoxy dries up.*** <br>
<img width="150" height="150" alt="front face" src="https://github.com/user-attachments/assets/2a37045e-9bb1-42e5-84ae-80124c1bb44d" /><br>
  ***8. Grab the "front left bottom" and the "front right bottom" prints***<br>
***Front left bottom:*** <br>
<img width="150" height="150" alt="front L bottom" src="https://github.com/user-attachments/assets/c06646a7-94f1-46e6-b1c8-90b56c526f54" /><br>
***Front right bottom:*** <br>
<img width="150" height="150" alt="front R bottom" src="https://github.com/user-attachments/assets/2d6c7ded-d42b-4842-802d-2736c73498dc" /><br>
***Add epoxy on the joint (either side works) and join them together. If necessary remove excess. Wait until the epoxy dries up.*** <br>
<img width="150" height="150" alt="front lower body" src="https://github.com/user-attachments/assets/91d72b05-3338-4617-9002-eef3b7ab4d85" /><br>
   ***9. Grab the front lower body that was just assembled as well as the front face assembled a few steps ago.*** <br>
***Front lower body:*** <br>
<img width="150" height="150" alt="front lower body" src="https://github.com/user-attachments/assets/91d72b05-3338-4617-9002-eef3b7ab4d85" /><br>
***Front face:*** <br>
<img width="150" height="150" alt="front face" src="https://github.com/user-attachments/assets/2a37045e-9bb1-42e5-84ae-80124c1bb44d" /><br>
***Add epoxy on the joint (either side works) and join them together. If necessary remove excess. Wait until the epoxy dries up.*** <br>
<img width="150" height="150" alt="isometric view (i think it's called that)" src="https://github.com/user-attachments/assets/73e63c4e-f59d-49a6-b547-dad8117f3177" />
<img width="150" height="150" alt="front view" src="https://github.com/user-attachments/assets/94206c87-2708-4c56-be87-f276d550bfe4" /><br>
***Place M3 threaded inserts on these holes:*** <br>
<img width="312" height="317" alt="M3 inserts" src="https://github.com/user-attachments/assets/ec50ed17-3929-4e33-8b62-cff00c787766" /><br>















# Simulations

# BOM
|Name                           |Quantity| Individual package cost | Use                                                                              | Link |
|:-----------------------------:|:------:|:-----------------------:|:--------------------------------------------------------------------------------:|:----:|
|6in Speaker                    | 2      |                    $9.09|   Output of the sound                                                            | [AliExpress](https://www.aliexpress.com/item/3256812537852477.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%2019.16%21USD%209.05%21%21USD%208.96%21%21%21%402103128817968464113508848e102c%2112000059191960685%21ct%21US%216359134517%21%212%210%21) |
|AC switch                      | 1      |                    $5.25|   Turn on/off the speaker                                                        | [AliExpress](https://www.aliexpress.com/item/3256812224155604.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%2010.50%21USD%205.25%21%21USD%205.20%21%21%21%402103128817968464113508848e102c%2112000058319172885%21ct%21US%216359134517%21%211%210%21) |
|AC power cable with GND        | 1      |                    $3.47|   Give AC power to the power supply                                              | [AliExpress](https://www.aliexpress.com/item/3256802936747637.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%203.47%21USD%203.47%21%21USD%203.47%21%21%21%402103128817968464113508848e102c%2112000024219555606%21ct%21US%216359134517%21%211%210%21) |
|Buttons                        | 1      |                    $6.49|   Inputs for play/pause, skip, back, boost, vol+, vol-                           | [AliExpress](https://www.aliexpress.com/item/3256808372167130.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%206.48%21USD%206.29%21%21USD%206.29%21%21%21%402103128817968464113508848e102c%2112000045709231110%21ct%21US%216359134517%21%211%210%21) |
|LM2596HV DC-DC                 | 2      |                    $2.01|   Step down Voltage from 36V to 5V/3V for components like ESP-32                 | [AliExpress](https://www.aliexpress.com/item/3256804150358679.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%202.01%21USD%202.01%21%21USD%202.01%21%21%21%402103128817968464113508848e102c%2112000028807768478%21ct%21US%216359134517%21%212%210%21) |
|MS3625                         | 1      |                    $2.55|   Microphone for LED reactivity                                                  | [AliExpress](https://www.aliexpress.com/item/3256813042360505.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%205.55%21USD%202.55%21%21USD%202.52%21%21%21%402103128817968464113508848e102c%2112000060633970757%21ct%21US%216359134517%21%211%210%21) |
|ESP32 C3 SuperMini             | 1      |                    $2.79|   Brain to control LED and make them react with music                            | [AliExpress](https://www.aliexpress.com/item/3256807292829704.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%208.17%21USD%202.62%21%21USD%202.59%21%21%21%402103128817968464113508848e102c%2112000040920875458%21ct%21US%216359134517%21%211%210%21) |
|3.2 Inch TFT LCD Screen Display| 1      |                    $9.55|   Display to show music descriptions and actions                                 | [AliExpress](https://www.aliexpress.com/item/3256802818901781.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%209.56%21USD%208.75%21%21USD%208.75%21%21%21%402103128817968464113508848e102c%2112000023180538488%21ct%21US%216359134517%21%211%210%21) |
|PCM5102A DAC Decoder           | 1      |                    $2.56|   Take a digital audio ouput from ESP-32 to an Analog output                     | [AliExpress](https://www.aliexpress.com/item/3256805527599259.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%202.56%21USD%202.56%21%21USD%202.48%21%21%21%402103128817968464113508848e102c%2112000037974055262%21ct%21US%216359134517%21%211%210%21) |
|ESP32-WROOM-32D                | 1      |                    $5.99|   Brain for the speaker and bluetooth                                            | [AliExpress](https://www.aliexpress.com/item/3256808007831581.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%2017.00%21USD%205.95%21%21USD%205.89%21%21%21%402103128817968464113508848e102c%2112000044194615115%21ct%21US%216359134517%21%211%210%21) |
|TPA3255 Amp                    | 1      |                   $29.89|   Amplifier to increase the autio output from DAC                                | [AliExpress](https://www.aliexpress.us/p/trade/confirm.html?objectId=3256813276554851&from=aliexpress&countryCode=US&shippingCompany=CAINIAO_FULFILLMENT_STD&provinceCode=922884880000000000&cityCode=922884886980000000&aeOrderFrom=main_detail&skuAttr=&skuId=12000061186585050&skucustomAttr=&quantity=1&spm=a2g0o.detail.0.0&curPageLogUid=1796846383733_Z5wdD9) |
|360W 36V Power supply          | 1      |                   $37.88|   Takes the AC input and converts it into DC (36V 10A)                           | [AliExpress](https://www.aliexpress.us/item/3256807161025414.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD+37.83%21USD+36.51%21%21USD+35.14%21%21%21%402101e80b17968363486592658e0f40%2112000040387111182%21ct%21US%216359134517%21%211%210%21&gatewayAdapt=glo2usa) |
|REC5A-0505SW/H2 + shipping     | 1      |                   $25.25|   Takes GND inputs and isolates them to avoid noise when no music is playing     | [DigiKey](https://www.digikey.com/en/products/detail/recom-power/REC5A-0505SW-H2/6483544)    |
|Resistor pack                  | 1      |                    $2.69|   Resistors for PCB                                                              | [AliExpress](https://www.aliexpress.com/item/3256805992966474.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%202.69%21USD%202.69%21%21USD%202.69%21%21%21%402103128817968464113508848e102c%2112000050833934299%21ct%21US%216359134517%21%211%210%21) |
|WS2812B DC5V                   | 1      |                    $4.19|   LED to react with music                                                        | [AliExpress](https://www.aliexpress.us/item/3256804103077154.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD+8.38%21USD+4.19%21%21USD+4.19%21%21%21%402101e80b17968363486592658e0f40%2112000038338767392%21ct%21US%216359134517%21%211%210%21&gatewayAdapt=glo2usa) |
|16V 1000uF Capacitors          | 1      |                    $3.02|   Capacitors for PCB                                                             | [AliExpress](https://www.aliexpress.com/item/3256805547015778.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%203.14%21USD%203.02%21%21USD%203.02%21%21%21%402103128817968464113508848e102c%2112000034154001041%21ct%21US%216359134517%21%211%210%21) |
|50V 47uF Capacitors            | 1      |                    $2.59|   Capacitors for PCB                                                             | [AliExpress](https://www.aliexpress.com/item/3256805547015778.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%202.69%21USD%202.59%21%21USD%202.59%21%21%21%402103128817968464113508848e102c%2112000034154001078%21ct%21US%216359134517%21%212%210%21) |
|Male pin headers (2.54)        | 1      |                    $2.12|   Pin headers to implement/solder components like DAC into the PCB               | [AliExpress](https://www.aliexpress.com/item/3256811793723874.html?spm=a2g0o.detail.0.0.714141edq3JYP4&mp=1&pdp_npi=6%40dis%21USD%21USD%202.12%21USD%202.12%21%21USD%202.12%21%21%21%402101ea8f17968521311161069e0a25%2112000057770311082%21ct%21US%216359134517%21%211%210%21) |
|Ceramic capacitors 50V 100nF   | 1      |                    $2.18|   Capacitors for PCB                                                             | [AliExpress](https://www.aliexpress.com/item/3256809085304078.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%202.18%21USD%202.18%21%21USD%202.14%21%21%21%402103128817968464113508848e102c%2112000048563464764%21ct%21US%216359134517%21%211%210%21) |
|Block connector 2P             | 1      |                    $2.55|   Connectors to connect the power supply to the PCB and the AMP to the PCB (36V) | [AliExpress](https://www.aliexpress.com/item/3256806959082206.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%208.58%21USD%202.55%21%21USD%202.52%21%21%21%402103128817968464113508848e102c%2112000039576593992%21ct%21US%216359134517%21%211%210%21) |
|Small holder for 10A fuse incl.| 1      |                    $3.14|   Holder for the fuse so it can be soldered into the PCB                         | [AliExpress](https://www.aliexpress.com/item/3256807338395822.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%203.16%21USD%203.14%21%21USD%203.14%21%21%21%4021032e4e17968468067907386e0ce2%2112000041143071055%21ct%21US%216359134517%21%211%210%21) |
|2 Pin JST XH connector (m & f) | 2      |                    $1.43|   Connectors to connect the PCB with the buttons                                 | [AliExpress](https://www.aliexpress.com/item/3256807274583113.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%201.45%21USD%201.43%21%21USD%201.40%21%21%21%4021032e4e17968468067907386e0ce2%2112000040853255020%21ct%21US%216359134517%21%212%210%21) |
|5 Pin JST XH connector (m & f) | 1      |                    $2.11|   Connector for the AUX                                                          | [AliExpress](https://www.aliexpress.com/item/3256807274583113.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%202.17%21USD%202.11%21%21USD%202.07%21%21%21%4021032e4e17968468067907386e0ce2%2112000040853255023%21ct%21US%216359134517%21%211%210%21) |
|8 Pin JST XH connector (m & f) | 1      |                    $2.33|   Connector for the LCD display                                                  | [AliExpress](https://www.aliexpress.com/item/3256807274583113.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%202.40%21USD%202.33%21%21USD%202.29%21%21%21%4021032e4e17968468067907386e0ce2%2112000040853255026%21ct%21US%216359134517%21%211%210%21) |
|3 Pin JST XH connector (m & f) | 1      |                    $1.73|   Connector for LED strip and AMP input                                          | [AliExpress](https://www.aliexpress.com/item/3256807274583113.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%201.77%21USD%201.73%21%21USD%201.69%21%21%21%4021032e4e17968468067907386e0ce2%2112000040853255021%21ct%21US%216359134517%21%211%210%21) |
|6 Pin JST XH connector (m & f) | 1      |                    $2.14|   Connector for the mic (MS3625)                                                 | [AliExpress](https://www.aliexpress.com/item/3256807274583113.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%202.20%21USD%202.14%21%21USD%202.10%21%21%21%4021032e4e17968468067907386e0ce2%2112000040853255024%21ct%21US%216359134517%21%211%210%21) |
|16 AWG wire (10m)              | 1      |                    $8.31|   Wire for 36V 10A lines                                                         | [AliExpress](https://www.aliexpress.com/item/3256804149903490.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%208.31%21USD%208.31%21%21USD%207.26%21%21%21%4021032e4e17968468067907386e0ce2%2112000029577965635%21ct%21US%216359134517%21%211%210%21) |
|22 AWG wire (20m)              | 1      |                    $4.73|   Wire for the connectors, low voltage lines and data lines                      | [AliExpress](https://www.aliexpress.com/item/3256804149903490.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%204.73%21USD%204.73%21%21USD%204.13%21%21%21%4021032e4e17968468067907386e0ce2%2112000028806929678%21ct%21US%216359134517%21%211%210%21) |
|M3 threaded insert             | 1      |                    $5.39|   Inserts to put together the front and back case as well as components like AMP | [AliExpress](https://www.aliexpress.com/item/3256805603102147.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%205.65%21USD%205.39%21%21USD%205.28%21%21%21%4021032e4e17968468067907386e0ce2%2112000034361730698%21ct%21US%216359134517%21%211%210%21) |
|M10 threaded insert            | 1      |                    $5.99|   Inserts to screw the speakers to the enclosure and the enclosure to the case   | [AliExpress](https://www.aliexpress.com/item/3256808711257006.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%206.69%21USD%205.99%21%21USD%205.87%21%21%21%4021032e4e17968468067907386e0ce2%2112000047114716532%21ct%21US%216359134517%21%211%210%21) |
|M3 screw 3mm                   | 1      |                    $3.65|   Screws to put put components like AMP on the case                              | [AliExpress](https://www.aliexpress.com/item/3256812395281563.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%203.74%21USD%203.65%21%21USD%203.65%21%21%21%4021032e4e17968468067907386e0ce2%2112000058738667811%21ct%21US%216359134517%21%211%210%21) |
|M3 screw 8mm                   | 1      |                    $2.14|   Screws to put together the components on the case                              | [AliExpress](https://www.aliexpress.com/item/3256808399236240.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%202.64%21USD%202.14%21%21USD%202.03%21%21%21%4021032e4e17968468067907386e0ce2%2112000045840155082%21ct%21US%216359134517%21%211%210%21) |
|M3 screw 40mm                  | 1      |                    $4.12|   Screws to put together the front and back case                                 | [AliExpress](https://www.aliexpress.com/item/3256808399236240.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%204.86%21USD%204.12%21%21USD%203.92%21%21%21%4021032e4e17968468067907386e0ce2%2112000045840155092%21ct%21US%216359134517%21%211%210%21) |
|M10 screw 12mm                 | 1      |                    $7.45|   Screws to screw the speakers to the enclosure and the enclosure to the case    | [AliExpress](https://www.aliexpress.com/item/3256808654951663.html?spm=a2g0o.cart.0.0.31c438daHwj2Kw&mp=1&pdp_npi=6%40dis%21USD%21USD%207.82%21USD%207.45%21%21USD%207.30%21%21%21%4021032e4e17968468067907386e0ce2%2112000046905198872%21ct%21US%216359134517%21%212%210%21) |
|Ring terminalss 22-16AWG       | 1      |                    $1.65|   Ring terminals to screw better the power lines in the power supply             | [AliExpress](https://www.aliexpress.com/item/3256802127090327.html?spm=a2g0o.detail.0.0.6517MhrrMhrrmW&mp=1&pdp_npi=6%40dis%21USD%21USD%201.67%21USD%201.65%21%21USD%201.65%21%21%21%402101ea8f17968524086143786e0a25%2112000020038633339%21ct%21US%216359134517%21%211%210%21) |
|Polyester Fiberfil             | 1      |                    $4.92|   Infill for the speakers enclosure to decrease vibrations and sound resonance   | [AliExpress](https://www.aliexpress.com/item/3256811903783155.html?spm=a2g0o.detail.0.0.1c0cHDixHDixLo&mp=1&pdp_npi=6%40dis%21USD%21USD%2010.25%21USD%204.92%21%21USD%204.92%21%21%21%402101e56817973066132927479e0cda%2112000057488135054%21ct%21US%216359134517%21%211%210%21) |
|Epoxy Putty                    | 1      |                    $5.82|   Used to fill up holes and seal from outside any gaps/holes of the enclosure    | [AliExpress](https://www.aliexpress.com/item/3256813495270999.html?spm=a2g0o.detail.0.0.5dc8RHIeRHIeAn&mp=1&pdp_npi=6%40dis%21USD%21USD%2013.48%21USD%205.82%21%21USD%205.82%21%21%21%402101e56817973067686074409e0cda%2112000061866067127%21ct%21US%216359134517%21%211%210%21) |
|Epoxy                          | 1      |                   $10.11|   Used to put together all the joints as well as parts that must not come apart  | [AliExpress](https://www.aliexpress.us/item/3256802191254758.html?spm=a2g0o.detail.0.0.275cMr2hMr2hIL&mp=1&pdp_npi=6%40dis%21USD%21USD+10.99%21USD+10.11%21%21USD+10.11%21%21%21%402101e56817973068572586720e0cda%2112000024945547967%21ct%21US%216359134517%21%211%210%21&gatewayAdapt=glo2usa) |
|Paint                          | 1      |                    $7.28|   Closest paint I could find to mimikyus body color                              | [HomeDepot](https://www.homedepot.com/p/BEHR-PREMIUM-12-oz-SP-110-Summer-Sun-Flat-Interior-Exterior-Spray-Paint-and-Primer-B007844/329004187)  |
|Acrylic Caulk                  | 1      |                    $5.61|   To seal airtight the speakers enclosure with the back lid                      | [HomeDepot](https://www.homedepot.com/p/Loctite-Polyseamseal-All-Purpose-10-oz-Clear-Latex-Caulk-Sealant-2154740/304219355)  |
|Custom PCB + shipping          | 1      |                   $35.28|   Custop PCB to avoid wiring mess and easeir and cleaner assembly                | [JLCPCB](https://jlcpcb.com/) |
|Aliexpress shpping + fees      |        |                   $17.81|                                                                                  | |
|Total                          |        |                  $305.15|                                                                                  | |
