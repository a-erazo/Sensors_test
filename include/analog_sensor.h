#ifndef ANALOG_SENSOR_H
#define ANALOG_SENSOR_H

#include <Arduino.h>

const uint8_t ANALOG_PIN = A0; // Define the analog pin to read from

void setupAnalogSensor() {
    pinMode(ANALOG_PIN, INPUT);
}

uint16_t readAnalogSensor() {
    return analogRead(ANALOG_PIN);
}

#endif