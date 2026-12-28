#include <Arduino.h>
#include "encoders.h"

void initializeEncoder(int pin) {
    pinMode(pin, INPUT_PULLUP);
    Serial.println("encoder initialized");
}

int readEncoder(int pin) {
    int value = digitalRead(pin);

    Serial.print("encoder value ");
    Serial.println(value);

    return value;
}
