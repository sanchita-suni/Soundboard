#include "DFRobotDFPlayerMini.h"

const int switchPins[3] = {7,8,9};
const int ledPin = 13;

DFRobotDFPlayerMini myDFPlayer;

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
  for(int i = 0; i < 3; i++){
    pinMode(switchPins[i], INPUT_PULLUP);
  }
}

void loop() {
  for(int i = 0; i < 3; i++){
    if(digitalRead(switchPins[i]) == LOW){
      Serial.print("Switch ");
      Serial.print(i + 1);
      Serial.println(" pressed, playing track...");
      myDFPlayer.play(i + 1);
      delay(500);
      break;
    }
  }
}
