# VISOR: Versatile Inspection Serpent for Observation and Response

A snake-inspired robot designed to help rescue teams inspect collapsed or hazardous spaces after disasters such as earthquakes. Built by **Team Visioneers** at St. Francis Institute of Technology (SFIT), Mumbai.

> **Status: work in progress.** One 2-axis joint with two threaded segments was scoped for the first prototype. Wireless motor control works. Sensing, camera and full joint integration are still to be built.

## The problem

In earthquakes, gas leaks and fires, rescue teams risk their lives searching unstable spaces. Wheeled and tracked robots often fail on uneven debris, in tight gaps, and with poor traction. Rescuers need a compact robot that can get into confined spaces and report back.

## The idea

VISOR uses a slim body made of **threaded segments** instead of wheels or chains. Two segments rotate in opposite directions to drive the robot forward through friction with the surface. **2-axis joints** connect the segments, so the body can bend over and under debris like a snake. The concept was inspired by NASA's EELS robot, which was designed for extraterrestrial exploration.

## Planned capabilities

- Locomotion through narrow gaps and debris
- Live video through an ESP32-CAM
- Smoke and gas detection with an MQ-2 sensor
- Buzzer alerts when a hazard is detected
- Wireless operator control

## Current status

| Subsystem | Status |
| --- | --- |
| PS4 controller connection over Bluetooth | Working |
| Two-motor drive control | Working |
| Basic servo control | Working |
| Buzzer manual control | Standalone logic ready |
| 3D-printed gear and motor mount | Printed and tested |
| Perfboard circuit | Soldered |
| 2-axis joint mechanism | In progress |
| MQ-2 gas monitoring and automatic alert | Planned |
| ESP32-CAM video streaming | Planned |
| Full system integration | Planned |

## Hardware

| Component | Purpose |
| --- | --- |
| ESP32 | Main controller |
| ESP32-CAM | Planned live video unit |
| N20 geared motors | Segment rotation |
| L298N motor driver | Drives the two motors |
| Servo motors | Joint articulation and camera positioning |
| MQ-2 sensor | Planned smoke and gas detection |
| Buzzer | Planned alerts |
| PS4 DualShock 4 | Wireless operator control |
| 3D-printed parts | Segments, gears, motor holders |

## Motor control pin map

| Signal | ESP32 GPIO |
| --- | --- |
| Motor A enable (PWM) | 14 |
| Motor A IN1 / IN2 | 27 / 26 |
| Motor B enable (PWM) | 32 |
| Motor B IN3 / IN4 | 25 / 33 |

## Controls (current firmware)

| Input | Action |
| --- | --- |
| Left stick up / down | Forward / backward (motors turn in opposite directions) |
| Left stick left / right | Both motors turn in the same direction |
| Diagonal input | Ignored, motors stop |
| Controller disconnects | Motors stop |

## Getting started

1. Install the Arduino IDE and the ESP32 board package (Core 3.x).
2. Install a PS4 controller library for ESP32 that provides `PS4Controller.h`.
3. Open `firmware/motor_control/motor_control.ino`.
4. Replace `PS4_MAC` with the Bluetooth MAC address of your controller.
5. Select your ESP32 board, upload, and pair the controller.

## Repository structure

```
firmware/   ESP32 code
cad/        3D models
docs/       Presentation, sketches, project summary
images/     Build photos
```

## Roadmap

- [ ] Finish the 2-axis joint and connect both segments
- [ ] Add three-servo control (two joint axes and camera positioning)
- [ ] Integrate MQ-2 monitoring with automatic buzzer alerts
- [ ] Stream video from the ESP32-CAM
- [ ] Decide battery, motor driver and servo specifications
- [ ] Move from Bluetooth to a longer-range radio link

## History

- **13 Jan 2026:** idea selected
- **21 Feb 2026:** presented at MU TechConnect, cleared Round 1
- The prototype was not complete on presentation day, so the team is continuing the build.

## Team

Team Visioneers, SFIT Mumbai: Ved Patil, Harsh Sutar, Soham Salekar

## Acknowledgements

Thanks to our seniors and Team RAW for guidance and help along the way.

## License

MIT
