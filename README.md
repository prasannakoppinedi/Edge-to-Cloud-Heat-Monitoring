Edge-to-Cloud Heat Monitoring for Industrial Environments
-----------------------------------------------------------------------------------------------------------------------------------------------

📌 Project Overview
-----------------------------------------------------------------------------------------------------------------------------------------------

The Edge-to-Cloud Heat Monitoring for Industrial Environments project is an embedded systems and IoT-based monitoring system developed using the LPC2148 ARM7 microcontroller. It monitors temperature and smoke conditions and displays the readings and alert status on a 16×2 LCD.

The system uses an LM35 temperature sensor to measure temperature and an MQ-2 smoke sensor to detect smoke. An ESP-01 Wi-Fi module sends monitoring data to the ThingSpeak IoT platform, allowing the readings to be viewed remotely. A buzzer provides a local alert when smoke is detected.

This project demonstrates how sensor interfacing, embedded C programming, wireless communication, and cloud-based data monitoring can be combined for industrial environment monitoring.

🎯 Objectives
-----------------------------------------------------------------------------------------------------------------------------------------------

- Monitor temperature using the LM35 temperature sensor.
- Detect smoke using the MQ-2 sensor.
- Display temperature and smoke status on a 16×2 LCD.
- Send temperature data to the ThingSpeak IoT platform.
- Send a smoke-detection alert to ThingSpeak when smoke is detected.
- Activate a buzzer to provide a local smoke alert.
- Demonstrate wireless data communication using the ESP-01 Wi-Fi module.

🛠️ Hardware Requirements
-----------------------------------------------------------------------------------------------------------------------------------------------

- LPC2148 ARM7 Microcontroller
- LM35 Temperature Sensor
- MQ-2 Smoke Sensor
- ESP-01 Wi-Fi Module (ESP8266)
- 16×2 LCD Display
- Buzzer
- Power Supply
- Connecting Wires
  
💻 Software Requirements
-----------------------------------------------------------------------------------------------------------------------------------------------

- Embedded C
- Keil µVision IDE (for building the LPC2148 firmware, if used in your setup)
- Flash Magic (for programming the microcontroller, if used in your setup)
- ThingSpeak IoT Platform
- Serial terminal for ESP-01 communication and debugging

⚙️ Technologies Used
-----------------------------------------------------------------------------------------------------------------------------------------------

- ARM7 LPC2148 Architecture
- Embedded C Programming
- ADC Interfacing
- GPIO Programming
- UART Serial Communication
- ESP8266 AT Commands
- Wi-Fi Communication
- IoT Cloud Data Monitoring
- LCD Interfacing
- Real-Time Clock (RTC)
  
🔑 Key Features
-----------------------------------------------------------------------------------------------------------------------------------------------

- Temperature Monitoring: Reads the LM35 sensor through the LPC2148 ADC and calculates the temperature.
- Smoke Detection: Monitors the MQ-2 sensor's digital output to identify a smoke alert.
- LCD Display: Displays the measured temperature and smoke status locally.
- Cloud Temperature Update: Sends the temperature value to ThingSpeak through the ESP-01 module. The current firmware checks the RTC minute value and is intended to update the temperature at three-minute intervals.
- Smoke Alert Upload: Sends a smoke-detection value to the second ThingSpeak field when the sensor indicates smoke.
- Buzzer Alert: Activates the buzzer when smoke is detected.
- Wi-Fi Connectivity: Uses ESP8266 AT commands over UART to connect to a Wi-Fi access point and communicate with ThingSpeak.

🔌 System Working
-----------------------------------------------------------------------------------------------------------------------------------------------

- The LPC2148 initializes the UART0, LCD, ADC, and RTC peripherals.
- The ESP-01 Wi-Fi module is initialized and configured to connect to the specified Wi-Fi network.
- The LM35 sensor provides an analog voltage corresponding to the surrounding temperature.
- The LPC2148 ADC reads the sensor voltage, and the firmware converts it into a temperature value.
- The MQ-2 sensor output is checked to determine whether smoke is detected.
- The LCD displays the temperature and smoke status.
- When smoke is detected, the firmware displays the alert, activates the buzzer, and sends the smoke alert to ThingSpeak.
- The firmware checks the RTC minute value to determine when to send the temperature reading to ThingSpeak.
- ThingSpeak stores the received values so that the sensor data can be viewed remotely.

🚀 Applications
-----------------------------------------------------------------------------------------------------------------------------------------------

- Industrial environment monitoring
- Factory and workshop safety monitoring
- Temperature monitoring in equipment areas
- Smoke-alert systems in industrial spaces
- IoT-based remote monitoring demonstrations
  
🌟 Future Enhancements
-----------------------------------------------------------------------------------------------------------------------------------------------

- Upload both smoke-detected and smoke-normal status periodically to the cloud.
- Add configurable temperature and smoke threshold levels.
- Send notifications to a mobile phone when an abnormal condition is detected.
- Add a dashboard with time-based graphs and historical sensor readings.
- Improve Wi-Fi reconnection and cloud-upload error handling.
- Add data logging and more environmental sensors.
  
📚 Learning Outcomes
-----------------------------------------------------------------------------------------------------------------------------------------------

Through this project, I gained practical experience in:
- LPC2148 ARM7 microcontroller programming.
- Embedded C programming and peripheral initialization.
- Interfacing analog and digital sensors.
- ADC configuration and sensor-data conversion.
- UART communication with the ESP-01 Wi-Fi module.
- Sending sensor data to the ThingSpeak IoT platform.
- LCD interfacing and GPIO-based buzzer control.
- Integrating hardware and software for an IoT monitoring application.

👩‍💻 Author
-----------------------------------------------------------------------------------------------------------------------------------------------

Lakshmi Prasanna Koppinedi

B.Tech – Electronics and Communication Engineering (ECE)

-----------------------------------------------------------------------------------------------------------------------------------------------

Project: Edge-to-Cloud Heat Monitoring for Industrial Environments

⭐ If you find this project useful, feel free to star this repository!
