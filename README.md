# IoT-Based Smart Home Automation System Using ESP32 and Blynk

## Project Overview
This project demonstrates a Wi-Fi-based smart home automation system using an ESP32 development board and the Blynk IoT platform. A mobile dashboard provides four independent controls. Each control operates a separate ESP32 output, allowing connected devices to be switched remotely.

The current demonstration uses four LEDs as low-voltage output indicators. The same control approach can be adapted to suitable relay modules or driver circuits for compatible appliances such as lights and fans, with proper electrical protection and safe installation.

## Features
- Four independently controlled output channels.
- Remote control from the Blynk mobile application.
- Wi-Fi communication through the Blynk cloud.
- ESP32 GPIO output control.
- Expandable design for suitable relay or driver modules.

## Hardware
- ESP32 development board
- Four LEDs (for the demonstration)
- Four 220–330 ohm resistors
- Breadboard and jumper wires
- USB cable and suitable power source
- Wi-Fi connection

For an appliance-control extension, use a relay module or driver rated for the actual load and supply. Check its input logic and current/voltage ratings before connecting it.

## Software and Platform
- Arduino IDE
- ESP32 board support package
- Blynk IoT platform and Arduino library
- Blynk mobile application

## Demonstration Wiring

| Channel | ESP32 GPIO | Blynk virtual pin | Demonstration output |
|---|---:|---|---|
| 1 | GPIO 18 | V0 | LED 1 |
| 2 | GPIO 19 | V1 | LED 2 |
| 3 | GPIO 21 | V2 | LED 3 |
| 4 | GPIO 22 | V3 | LED 4 |

Connect each GPIO to an LED through its own 220–330 ohm resistor. Connect the LED cathodes to ESP32 GND. Do not connect an LED directly without a current-limiting resistor.

## Blynk Setup
1. Create a template in Blynk IoT and select ESP32 as the hardware.
2. Create four Integer datastreams using virtual pins V0, V1, V2 and V3.
3. Set each datastream range to 0–1.
4. Add four Switch widgets to the mobile dashboard and assign one widget to each datastream.
5. Copy the template ID, template name and device authentication token into the sketch locally.

## How It Works
1. The user taps a switch in the Blynk mobile app.
2. The app sends the switch value to the Blynk cloud.
3. The ESP32 receives the updated virtual-pin value over Wi-Fi.
4. The matching Blynk callback writes HIGH or LOW to the corresponding GPIO.
5. The connected demonstration LED changes state.

## Source Code
The Arduino sketch is in [src/smart_home_automation.ino](src/smart_home_automation.ino).

Before uploading, replace the placeholder values for the Blynk template details, device token, Wi-Fi name and Wi-Fi password. Keep real credentials private. Do not commit them to a public repository.

## Testing Checklist
- [ ] ESP32 connects to the configured Wi-Fi network.
- [ ] Device appears online in Blynk.
- [ ] Each of the four dashboard switches controls only its matching output.
- [ ] Each output can be switched ON and OFF repeatedly.
- [ ] The device reconnects correctly after a Wi-Fi interruption.

## Extending to Appliances
For a suitable DC fan or other low-voltage load, use an appropriately rated relay module, MOSFET or motor driver as required by the load. The ESP32 GPIO is a control signal; it must not power the appliance directly.

For household AC appliances, use a properly rated and enclosed switching device, suitable fuse/protection, insulation, earthing and wiring practices. Mains wiring must be designed and installed by a qualified person. Never connect household mains directly to an ESP32 or breadboard. Confirm relay contact ratings, isolation, input voltage and active-HIGH/active-LOW behavior before use.

## Repository Structure
```
ESP32-Smart-Home-Automation/
├── README.md
├── src/
│   └── smart_home_automation.ino
├── images/
│   └── (add project photos and circuit diagram)
└── videos/
    └── (add a short demonstration video or link)
```

Git does not track empty folders. Add your photos and video later, and update this README with their filenames or links.

## Future Improvements
- Add appliance-specific channels using suitable drivers.
- Add device status feedback and automation schedules.
- Add sensors for condition-based automation.
- Improve error handling and reconnection behavior.

## Author
Project by **Rehan Shaikh**.

---
**Note:** This repository documents a four-channel ESP32/Blynk prototype. The LEDs are demonstration loads; do not assume that mains-powered appliances are connected in the current build.
