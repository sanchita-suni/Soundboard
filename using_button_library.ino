#include "DFRobotDFPlayerMini.h"
#include "Button.h"

const int switchPin1 = 7;
const int switchPin2 = 8;
const int switchPin3 = 9;
const int ledPin = 13;

DFRobotDFPlayerMini myDFPlayer;

Button switch1(switchPin1);
Button switch2(switchPin2);
Button switch3(switchPin3);

void setup() {
  delay(1000); 
  Serial.begin(9600);
  Serial1.begin(9600);

  pinMode(ledPin, OUTPUT);
  Serial.println(F("Initializing DFPlayer ..."));

  while(!myDFPlayer.begin(Serial1)) { 
    Serial.println(F("Unable to begin:"));
    Serial.println(F("1. Please recheck wiring."));
    Serial.println(F("2. Please insert the SD card."));
    delay(1000); 
  }
  
  Serial.println(F("DFPlayer Mini online."));
  digitalWrite(ledPin, LOW);

  myDFPlayer.volume(30);

  pinMode(switchPin1, INPUT_PULLUP);
  pinMode(switchPin2, INPUT_PULLUP);
  pinMode(switchPin3, INPUT_PULLUP);
}

void loop() {
  if (switch1.pressed()) {
    Serial.println("Switch 1 pressed, playing track...");
    myDFPlayer.play(1);
    delay(500);
  }
  
  if (switch2.pressed()) {
    Serial.println("Switch 2 pressed, playing track...");
    myDFPlayer.play(2);
    delay(500);
  }
  
  if (switch3.pressed()) {
    Serial.println("Switch 3 pressed, playing track...");
    myDFPlayer.play(3);
    delay(500);
  }
}
