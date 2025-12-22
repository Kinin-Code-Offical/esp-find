# ESP-FIND

ESP-FIND is an advanced, open-source RFID access control system designed for ESP8266 and ESP32 microcontrollers. It provides a robust and flexible solution for managing physical access to doors, gates, and other secured areas.

## Purpose

The primary goal of ESP-FIND is to offer a low-cost, highly customizable, and easy-to-use access control system that can be integrated into existing home automation systems (via MQTT) or operate as a standalone unit. It bridges the gap between expensive commercial access control systems and DIY hobbyist projects by providing a polished web interface and reliable hardware support.

## Features

- **Multi-Architecture Support:** Runs on both ESP8266 and ESP32.
- **RFID Access Control:** Supports Wiegand, PN532, and RDM6300 readers.
- **Web Interface:** User-friendly responsive web UI for management and configuration.
- **MQTT Support:** Seamless integration with Home Assistant, OpenHAB, etc.
- **NTP Time Sync:** Accurate timekeeping for access logs.
- **WebSocket API:** Real-time status updates and control.
- **Logging:** Detailed access logs stored locally and optionally sent via MQTT.

## Hardware

- **Microcontroller:** ESP8266 (NodeMCU, Wemos D1 Mini) or ESP32.
- **RFID Reader:** MFRC522, PN532, or generic Wiegand reader.
- **Relay:** 5V Relay module for controlling the lock.
- **Power Supply:** Adequate 5V power supply.

## Installation

1. Clone the repository.
2. Open the project in PlatformIO (recommended) or Arduino IDE.
3. Select your environment (`env:nodemcuv2` or `env:esp32dev`) in `platformio.ini`.
4. Upload the code and filesystem image.
   - **PlatformIO:** Run `Upload` and `Upload Filesystem Image` tasks.

## License

Copyright (c) 2025 Kinin-Code-Offical. All rights reserved.
Licensed under the MIT License.
