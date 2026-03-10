#include "HardwareSerial.h"

const int MAX_ANALOG_READ=1023;
int ledPin = 11; //pwm led
int analogPin = A0;
int val = 0; // initial value
int precision = 10;

void setup() {
    pinMode(ledPin, OUTPUT);
    Serial.begin(9600);
}

void loop() {
    int newVal = MAX_ANALOG_READ - analogRead(analogPin);
    if ((newVal > val + precision) || (newVal < val - precision)) {
        val = newVal;
        Serial.print("Pot: ");
        Serial.print(val);
        Serial.print("\n");
        Serial.flush();
        analogWrite(ledPin, val / 4);
    }
}
