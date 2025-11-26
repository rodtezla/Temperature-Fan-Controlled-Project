#ifndef FAN_H
#define FAN_H

int FanControlPin = 9;
int fanActivationPin = 8; // connected to base of transistor
bool IsFanOn = false;

int pushBtn_2 = 6; // push button control for the fan display screen
bool showFanScreen; 

// fan internal tachometer sensor 
unsigned long fanRPM; 
unsigned long currentTime;

int tachometerPin = 2; 
volatile unsigned long tachPulseCount = 0; // shared by the ISR and main loop program
unsigned long lastTachTime = 0;
const unsigned long  samplePulseTime = 1000;

#endif

