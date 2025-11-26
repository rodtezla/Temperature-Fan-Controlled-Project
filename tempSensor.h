#ifndef TEMPSENSOR_H
#define TEMPSENSOR_H

#include <Arduino.h>

#include <OneWire.h>
#include <DallasTemperature.h>
#define tempPin 11 // Data wire is connected to digital pin 11 on the Arduino Nano
OneWire DS18B20(tempPin); // Setup a oneWire instance to communicate with any OneWire device
DallasTemperature tempSensor(&DS18B20); // Pass oneWire reference to DallasTemperature library

int pushBtn_1 = 7; // push button control for the temperature display screen
bool showTempScreen = true; // Shows Temperature Screen as DEFAULT at boot/start up

#endif