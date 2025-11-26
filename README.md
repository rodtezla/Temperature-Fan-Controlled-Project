# Temperature Fan controlled Project
![Temperature Fan Project](https://github.com/rodtezla/Temperature-Fan-Controlled-Project/blob/masterBranch/TempFanProject.jpg)

## General Over View of the project
- The setup uses a temperature sensor(DS18B20) to measure the surrounding temperature in Celsius and Fahrenheit which is then used to controlled the fan rotation speed measured in RPM
- The temperature readings, fan state and speed information are displayed on an LCD screen with two push button switches to change the display between fan display and 
temperature readings display.
- The onbaord buzzer alert is triggered when the temperatures surpasses the threshold in the code sketch
- For further detailed elaboration about the project, download the document called ***Temperature Fan Project Description*** in the repository
___
### Temperature Readings
![Temperature Readings](https://github.com/rodtezla/Temperature-Fan-Controlled-Project/blob/masterBranch/TempReadingsScreen.jpg)
___
## Arduino IDE
![arduino IDE Image](https://docs.arduino.cc/static/4106ba9a36bb5b73bc95520a96f785ea/29114/AEK-CH2-SC2.1-ARDUINO-IDE.png)

To run the source code file, ensure the arduino IDE is installed on your computer

Click here to [Install the Arduino IDE](https://support.arduino.cc/hc/en-us/articles/360019833020-Download-and-install-Arduino-IDE) 

___
## Code Sketch
Download the zip folder from the repository by clicking the button with ***<> code***
- Unzip and open the folder
- Search for an arduino file called **_temperatureFanControl.ino_** i.e. with the same name as the unzipped folder
- Double click to open it in the arduino IDE
- Use the library manager to download the following libraries
  ```C++
  #include <LiquidCrystal_I2C.h>
  #include <OneWire.h>
  #include <DallasTemperature.h>

*If using and downloading Arduino libraries is new to you check out this video:* [Installing libraries in the arduino IDE](https://www.youtube.com/watch?v=LXLfA3uRP3w&t=89s)
___
## Temperature Sensor
*To understand how to use and connect the temperature sensor(DS18B20) used in the project   
checkout this article on this site:* [Interfacing DS18B20 with Arduino](https://lastminuteengineers.com/ds18b20-arduino-tutorial/)

