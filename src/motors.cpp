#include <Arduino.h>
#include "motors.h"

void initializeMotor(int pin) {
    pinMode(pin, OUTPUT);
    Serial.println("Motor initialized");
}

void setMotorSpeed(int pin, int speed) {
    analogWrite(pin, speed);
    Serial.println("motor speed set");
}

void stopMotor(int pin) {
    analogWrite(pin, 0);
    Serial.println("motor stopped");
}
