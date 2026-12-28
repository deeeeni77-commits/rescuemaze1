#include <Arduino.h>
#include <ESP32Servo.h>
#include "servo.h"

Servo myServo;

void initializeServo(int pin) {
    myServo.attach(pin);
    Serial.println("servo initialized");
}

void setServoAngle(int angle) {
    myServo.write(angle);
    Serial.println("servo angle set");
}

void detachServo() {
    myServo.detach();
    Serial.println("servo detached");
}
