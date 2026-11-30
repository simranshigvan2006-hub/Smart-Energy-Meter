Smart Energy Meter with Algorithm-Based Anomaly Detection and IoT

Project Overview:
The Smart Energy Meter is an Arduino Uno and ESP32-based project designed to monitor electrical parameters and identify abnormal readings.
The system measures voltage and current, calculates their product to estimate electrical power, and displays the readings through an LCD and the Blynk mobile application. It also provides LED and buzzer alerts based on programmed threshold conditions.

Project Status: Completed – Working Prototype

Project Type: Academic Team Project

Objectives:
- Monitor voltage and current.
- Calculate the voltage-current product.
- Identify abnormal readings using programmed conditions.
- Display electrical readings on an LCD.
- Monitor readings through the Blynk mobile application.
- Provide visual and audible alerts.

Hardware Components:
- Arduino Uno
- ESP32 Development Board
- ACS712 Current Sensor
- ZMPT101B Voltage Sensor
- 16x2 I2C LCD Display
- Green LED
- Red LED
- Buzzer
- Connecting wires and breadboard

Technologies Used:
- Embedded C/C++ (Arduino programming)
- Arduino IDE
- ESP32
- UART Serial Communication
- Wi-Fi
- Blynk IoT Platform

Working Principle:
1. The voltage and current sensors provide measurement signals.
2. Arduino Uno processes the sensor readings.
3. The system calculates the voltage-current product.
4. Programmed threshold conditions identify normal and abnormal readings.
5. The LCD displays the measured parameters.
6. LEDs and a buzzer indicate the system status.
7. Measurement data is transmitted to the ESP32.
8. ESP32 sends the readings to the Blynk mobile dashboard.

Software Implementation:
Arduino Uno:
- Reads voltage and current sensor signals.
- Averages sensor readings.
- Calculates electrical parameters.
- Applies threshold-based alert logic.
- Transmits readings to ESP32 through serial communication.
ESP32:
- Receives measurement data from Arduino Uno.
- Connects to Wi-Fi.
- Communicates with the Blynk IoT platform.
- Updates voltage, current and power values on the mobile dashboard.

Circuit Diagram:

![Circuit Schematic](https://raw.githubusercontent.com/simranshigvan2006-hub/Smart-Energy-Meter/main/design_reference_schematic.jpeg)


The circuit schematic included in this repository is a software-based design reference prepared during the project. The actual physical prototype was assembled separately.

IoT Monitoring:

![Blynk Dashboard](https://raw.githubusercontent.com/simranshigvan2006-hub/Smart-Energy-Meter/main/energy_monitor_dashboard.jpeg)


The Blynk mobile application is used to monitor:
- Voltage
- Current
- Power
- System status and anomaly indications

Project Contribution:
This was a collaborative academic project. My contributions included proposing the project idea, hardware interfacing, sensor connections and participating in the implementation of the system alongside my teammates.

Future Scope:
- Improved sensor calibration and measurement accuracy.
- PCB development and compact enclosure design.
- Enhanced energy monitoring and reporting.
- Further improvements to anomaly detection.

## Hardware Prototype

1.Hardware Setup connected to laptop and mobile

![Hardware Setup](https://raw.githubusercontent.com/simranshigvan2006-hub/Smart-Energy-Meter/main/hardware_Prototype.jpeg)

2.Smart Energy Meter Hardware

![Hardware Portotype](https://raw.githubusercontent.com/simranshigvan2006-hub/Smart-Energy-Meter/main/image.png)


