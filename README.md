ESP32 Rain Sensor Automation | Technical BD
Project Video link 👉https://youtu.be/PG5tlOAOTE4?si=Uutv97jAHEYBDYSZ 

An ESP32-based automatic rain detection system using a rain sensor, LED, passive buzzer, and servo motor.

This project detects rainfall and automatically activates an alert system. When rain is detected, the servo motor moves to 90 degrees, the LED blinks, and the passive buzzer generates an alert sound. When the sensor detects dry conditions, the servo returns to its original position.

Project Features

- Automatic rain detection
- ESP32 analog sensor monitoring
- Automatic servo motor movement
- LED visual alert
- Passive buzzer sound alert
- Adjustable rain detection threshold
- Servo PWM control without an external Servo library
- Real-time sensor readings through Serial Monitor

Hardware Requirements

Component| Quantity
ESP32 Development Board| 1
Rain Sensor Module| 1
LED| 1
Passive Buzzer| 1
Servo Motor (SG90)| 1
Jumper Wires| As required
Breadboard| 1

Pin Configuration

Component| ESP32 GPIO
Rain Sensor AO| GPIO 34
LED Positive| GPIO 2
Passive Buzzer| GPIO 4
Servo Signal| GPIO 13

Working Principle

1. Rain Detected

When the analog rain sensor value becomes lower than the configured threshold (2500):

- Servo moves to 90 degrees.
- LED turns ON and OFF repeatedly.
- Passive buzzer generates a 2000 Hz alert tone.

2. Dry Condition

When the sensor value is equal to or greater than 2500:

- Servo returns to 0 degrees.
- LED remains OFF.
- Buzzer remains OFF.

Software Requirements

- Arduino IDE or ArduinoDroid
- ESP32 Arduino Core 3.x
- ESP32 board support package

No external Servo library is required.

Configuration

The rain detection threshold can be adjusted in the source code:

#define RAIN_THRESHOLD 2500

Servo positions:

#define DRY_ANGLE 0
#define RAIN_ANGLE 90

Installation & Setup

1. Connect the components according to the pin configuration.
2. Open the Arduino source file.
3. Select your ESP32 development board.
4. Select the correct port.
5. Upload the code to the ESP32.
6. Open Serial Monitor at 115200 baud.
7. Test the rain sensor using water droplets.
8. Observe the servo, LED, and buzzer responses.

Project Structure

ESP32-Rain-Sensor-Automation/
│
├── README.md
├── LICENSE
│
├── src/
│   └── RainSensorAutomation.ino
│
└── docs/
    └── Wiring-Diagram.png

Important Notes

- GPIO 34 is an input-only pin.
- Use an appropriate external power supply for the servo motor.
- Connect ESP32 GND and external servo power supply GND together.
- Do not power the servo directly from an ESP32 GPIO pin.
- Make sure the sensor analog output voltage does not exceed the ESP32 GPIO input limit (3.3V).
- This code uses the ESP32 Arduino Core 3.x LEDC API.

Applications

- Automatic rain detection systems
- Smart window automation
- Automatic clothes protection systems
- Weather monitoring projects
- DIY IoT automation

Author

Technical BD

YouTube: https://www.youtube.com/@technicalbdvrj

Project Categories:

- ESP32 Projects
- IoT Automation
- Robotics
- DIY Electronics
- Arduino Programming

License

This project is licensed under the MIT License.

---

Developed by Technical BD

Learning • Building • Innovating
