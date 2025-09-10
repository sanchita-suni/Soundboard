# Soundboard
# Arduino DFPlayer Mini with Button Control

This project demonstrates how to use an **Arduino Mega** to control a **DFPlayer Mini MP3** module with three pushbuttons. Each button is configured to play a different track from an SD card. The code includes a status LED that turns on once the DFPlayer is successfully initialized.

The code is robust, handling common startup issues and ensuring reliable communication between the Arduino and the DFPlayer module.

### **Features**
* Plays a specific MP3 track for each button press.
* Uses the DFPlayer Mini for audio playback.
* A status LED turns on and stays on once the DFPlayer is ready.
* Includes a simple debouncing method to prevent multiple track plays from a single button press.

### **Components**
* Arduino Mega 2560
* DFPlayer Mini MP3 Player Module
* MicroSD Card with `mp3` folder and audio files (e.g., `0001.mp3`, `0002.mp3`, `0003.mp3`)
* 3x Pushbuttons
* 1x LED
* Breadboard and Jumper Wires

### **Wiring**
* **DFPlayer TX** to **Arduino Mega RX1** (Pin 19).
* **DFPlayer RX** to **Arduino Mega TX1** (Pin 18).
* **DFPlayer VCC** to **Arduino 5V**.
* **DFPlayer GND** to **Arduino GND**.
* **LED** to **Arduino Digital Pin 13** (with appropriate resistor).

#### **Buttons**
* Connect one leg of each pushbutton to **Arduino GND**.
* Connect the other leg of each pushbutton to the following Arduino pins:
    * Button 1 to **Digital Pin 7**
    * Button 2 to **Digital Pin 8**
    * Button 3 to **Digital Pin 9**

*Note: The code uses `INPUT_PULLUP` resistors, so you do not need external pull-up resistors for the buttons.*

### **Code (`dfplayer_mega_controller.ino`)**
