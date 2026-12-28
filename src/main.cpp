#include <Arduino.h>
#include "motors.h"
#include "encoders.h"
#include "tof.h"
#include "color_sensor.h"
#include "servo.h"
#include "imu.h"

#define MOTOR_PIN 5
#define ENCODER_PIN 2
#define SERVO_PIN 13

void setup() {
    Serial.begin(115200);

    initializeMotor(MOTOR_PIN);
    initializeEncoder(ENCODER_PIN);
    initializeTof();
    initializeColorSensor();
    initializeIMU();
    initializeServo(SERVO_PIN);
}

void loop() {
    setMotorSpeed(MOTOR_PIN, 150);
    delay(2000);

    stopMotor(MOTOR_PIN);
    delay(2000);

    readEncoder(ENCODER_PIN);
    delay(100);

    readTof();
    delay(500);

    readColor();
    delay(500);

    readIMU();
    delay(500);

    setServoAngle(90);
    delay(1000);

    setServoAngle(0);
    delay(1000);
}
