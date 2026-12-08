# IoT-Based Smart Home Automation System Using ESP32 and Blynk

## Project Overview
This project demonstrates a Wi-Fi-based home automation control system using an ESP32 development board and the Blynk IoT platform. A mobile dashboard provides four independent switches. Each switch controls one ESP32 output.

The current hardware demonstration uses four LEDs connected to GPIO pins 18, 19, 21 and 22. LEDs are used as safe, low-voltage indicators to demonstrate the control logic. The same concept can be extended to suitable appliances using correctly rated relay modules or driver circuits and proper electrical safety measures.

## Features
- Four independently controlled output channels.
- Remote control through the Blynk mobile application.
- Wi-Fi communication between the ESP32 and Blynk cloud.
- Individual GPIO control for each output.
- Expandable concept for suitable lights, fans and other appliances.

## Hardware Used
- ESP32 development board
- Four LEDs
- Four 220–330 ohm current-limiting resistors
- Breadboard and jumper wires
- USB cable and suitable power source
- Wi-Fi connection

## Software and Platform
- Arduino IDE
- ESP32 board support package
- Blynk IoT platform
- Blynk library for ESP32

## Pin Configuration

| Output | ESP32 GPIO | Blynk virtual pin |
|---|---:|---|
| LED 1 | GPIO 18 | V0 |
| LED 2 | GPIO 19 | V1 |
| LED 3 | GPIO 21 | V2 |
| LED 4 | GPIO 22 | V3 |

Connect each GPIO to its LED through an individual 220–330 ohm resistor. Connect the LED cathode to ESP32 GND. Do not connect an LED directly to a GPIO without a current-limiting resistor.

## Blynk Configuration
The sketch uses the Blynk template name **Multiple LED Control**. Keep the template ID, template name and device authentication token in the sketch consistent with the values shown in your Blynk console.

Create four Integer datastreams:
- V0: Integer, range 0–1
- V1: Integer, range 0–1
- V2: Integer, range 0–1
- V3: Integer, range 0–1

Add four Switch widgets to the mobile dashboard and assign one widget to each corresponding datastream.

## Working Principle
1. The user operates a switch in the Blynk mobile application.
2. The app sends the switch value through the Blynk cloud.
3. The ESP32 receives the value over its Wi-Fi connection.
4. The corresponding Blynk callback writes the value to the mapped GPIO pin.
5. The connected LED turns ON or OFF.

## Source Code
The Arduino sketch is available at [src/smart_home_automation.ino](src/smart_home_automation.ino).

Before compiling, replace the placeholders for:
- Blynk template ID
- Blynk device authentication token
- Wi-Fi name (SSID)
- Wi-Fi password

Install the ESP32 board support package and the Blynk library in Arduino IDE. Do not publish real Wi-Fi credentials or a Blynk authentication token in this public repository.

## Testing Checklist
- [ ] ESP32 connects to the configured Wi-Fi network.
- [ ] Device appears online in Blynk.
- [ ] V0 controls only LED 1.
- [ ] V1 controls only LED 2.
- [ ] V2 controls only LED 3.
- [ ] V3 controls only LED 4.
- [ ] Each LED can be switched ON and OFF repeatedly.

## Extending the Project to Home Appliances
The four-channel control concept can be extended to appliances using suitable switching hardware. For low-voltage DC loads, a correctly rated relay module, MOSFET or motor driver may be appropriate depending on the load.

The ESP32 GPIO is only a control signal; it must not power a fan or other high-current appliance directly. For household AC appliances, use properly rated and enclosed switching equipment, suitable fusing and protection, insulation, earthing and safe wiring practices. Mains wiring must be designed and installed by a qualified person. Never connect household mains to an ESP32 or a breadboard. Check relay contact ratings, module input voltage, isolation and active-HIGH/active-LOW behavior before use.

**Project scope:** The current documented demonstration is a four-LED prototype. Appliance control is an extension possibility, not a claim that household appliances are already connected in this build.

## Repository Structure
```
ESP32-Smart-Home-Automation/
├── README.md
├── src/
│   └── smart_home_automation.ino
├── images/
│   └── (add project photos and circuit diagram)
└── videos/
    └── (add a demonstration video or link)
```

Git does not track empty folders. Add images and videos when they are ready, then link them here.

## Future Improvements
- Add suitable relay/driver channels for selected appliances.
- Add scheduling and automation rules.
- Add sensor-based automation.
- Add device status feedback and improved reconnection handling.

## Author
**Rehan Shaikh**
