# 🏠 Smart Home Monitoring System

![ESP32](https://img.shields.io/badge/Board-ESP32-blue)
![Language](https://img.shields.io/badge/Language-Arduino%20C%2FC%2B%2B-orange)
![Domain](https://img.shields.io/badge/Domain-IoT-green)
![Status](https://img.shields.io/badge/Status-Completed-success)

## 📌 Project Overview

The **Smart Home Monitoring System** is an IoT-based hardware project developed using the ESP32 microcontroller to monitor indoor environmental conditions.

The system uses multiple sensors to measure temperature, humidity, gas levels, and light intensity. It displays the collected sensor readings and system status on a 16×2 LCD display, activates a buzzer when the gas sensor reading exceeds a defined threshold, and automatically controls the lighting output based on ambient light conditions.

The project demonstrates the practical integration of sensors, microcontrollers, and output devices to build a smart home monitoring solution.

## 🎯 Objectives

- To monitor indoor environmental conditions using sensors.
- To measure temperature and humidity.
- To detect abnormal gas sensor readings and generate alerts.
- To detect darkness and automatically control lighting.
- To display sensor readings and system status on an LCD.
- To understand the practical implementation of IoT and sensor-based systems.

## ✨ Key Features

### 1. Temperature and Humidity Monitoring
- Uses the DHT11 sensor to measure temperature and humidity.
- Displays the readings on the LCD.
- Handles invalid sensor readings by displaying an error message.

### 2. Gas Detection and Alert System
- Uses a gas sensor to monitor gas levels.
- Reads analog sensor values through the ESP32.
- Activates the buzzer when the gas reading exceeds 3000.
- Displays a smoke alert on the LCD.

### 3. Automatic Light Control
- Uses an LDR sensor to detect ambient light conditions.
- Detects darkness and switches the light output ON.
- Switches the light output OFF under bright conditions.

### 4. LCD Display
- Uses a 16×2 LCD display with I2C interface.
- Displays temperature, humidity, gas status, and lighting status.

### 5. Wi-Fi Connectivity
- Connects the ESP32 to a Wi-Fi network during system initialization.
- Displays the connection status and IP address through the Serial Monitor.

## 🛠️ Hardware Components

| Component | Purpose |
|---|---|
| ESP32 | Main microcontroller |
| DHT11 Sensor | Temperature and humidity measurement |
| Gas Sensor | Gas level detection |
| LDR Sensor | Light intensity detection |
| Buzzer | Alert indication |
| 16×2 LCD with I2C | Displaying readings and system status |
| Breadboard | Circuit assembly |
| Jumper Wires | Hardware connections |

## 💻 Software and Technologies Used

- **Programming Language:** Arduino C/C++
- **Microcontroller Platform:** ESP32
- **Development Environment:** Arduino IDE
- **Libraries:** 
  - WiFi.h
  - DHT.h
  - Wire.h
  - LiquidCrystal_I2C.h
- **Concepts:** IoT, Sensor Interfacing, Embedded Programming, Conditional Logic

## 🔌 Pin Configuration

| Component | ESP32 Pin |
|---|---|
| DHT11 Data Pin | GPIO 15 |
| Gas Sensor Analog Output | GPIO 34 |
| Buzzer | GPIO 27 |
| LDR Digital Output | GPIO 23 |
| Light Output | GPIO 26 |
| LCD I2C Address | 0x27 |

## ⚙️ Working Principle

The system operates through three monitoring modes in a continuous loop.

**Mode 1 – Temperature and Humidity Monitoring**
1. The ESP32 reads temperature and humidity from the DHT11 sensor.
2. The readings are displayed on the LCD.
3. Invalid readings are handled by displaying a sensor error.

**Mode 2 – Gas Monitoring**
1. The ESP32 reads the analog value from the gas sensor.
2. The sensor value is compared with a predefined threshold of 3000.
3. If the value exceeds the threshold, the buzzer is activated.
4. A smoke alert is displayed on the LCD.

**Mode 3 – Light Monitoring**
1. The ESP32 reads the digital output of the LDR sensor module.
2. If darkness is detected, the light output is switched ON.
3. If bright conditions are detected, the light output is switched OFF.

The three modes repeat continuously to monitor the indoor environment.

## 📂 Project Structure

```text
Smart-Home-Monitoring-System/
│
├── sketch_smartHome.ino
│
├── Hardware_Images/
│   ├── hardware_image1.jpg
│   └── hardware_image2.jpg
│
└── README.md
```

## ▶️ How to Run the Project

### 1. Install Arduino IDE

Download and install the Arduino IDE.

### 2. Configure ESP32

- Install ESP32 board support in Arduino IDE.
- Select the appropriate ESP32 development board.
- Select the correct COM port.

### 3. Install Required Libraries

Install the following libraries through the Arduino IDE Library Manager:

- DHT sensor library
- LiquidCrystal_I2C

The WiFi and Wire libraries are included with the ESP32 Arduino core.

### 4. Configure Wi-Fi

Update the Wi-Fi credentials in the source code before uploading the program.

**Important:** Do not publish your actual Wi-Fi password in a public GitHub repository.

### 5. Connect the Hardware

Connect the ESP32, sensors, buzzer, LCD, and light output according to the pin configuration.

### 6. Upload the Program

- Open `sketch_smartHome.ino` in Arduino IDE.
- Connect the ESP32 to your computer.
- Compile and upload the program.

### 7. Monitor the Output

Open the Serial Monitor and set the baud rate to **115200** to view sensor readings and system messages.

## 📸 Hardware Implementation

The `Hardware_Images` folder contains photographs of the actual hardware prototype, including the ESP32, connected sensors, LCD display, and circuit setup.

## 🚀 Future Enhancements

- Develop a mobile application for remote monitoring.
- Integrate cloud-based data storage.
- Add real-time sensor data visualization.
- Implement mobile notifications for abnormal conditions.
- Introduce additional environmental sensors.
- Develop a web-based monitoring dashboard.

## 📚 Learning Outcomes

Through this project, I gained practical experience in:

- Understanding IoT concepts and applications.
- Interfacing multiple sensors with an ESP32.
- Working with microcontrollers and electronic components.
- Programming using Arduino C/C++.
- Reading analog and digital sensor values.
- Implementing automatic control mechanisms.
- Integrating LCD displays and buzzer alerts.
- Building and testing a physical hardware prototype.

## 🎓 Academic Information

- **Project Name:** Smart Home Monitoring System
- **Course:** Fundamentals of IoT and Sensors
- **Project Type:** Hardware-Based Academic Project
- **Semester:** B.Tech First Year
- **Platform:** ESP32
- **Project Status:** Completed

## 👩‍💻 Author

**Sochana Pudi**

B.Tech – Computer Science and Information Technology

---

⭐ Thank you for visiting this repository!

*Developed as an academic project to explore IoT, sensor interfacing, and smart home monitoring using ESP32.*
