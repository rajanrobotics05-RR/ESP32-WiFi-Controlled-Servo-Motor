⚙️ ESP32 Wi-Fi Controlled Servo Motor using Web Server

Developed by Rajan Robotics
Vision to Reality

📌 Project Overview

The ESP32 Wi-Fi Controlled Servo Motor project demonstrates wireless actuator control using the ESP32 DevKit V1.

The ESP32 operates in Wi-Fi Access Point mode and hosts a web server. A smartphone or computer connects directly to the ESP32 Wi-Fi network and opens a web page containing a servo angle control slider.

By adjusting the slider, users can control the SG90 servo motor from 0° to 180° wirelessly.

🎯 Objectives

- Understand ESP32 Wi-Fi functionality.
- Generate servo control signals using ESP32.
- Interface an SG90 servo motor.
- Develop a web-based control interface.
- Control actuator position wirelessly.

🧰 Components Required

S.No.| Component| Quantity
1| ESP32 DevKit V1| 1
2| SG90 Servo Motor| 1
3| External regulated 5V supply| 1
4| Breadboard| 1
5| Jumper Wires| As required
6| USB Cable| 1

🔌 Circuit Connections

SG90 Servo Motor – ESP32 DevKit V1

Servo Wire| Connection
Signal (Orange/Yellow)| GPIO 18
VCC (Red)| External regulated 5V
GND (Brown/Black)| Common GND

Important: Connect the external 5V supply GND to ESP32 GND. Do not power the servo directly from an ESP32 GPIO pin. Use a supply capable of providing sufficient current.

📡 Wi-Fi Configuration

Parameter| Value
Wi-Fi Mode| Access Point
SSID| Rajan_Robotics
Password| RR123456
IP Address| 192.168.4.1
Web Server Port| 80

⚙️ Working Principle

1. ESP32 creates its own Wi-Fi network.
2. A smartphone or computer connects to the network.
3. The user opens the ESP32 web server address.
4. A web page displays a servo angle slider.
5. The user adjusts the slider between 0° and 180°.
6. The ESP32 receives the selected angle through an HTTP request.
7. The servo motor moves to the selected position.

✨ Features

- Wireless servo motor control.
- Web-based angle adjustment.
- 0° to 180° control range.
- Smartphone and computer browser compatibility.
- No external Wi-Fi router required.
- No internet connection required.
- Real-time actuator control.

💻 Software Requirements

- Arduino IDE
- ESP32 Board Package
- ESP32Servo Library
- USB cable
- Smartphone or computer with Wi-Fi and browser

🧪 Testing Procedure

1. Connect the SG90 servo according to the circuit diagram.
2. Install the ESP32Servo library.
3. Upload the Arduino program.
4. Open Serial Monitor at 115200 baud.
5. Connect your smartphone to "Rajan_Robotics".
6. Open "http://192.168.4.1" in your browser.
7. Move the slider and observe the servo position.

🏠 Applications

- Wireless robotic arm control demonstrations.
- Smart door and gate prototypes.
- Remote positioning systems.
- IoT automation.
- Robotics and embedded systems education.

🚀 Future Improvements

- Control multiple servo motors.
- Add joystick-based control.
- Develop a robotic arm.
- Add ESP32 camera-based control.
- Integrate sensor-based automatic positioning.
- Create a mobile-friendly robotics control dashboard.

⚠️ Safety Note

This is an educational prototype. Use a suitable external power supply for the servo motor. Avoid forcing the servo beyond its mechanical travel limits.

📁 Repository Structure

ESP32-WiFi-Controlled-Servo-Motor/
│
├── Code/
│   └── ESP32_WiFi_Servo_Control.ino
│
├── Circuit/
│   └── circuit_diagram.png
│
├── Images/
│   └── working_prototype.jpg
│
├── Videos/
│   └── demo_video_link.txt
│
├── README.md
└── LICENSE

👨‍💻 Developed By

Rajan Robotics
Vision to Reality

Government Recognised Enterprise
UDYAM Registration: UDYAM-TN-27-0023934

Learn | Build | Innovate | Inspire

---

⭐ If you find this project useful, consider starring this repository!