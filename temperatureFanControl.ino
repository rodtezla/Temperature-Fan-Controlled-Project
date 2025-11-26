#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27,16,2); 

bool clearDisplay = true; // used to clear particular sections of the LCD 
int buzzer = 5;

#include "tempSensor.h"
#include "fan.h"

void setup() {  
     pinMode(buzzer, OUTPUT); // alerts when temperature exceeds 32.0 °C
     pinMode(tachometerPin, INPUT_PULLUP);
     attachInterrupt(digitalPinToInterrupt(tachometerPin), pulseCounter, FALLING);
     lastTachTime = millis(); // store time after arduino start up

     Serial.begin(9600);      // initiate baud rate for communication between arduino and computer via the serial monitor
     lcdSetUp();
     tempSensorSetUp();
     fanSetUp();
}

void loop() {
      pushButtonControl();

      float c, f;
      getTemperatureReadings(&c, &f); // pass by reference to retrieve the temp readings stored in their memory addresses
      temperatureDisplay(c,f); 

      if (c > 28.5){ // Threshold Temperature to turn on the Fan
          digitalWrite(fanActivationPin, HIGH); // Turn ON the Fan
          fanSpeedControl(c); // function called with temperature in celsius 'c' passed as argument 
          buzzerAlert(c); 

          // calculate fan RPM speed
          unsigned long currentTime = millis(); 
          if (currentTime - lastTachTime >=  samplePulseTime){
                fanRPM = (tachPulseCount * 60000) / (samplePulseTime * 2);
                Serial.print("fanRPM: ");
                Serial.println(fanRPM);

                tachPulseCount = 0;
                lastTachTime = currentTime;
          } 
          
          // wait for the RPM to first stabilze by not immediately displaying on LCD the big RPM values at fan start up             
          if (fanRPM < 10000){   
              if (clearDisplay){
                  clearDisplay = false;
                  clearDisplaySection();
              }
              fanDisplay("Fan ON", fanRPM);           
           }
      }
      else{
          if (!clearDisplay){
             clearDisplay = true;
             clearDisplaySection();
          }
          digitalWrite(fanActivationPin, LOW); // Turn OFF the Fan
          fanDisplay("Fan OFF", 0);  // 0 passed as the second argument to display 0 RPM on screen since the fan isn't spinning    
      }
      delay(300); 
}

void pushButtonControl(){
      if (digitalRead(pushBtn_1) == 0){
          showTempScreen = true;
          showFanScreen = false;
          lcd.clear();
          delay(50); // short duration for screen to first clear previous display
      }
      else if (digitalRead(pushBtn_2) == 0){
          showTempScreen = false;
          showFanScreen = true;
          lcd.clear();
          delay(50); // short duration for screen to first clear previous display
      }
}

//  very high temperature buzzer alert that can help signal abnormal temperature rise like a possible fire source starting
void buzzerAlert(float sensorTemp){
      if (sensorTemp > 32.0){
         tone(buzzer, 600); // function parameters used -> tone(GPIO_Pin, frequency)
         delay(500);
     
         noTone(buzzer);   // Stop the tone
         delay(50);        // Pause before next horn sound
      }
}