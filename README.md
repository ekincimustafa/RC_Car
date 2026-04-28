# 🏎️ Smart RC Car with Autonomous Emergency Braking

![RC Car Concept](Images/car_illustration.jpg)

## 📌 Overview
This project is a custom-built, Bluetooth-controlled RC car featuring an active collision avoidance system. It bridges hardware engineering with mobile software development, utilizing an Arduino Uno for core logic and a custom-designed Android application for low-latency remote control. 

The system is designed not just for manual driving, but incorporates sensor-driven safety overrides, making it a robust prototype for embedded systems and IoT communication.

## ✨ Key Features
* **Custom Mobile UI:** An ergonomic, landscape-oriented Android interface designed for intuitive, thumb-based control.
* **Autonomous Emergency Braking:** Integrates an HC-SR04 ultrasonic sensor. If an obstacle is detected within 25 cm, the microcontroller automatically cuts forward acceleration and applies reverse torque to stop instantly, ignoring user forward commands until the path is clear.
* **Low-Latency Communication:** Utilizes Bluetooth Serial communication to parse single-character commands (`F`, `B`, `R`, `L`, `S`, `H`) for real-time motor and buzzer execution.
* **Audio Feedback:** Integrated buzzer system for horn functionality and system alerts.

## 📱 Mobile Interface
The mobile application was developed using MIT App Inventor, focusing on a minimalist, flat-design UI that eliminates visual clutter and maximizes user control.

![Mobile App UI](Images/app_ui.jpg)

## 🛠️ Tech Stack & Hardware Components
**Software:**
* C++ (Arduino IDE)
* MIT App Inventor (Android Application)

**Hardware:**
* Arduino Uno
* L298N Dual H-Bridge Motor Driver
* Bluetooth Module (HC-05 / BTLE)
* HC-SR04 Ultrasonic Distance Sensor
* Active Buzzer
* 2x DC Gear Motors & Chassis
* Power Supply (Li-ion Battery Pack)

## 🔌 Circuit & Wiring Reference
| Component | Arduino Pin | Description |
| :--- | :--- | :--- |
| **L298N (IN1 / IN2)** | 5, 6 | Rear Motors (Forward/Reverse) |
| **L298N (IN3 / IN4)** | 9, 10 | Front Motors (Steering Right/Left) |
| **Ultrasonic (Trig)** | 12 | Emits sound wave |
| **Ultrasonic (Echo)** | 13 | Receives sound wave |
| **Buzzer** | 11 | Audio feedback / Horn |
| **Bluetooth (TX/RX)** | RX(0), TX(1) | Cross-connected (BT TX to Arduino RX) |

*(Note: Disconnect the Bluetooth module's RX/TX pins when uploading new code to the Arduino via USB to prevent serial port conflicts.)*

## 🚀 How to Install & Run
1. **Hardware Setup:** Assemble the chassis and connect the components according to the wiring reference above. Ensure the L298N driver is properly powered.
2. **Flash the Arduino:** Open `Arduino_Code/RC_Car_Core.ino` in the Arduino IDE and upload it to your board.
3. **Install the App:** Transfer the `Mobile_App/Remote_Controller.apk` file to your Android device and install it (allow installation from unknown sources if prompted).
4. **Connect & Drive:** * Pair the Bluetooth module with your phone via Android Settings.
   * Open the app, tap the **Connect** icon at the bottom, select your module, and start driving!

## 👨‍💻 Author
Designed and developed by **Mustafa Ekinci**