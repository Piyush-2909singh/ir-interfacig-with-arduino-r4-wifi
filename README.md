# IR Obstacle Detection System with Arduino UNO R4 WiFi

## 📝 Project Description
This project demonstrates the interfacing of an Infrared (IR) sensor with the Arduino UNO R4 WiFi to detect obstacles in real-time. It utilizes digital signal processing to monitor the environment and provide instantaneous feedback through the Serial Monitor. This serves as a foundational project for more advanced applications in robotics and automated systems.

## 🛠 Technical Specifications
* **Microcontroller:** Arduino UNO R4 WiFi.
* **Framework:** Arduino.
* **IDE:** PlatformIO via Cursor/VS Code.
* **IDE Version:** 2026 Stable Build.
* **Libraries:** `Arduino.h` (Standard framework library for hardware abstraction and pin control).

## 🔌 Pin Configuration
| Component | Pin Name | Arduino Pin | Function |
| :--- | :--- | :--- | :--- |
| **IR Sensor** | VCC | 5V | Power Supply |
| **IR Sensor** | GND | GND | Ground |
| **IR Sensor** | OUT | Digital Pin 2 | Signal Input (`irPin`) |



## 💻 Code Logic Overview

### `void setup()`
* **Serial Initialization:** Initializes Serial communication at a baud rate of **9600** to allow data monitoring on the PC.
* **Pin Mode Configuration:** Sets the `irPin` (Pin 2) as an `INPUT` using the `pinMode()` function to read the sensor's digital state.

### `void loop()`
* **State Reading:** Continuously reads the digital state of the IR sensor using `digitalRead()`.
* **Obstacle Detection Logic:** * If the state is `HIGH`, it indicates a clear path ("IR Sensor: No Obstacle").
    * If the state is `LOW`, it indicates an object is within range ("IR Sensor: Obstacle Detected").
* **Stability Delay:** A `1000ms` (1 second) delay is implemented to ensure the Serial Monitor output is readable and stable.



## 👤 Author Information
* **Name:** Piyush Singh
* **Education:** B.Tech Student, GLA University, Mathura
* **Current Semester:** 4th Semester (as of Jan 2026)
* **Professional Roles:** Campus Ambassador for Physics Wallah | MLSA GLA Chapter Member
* **Date:** February 12, 2026

## 🎓 Academic Acknowledgement
This project was developed as a brief contribution to my learning journey at **GLA University**. I would like to extend my gratitude to my teachers and mentors for their guidance in the fields of IoT, Robotics, and Embedded Systems.
