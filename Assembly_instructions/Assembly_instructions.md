<<<<<<< HEAD:Assembly_instructions/Assembly_instructions.md
# Assembly instructions
<br>

# Preparation

### **Preparing components (pin headers)**
   1. First solder the pin headers on the components that are missing them so that they are easily soldered into the PCB.
### **Preparing the LM25HVs'**
   1. Grab the LM2596HV and using an external power supply (if none available follow [Preparing the power supply](#preparing-the-power-supply), come back and use that power supply).
   2. Connect the power supply into the -IN & +IN of the LM2596HV ad using a multimeter measure the output, make sure to set both at 5V by tunring the potentiometer left or right.
### **PCB**
   1. Solder every component onto the PCB (with the excpetion of the ESP-32 and the ESP-32-Supermini). Even though the prinitng on the PCB should be easy to follow, if it results confusing, follow the PCB or schematic to guide u.
   2. [Schematic picture](../shematic_and_PCB/Pics/Schematic.png)
   3. [PCB picture](../shematic_and_PCB/Pics/PCB.png)

### **Preparing the ESP-32**
   1. Grab the ESP-32 and upload the code following this instructions: 
[ESP-32 code instructions](../Code/ESP32/ESP32-instructions.md)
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
1. Follow these [instructions](../Code/ESP-32-SumerMini/SetUp.md).

# Testing
   1. Now that everything is connected, it is time to test, but just before actually connecting to power make sure everything is connected properly, preferably with a multimer, but at least a quick recap and watch on the cables.
   2. Make sure the power switch is off.
   3. DO NOT TOUCH THE AC WIRES AT ALL OR ANY OPEN AC TERMINALS SINCE THEY WILL SHOCK U ⚠⚠💀💀⚡⚡!!
   4. Once ur sure nothing is shorted, the switch is off, AND THAT UR NOT TOUCHING ANY AC LINES!!; Connect the power chord to the wall outlet.
   5. Turn on the switch; If nothing turns on and/or things get hot and/or it smells burn, TURN THE SWITCH OFF IMMEDIATELY!! And verify connections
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
   1. Go back to [AMP Calibration](#AMP-Calibration) and the [ESP-32-Super-Mini](../Code/ESP-32-SumerMini/SetUp.md). as needed to calibrate them.
   2. Once everything is done, turn off the switch.
   3. Disconnect the power chord from the outlet.
   4. Disconnect all the connectors (including block connectors).
   5. Ur ready to assemble everything.

# Printing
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
   7. Add Fuzzy skin (optional) to add the textile texture (only on the outer face!).
     - Fuzzy skin point distance: 0.3 mm
     - Fuzzy skin thickness: 0.15 mm – 0.2 mm
   8. X-Y hole compensation: 0.2mm
   9. X-Y contour compensation: -0.05mm
   10. Precise wall

# Assembling main body
### For the instructions on assembling the font part, click below: <br>
[Instructions for front part](Assembly_prints_front.md)<br>

### For the instructions on assembling the back part, click below: <br>
[Instructions for back part](Assembly_prints_back.md)<br>

### For the instructions on assembling the bottom lid, click below: <br>
[Instructions for bottom lid](Assembly_bottom_lid.md)<br>

### Placing the threaded inserts 
* Front: <br>
***Place M3 threaded inserts on these holes:*** <br>
<img width="312" height="317" alt="M3 inserts" src="https://github.com/user-attachments/assets/ec50ed17-3929-4e33-8b62-cff00c787766" /><br>
<!--Insert img for screen m3-->

***Place M10 threaded inserts on these holes:*** <br>
<!--Insert img for bottom lid m10-->

* Back: <br>
***Place M3 threaded inserts on these holes:*** <br>


* Bottom lid: <br>
***Place M3 threaded inserts on these holes:*** <br>
=======
# Assembly instructions
<br>

# Preparation

### **Preparing components (pin headers)**
   1. First solder the pin headers on the components that are missing them so that they are easily soldered into the PCB.
### **Preparing the LM25HVs'**
   1. Grab the LM2596HV and using an external power supply (if none available follow [Preparing the power supply](#preparing-the-power-supply), come back and use that power supply).
   2. Connect the power supply into the -IN & +IN of the LM2596HV ad using a multimeter measure the output, make sure to set both at 5V by tunring the potentiometer left or right.
### **PCB**
   1. Solder every component onto the PCB (with the excpetion of the ESP-32 and the ESP-32-Supermini). Even though the prinitng on the PCB should be easy to follow, if it results confusing, follow the PCB or schematic to guide u.
   2. [Schematic picture](../shematic_and_PCB/Pics/Schematic.png)
   3. [PCB picture](../shematic_and_PCB/Pics/PCB.png)

### **Preparing the ESP-32**
   1. Grab the ESP-32 and upload the code following this instructions: 
[ESP-32 code instructions](../Code/ESP32/ESP32-instructions.md)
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
1. Follow these [instructions](../Code/ESP-32-SumerMini/SetUp.md).

# Testing
   1. Now that everything is connected, it is time to test, but just before actually connecting to power make sure everything is connected properly, preferably with a multimer, but at least a quick recap and watch on the cables.
   2. Make sure the power switch is off.
   3. DO NOT TOUCH THE AC WIRES AT ALL OR ANY OPEN AC TERMINALS SINCE THEY WILL SHOCK U ⚠⚠💀💀⚡⚡!!
   4. Once ur sure nothing is shorted, the switch is off, AND THAT UR NOT TOUCHING ANY AC LINES!!; Connect the power chord to the wall outlet.
   5. Turn on the switch; If nothing turns on and/or things get hot and/or it smells burn, TURN THE SWITCH OFF IMMEDIATELY!! And verify connections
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
   1. Go back to [AMP Calibration](#AMP-Calibration) and the [ESP-32-Super-Mini](../Code/ESP-32-SumerMini/SetUp.md). as needed to calibrate them.
   2. Once everything is done, turn off the switch.
   3. Disconnect the power chord from the outlet.
   4. Disconnect all the connectors (including block connectors).
   5. Ur ready to assemble everything.

# Printing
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
   7. Add Fuzzy skin (optional) to add the textile texture (only on the outer face!).
     - Fuzzy skin point distance: 0.3 mm
     - Fuzzy skin thickness: 0.15 mm – 0.2 mm
   8. X-Y hole compensation: 0.2mm
   9. X-Y contour compensation: -0.05mm
   10. Precise wall

# Assembling main body
### For the instructions on assembling the font part, click below: <br>
[Instructions for front part](Assembly_prints_front.md)<br>

### For the instructions on assembling the back part, click below: <br>
[Instructions for back part](Assembly_prints_back.md)<br>

### For the instructions on assembling the bottom lid, click below: <br>
[Instructions for bottom lid](Assembly_bottom_lid.md)<br>

### Placing the threaded inserts 
* ***Front: *** <br>
Place M3 threaded inserts on these holes: <br>
<img width="312" height="317" alt="M3 inserts" src="https://github.com/user-attachments/assets/ec50ed17-3929-4e33-8b62-cff00c787766" /><br>
<img width="454" height="292" alt="M3 inserts screen" src="https://github.com/user-attachments/assets/dd1dc4a8-047b-41cc-b6fd-2550dddd463c" /><br>
***Place M10 threaded inserts in these holes:*** <br>
<img width="499" height="239" alt="M10 inserts" src="https://github.com/user-attachments/assets/9412f605-585a-45c5-af94-72250bf3bb10" /><br>


* ***Back: *** <br>
Place M3 threaded inserts on these holes: <br>
<img width="479" height="326" alt="M3 inserts" src="https://github.com/user-attachments/assets/cdac32e7-5c5a-402b-9431-0ea6ebe9c047" /><br>


* ***Bottom lid: *** <br>
Place M10 threaded inserts in these holes: <br>
<img width="316" height="250" alt="M10 inserts holes" src="https://github.com/user-attachments/assets/1ba825d9-b9e6-490c-bdd1-49e909f15e6c" /> <br>

# Placing components
>>>>>>> dafeca587e7718eac0e1285da50d16df0de5c6f0:Assembly instructions/Assembly_instructions.md
