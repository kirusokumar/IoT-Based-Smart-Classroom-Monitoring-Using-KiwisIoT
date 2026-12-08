# IoT-Based Smart Classroom Monitoring Using KiwisIoT

## About the Project

The IoT-Based Smart Classroom Monitoring System is designed to monitor classroom environmental conditions using an ESP8266 NodeMCU, DHT11 temperature and humidity sensor, and LDR light sensor.

The system collects temperature, humidity, and light-level readings and sends the sensor data to the KiwisIoT cloud platform through Wi-Fi. Users can remotely monitor classroom conditions using a web-based dashboard.

This project demonstrates how IoT technology can help educational institutions observe classroom environmental conditions in a simple and affordable way.

## Features

- Real-time classroom temperature monitoring.
- Humidity monitoring using the DHT11 sensor.
- Light-level monitoring using an LDR sensor.
- Wireless data transmission through ESP8266 Wi-Fi.
- Cloud-based monitoring using the KiwisIoT dashboard.
- Periodic sensor updates every five seconds.
- Remote access to classroom environmental readings.

## Hardware Components

- ESP8266 NodeMCU
- DHT11 Temperature and Humidity Sensor
- LDR Sensor Module with Analog Output
- Jumper Wires
- USB Cable

## Circuit Connections

### DHT11 Sensor

| DHT11 Pin | ESP8266 Pin |
|---|---|
| VCC | 3.3V |
| GND | GND |
| DATA | D4 |

### LDR Sensor

| LDR Module Pin | ESP8266 Pin |
|---|---|
| VCC | 3.3V (if supported) |
| GND | GND |
| AO | A0 |

**Important:** Check the analog output voltage and the maximum A0 input voltage supported by your NodeMCU board before connecting the LDR module.

## Software Requirements

- Arduino IDE
- ESP8266 Board Package
- KiwisIoT Arduino Library
- DHT Sensor Library

## KiwisIoT Dashboard Configuration

Create a device or project in the KiwisIoT platform and configure the following channels.

| Channel | Sensor Parameter | Data |
|---|---|---|
| 0 | Temperature | °C |
| 1 | Humidity | % |
| 2 | Light Level | Estimated % |

The channel numbers in the dashboard must match the channel numbers used in the Arduino program.

## How It Works

The ESP8266 NodeMCU acts as the main controller of the system.

The DHT11 sensor measures classroom temperature and humidity, while the LDR sensor detects changes in surrounding light intensity.

The ESP8266 reads the sensor values and converts the LDR analog reading into an estimated percentage. It then sends the readings to the KiwisIoT platform through Wi-Fi.

The dashboard displays the received temperature, humidity, and light-level data, allowing users to monitor classroom conditions remotely.

## Data Transmission

The system sends sensor readings every five seconds.

| KiwisIoT Channel | Description |
|---|---|
| Channel 0 | Classroom Temperature |
| Channel 1 | Classroom Humidity |
| Channel 2 | Estimated Classroom Light Level |

## Applications

- Smart classrooms
- Schools and colleges
- Educational laboratories
- Training centers
- Classroom environmental monitoring
- IoT-based educational projects

## Future Improvements

- PIR-based classroom occupancy detection.
- Noise-level monitoring.
- Automatic lighting control.
- Smart fan and ventilation control.
- Multiple classroom monitoring.
- Historical sensor-data analysis.

## Disclaimer

This project is an educational IoT prototype for monitoring basic classroom environmental conditions. The LDR percentage is an estimated value and is not a calibrated lux measurement. The DHT11 sensor is intended for basic environmental monitoring and should not be treated as a precision instrument.

## Project Tutorial

Read the complete project tutorial on Hackster.io:

[IoT-Based Smart Classroom Monitoring Using KiwisIoT](https://www.hackster.io/kirusokumar/iot-based-smart-classroom-monitoring-using-kiwisiot-f96753)

## Explore KiwisIoT

Website: https://kiwisiot.in/

Login: https://kiwisiot.in/login

GitHub Projects: https://github.com/Kiwistron/KiwisIoT-Projects/tree/main

---

**Developed using ESP8266, DHT11, LDR Sensor, and KiwisIoT.**

Explore IoT, build smart solutions, and connect your hardware to the cloud with KiwisIoT!