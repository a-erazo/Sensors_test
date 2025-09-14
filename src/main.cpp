/**
   @file Main code for env_sensor
   @author Alveiro Erazo
   @brief Setup and read values from bme680 sensor
   @version 0.1
   @date 2025-09-13
   @copyright Copyright (c) 2025 Alveiro Erazo
**/

#include "env_sensor.h"
#include "analog_sensor.h"

uint32_t air_temp, air_humid, air_pres;
uint16_t analog_value;

void setup()
{
  // Initialize the built in LED
  pinMode(LED_BUILTIN, OUTPUT);
  digitalWrite(LED_BUILTIN, LOW);

  // Initialize Serial for output
  Serial.begin(115200);
  time_t serial_timeout = millis();
  // On nRF52840 the USB serial is not available immediately
  while (!Serial)
  {
    if ((millis() - serial_timeout) < 5000)
    {
      delay(100);
      digitalWrite(LED_BUILTIN, !digitalRead(LED_BUILTIN));
    }
    else
    {
      break;
    }
  }
  bme680_init();
  setupAnalogSensor();
 
}

void loop()
{
  // Read the sensors and print the values every 2 seconds
  air_humid = bme680_get().humidity;
  air_temp = bme680_get().temperature;
  air_pres = bme680_get().pressure;
  Serial.printf("Temperature: %d C, Humidity: %d %%rH, Pressure: %d hPa\r\n", air_temp, air_humid, air_pres);
  analog_value = readAnalogSensor();
  Serial.printf("Soil Moisture: %0.2f\r\n", (150-0.4*analog_value)); // Example conversion to percentage|
  delay(2000);
}