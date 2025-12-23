/*
*	AM2302-Sensor_Example.ino
*
*	Author: Frank Häfele
*	Date:	21.11.2023
*
*	Object: Measure Sensor Data of AM2302-Sensor with Arduino IDE
*/

#include <AM2302-Sensor.h>

int SENSOR_PIN=2;

AM2302::AM2302_Sensor dht22{SENSOR_PIN};

void setup() {
   Serial.begin(115200);
  dht22.begin();
}

void loop() {
    auto status = dht22.read();
   Serial.print("\n\nstatus of sensor read(): ");
   Serial.println(status);
   
   Serial.print("Temperature: ");
   Serial.println(dht22.get_Temperature());

   Serial.print("Humidity:    ");
   Serial.println(dht22.get_Humidity());
   delay(1000);
}
