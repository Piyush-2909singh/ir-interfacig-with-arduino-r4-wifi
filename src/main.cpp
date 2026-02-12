#include <Arduino.h>
#define irPin 2
void setup() {
// write your initialization code here
    Serial.begin(9600);
    pinMode(irPin, INPUT);
}

void loop() {
    int state =digitalRead(irPin);
    if(state == HIGH)
    {
        Serial.println("IR Sensor: No Obstacle");
    }
    else
    {
        Serial.println("IR Sensor: Obstacle Detected");
    }
    delay(5000);
}
// write your code here
}