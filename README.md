# Environmental and Soil Moisture Sensor Station

This project reads environmental data (temperature, humidity, pressure) from a BME680 sensor and soil moisture from an analog sensor. The data is then displayed on the serial monitor.

## Hardware Requirements

*   RAK4631 microcontroller
*   RAK5005-O board
*   RAK1906 BME680 sensor
*   Analog soil moisture sensor (Generic)
*   Jumper wires

## Software Requirements

*   [Visual Studio Code](https://code.visualstudio.com/)
*   [PlatformIO IDE extension](https://platformio.org/platformio-ide)
*   [Adafruit BME680 library](https://github.com/adafruit/Adafruit_BME680) (will be handled by PlatformIO)

## Setup

1.  Clone this repository.
2.  Open the project folder in Visual Studio Code with the PlatformIO extension installed.
3.  Connect your microcontroller to your computer.
4.  Build and upload the code using the PlatformIO controls (usually an arrow icon in the status bar).

## How it Works

The main application logic is in [`src/main.cpp`](src/main.cpp).

*   The `setup()` function initializes the serial communication and both the BME680 and analog sensors. Sensor initialization code can be found in [`include/env_sensor.h`](include/env_sensor.h) and [`include/analog_sensor.h`](include/analog_sensor.h).
*   The `loop()` function runs continuously, reading the sensor values every 2 seconds and printing them to the serial monitor.

## Serial Output

Open the serial monitor in PlatformIO to see the sensor readings. The output will look similar to this:

```
Temperature: 25 C, Humidity: 45 %rH, Pressure: 1013 hPa
Soil Moisture: 48.00
```