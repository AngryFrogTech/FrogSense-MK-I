 🐸 FrogSense MK-I
 An AngryFrog Tech Project

BUILD IT. FIX IT. FIGURE IT OUT.

 Project Overview

FrogSense MK-I is an ESP32-based environmental monitoring station built using a BME680 environmental sensor and a dual-color OLED display.

The project monitors environmental conditions and displays live sensor readings directly on the screen.

This is part of my journey into embedded systems, electronics, and hardware development. Built through hands-on experimentation, troubleshooting, and learning.

 Features

- Temperature monitoring in Fahrenheit (°F)
- Atmospheric pressure monitoring (hPa)
- Gas resistance monitoring (kΩ)
- Live OLED display updates
- ESP32-based control system
- I²C communication

## Hardware Components

| Component | Description |
|---|---|
| ESP32-WROOM-32 | Main microcontroller |
| BME680 | Environmental sensor |
| 128×64 OLED | Blue and yellow display |

 Wiring

 BME680 Sensor

| BME680 | ESP32 |
|---|---|
| VIN | 3.3V |
| GND | GND |
| SDA | GPIO 21 |
| SCL | GPIO 22 |

 OLED Display

| OLED | ESP32 |
|---|---|
| VCC | 3.3V |
| GND | GND |
| SDA | GPIO 21 |
| SCL | GPIO 22 |

Both devices share the ESP32 I²C bus.

 Required Arduino Libraries

Install the following libraries through the Arduino IDE Library Manager:

- Adafruit BME680 Library
- Adafruit Unified Sensor
- Adafruit SSD1306
- Adafruit GFX Library

 Sensor Information

The BME680 provides:

- Temperature
- Atmospheric pressure
- Humidity (available for future development)
- Gas resistance

Gas resistance is displayed in kilo-ohms (kΩ). It is not a direct air-quality measurement.

 Future Improvements

- Add humidity readings to the display.
- Improve display layout.
- Add Wi-Fi monitoring.
- Develop a web-based monitoring dashboard.
- Explore additional environmental sensors.

 Project Status

MK-I: Working Prototype

The initial hardware assembly and sensor readings are operational.

 About AngryFrog Tech

AngryFrog Tech is about building, experimenting, troubleshooting, and learning through real-world technology projects.

Whether it's electronics, embedded systems, hardware, or just figuring out how something works, the goal is to learn by doing.

**BUILD IT. FIX IT. FIGURE IT OUT. 🐸**
