# Mimikyu-Speaker
This is a Custom Bluetooth Speaker in the shape of Mimikyu with Reactive LED's. I made this project as a gift so my goal was to make it as best as professional as possible. What I mean by this is that the final product should look clean and sound and work just as good a something that can be bought on the store. To achieve this cleanness' decided to make my first custom PCB. So the cleanness is both inside and outside. From the start of this project I knew there would be some problems and the most important or the one I was/am most afraid of is resonance. This is because when a speaker sounds, it doesn't just sent vibrations to the front, but to all direction, most importantly the speaker itself vibrates which in turn would cause the enclosure to vibrate with it. And the problem with this vibration is that they would make the whole speaker shake up which is not necessarily the end of the world but this could cause the speaker to move and fall or just make unpleasant sound. Besides vibrations, just making the mimikyu form in general would and was a problem, since until this point I've only made models that are squared, nor characters with uniform or not ordinary forms.

# Schematic and PCB

# Assembly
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
### **Connecting the power supply to the PCB**
   1. Grab and cut 2 other piece of the 16AWG wire.
   2. Grab 2 ring terminals and put them on one end of each wire.
   3. Screw in each wire into V- and V+ of the power supply.        
      <img width="150" height="150" alt="image" src="https://github.com/user-attachments/assets/85d7b784-a945-44a3-820e-9cf8310fff9d" />
   5. Grab the other ends of the wires and connect them to the PCB on the 36V in connector (MAKE SURE TO CHECK POLARITY!!!)        
      **(DO NOT CONNECT THE POWER CHORT INTO THE WALL SCOCKET JUST YET!!)**
### Connecting the AMP to the PCB
   1. Grab and cut two 16 AWG wires.
   2. 
[LED Reactivity](Code/ESP-32-SumerMini/SetUp.md)

# CAD

# Simulations

# BOM

