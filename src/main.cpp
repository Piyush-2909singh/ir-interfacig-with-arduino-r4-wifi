#include <Arduino.h>
#define irPin 2
void setup() {
// write your initialization code here
    Serial.begin(9600);
    pinMode(irPin, INPUT);
}

void loop() {
    int state =digitalRead(irPin);
   
}
// write your code here
}