
void pulseCounter(){ // Interrupt Service Routine Function called when the fan internal tachometer sensor is detecting the fan spinning
     tachPulseCount = tachPulseCount + 1;
}

void fanSetUp(){
     pinMode(pushBtn_2, INPUT_PULLUP); // Active High state 
     pinMode(FanControlPin, OUTPUT);   // Controls Fan speed with PWM 
     pinMode(fanActivationPin, OUTPUT); // connected to base of transistor that turns the fan on and off
}

void fanSpeedControl(float sensorTemp){
      if (sensorTemp > 28.9){ 
          int fanValue = map(sensorTemp, 29.0, 34.9, 0, 255); // maps temperature threshold to 8 bit resolution (0 to 255) values for controlling the fan speed
          if (fanValue < 0){ // to prevent it from reading negative values and using them to control the fan speed (fan speed would otherwise suddenly increase)
               fanValue = 0;
          }
          Serial.print("fanValue: ");
          Serial.println(fanValue);
          analogWrite(FanControlPin, fanValue); // Apply speed to fan
      } 
}

void fanDisplay(String mesg, unsigned long RPM_value){
     if (showFanScreen){
        lcd.setCursor(0,0);
        lcd.print("Speed: ");
            
        lcd.setCursor(7,0);
        lcd.print(RPM_value);

        lcd.setCursor(12,0);
        lcd.print("RPM");

        lcd.setCursor(0,1);
        lcd.print("State: ");

        lcd.setCursor(7,1);
        lcd.print(mesg); 
     }
}

