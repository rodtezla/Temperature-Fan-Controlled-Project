void tempSensorSetUp(){
     pinMode(pushBtn_1, INPUT_PULLUP); // Active High state 
     tempSensor.begin(); // initiate the temperature sensor
}

void getTemperatureReadings(float *celsius, float *fahrenheit){
    tempSensor.requestTemperatures(); // Send the command to get temperatures
    *celsius = tempSensor.getTempCByIndex(0); // store temperature in Celsius
    *fahrenheit = (tempSensor.getTempCByIndex(0) * 9.0) / 5.0 + 32.0; // convert Celsius to fahrenheit and store

    Serial.print("Temperature: ");
    Serial.print(*celsius);
    Serial.print("°C  |  ");

    Serial.print(*fahrenheit);
    Serial.println("F");
}

void temperatureDisplay(float Cel, float Fah){
      if (showTempScreen){
          lcd.setCursor(0,0);
          lcd.print("Temp(*C): ");
          
          lcd.setCursor(10,0);
          lcd.print(Cel);

          lcd.setCursor(1,1);
          lcd.print("Temp(F): ");
        
          lcd.setCursor(10,1);
          lcd.print(Fah);
      }
}