Smart Benches for Public Spaces (ECS)


📌 Overview

A solar-powered smart campus and urban seating prototype integrating renewable energy charging, sensor-driven automated lighting, and an IoT emergency SOS alert system. Designed to enhance public comfort, nighttime visibility, and student safety.

🛠️ Hardware & Software Stack

• Microcontroller: Arduino Uno
• Sensors: LDR (Light Dependent Resistor - Pin A1), PIR Motion Sensor (Pin A0)
• Display & Actuators: 16x2 LCD (LiquidCrystal), High-Brightness LED (Pin 3), Piezo Buzzer (Pin 7), Relay & USB Mobile Charging Port
• Power & Connectivity: Solar Panel, Rechargeable Battery, Wi-Fi Module, Tactile SOS Push Button (Pin 5)
• Software & Cloud: Arduino IDE (Embedded C/C++), ThingSpeak IoT Cloud, MIT App Inventor

⚙️ System Workflow

1. Solar Power & Mobile Charging: Harnesses solar energy stored in an onboard battery to power sensors and provide regulated USB mobile charging ports.
2. Automated Lighting Control: Monitors ambient light (LDR) and human presence (PIR), displaying live telemetry (Light and Motion: YES/NO) on the 16x2 LCD and automatically activating bench LEDs in low-light or occupied conditions.
3. Emergency SOS Alert System: Pressing the SOS button triggers a local visual/audio alarm (LED strobe + buzzer) and transmits real-time emergency alerts via Wi-Fi (9600 baud Serial) to ThingSpeak Cloud and the authorized MIT App Inventor mobile app.

🚀 How to Run

1. Open smart_bench.ino in the Arduino IDE.
2. Connect the LCD (8, 9, 10, 11, 12, 13), LDR (A1), PIR (A0), LED (3), Buzzer (7), and SOS Button (5) according to the pin definitions.
3. Replace the placeholder ThingSpeak Channel ID, API key, and Wi-Fi credentials in Serial.print, then upload the sketch to your Arduino Uno.
