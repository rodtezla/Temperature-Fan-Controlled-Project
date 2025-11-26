void lcdSetUp(){
     lcd.init(); // initiate the LCD
     lcd.backlight(); // Turn On the LED backlight on the LCD display
    
     lcd.setCursor(0,1); // set coordinates on the lcd screen to place the text
     lcd.print("Loading ........"); // LCD start up message displayed 
     delay(4000);
     lcd.clear();
}

void clearDisplaySection(){
        // clear the RPM value
        lcd.setCursor(7,0);
        lcd.print("    "); 
        
        // clear the ON/OFF state
        lcd.setCursor(11,1);
        lcd.print("    "); 
        delay(500);
}