# VISOR Project Summary

**Versatile Inspection Serpent for Observation and Response**
Team Visioneers, St. Francis Institute of Technology, Mumbai

## Overview

VISOR is a snake-inspired inspection robot for disaster response. It is meant to enter narrow gaps, brick spaces and debris after events such as earthquakes, so that rescuers can inspect an area before entering it.

## Why a threaded body

Wheeled and tracked robots lose traction on uneven rubble and cannot fit through tight gaps. VISOR uses a slim body of threaded segments. When two adjacent segments rotate in opposite directions, the threads grip the surface and push the robot forward or backward. Two-axis joints between segments let the body bend, so it can pass over and under obstacles.

## Mechanical design

- 3D-printed threaded segments (four threads per segment)
- N20 geared motor inside each segment, driving a gear against a gear strip
- Non-rotating central axle supported by ball bearings, which carries the camera and sensor module
- Two-axis joint built from perpendicular sliding blocks, one axis per servo
- Custom 3D-printed motor holders and gears, designed in CAD

## Electronics

- ESP32 as the main controller
- L298N driver for the two N20 motors
- PS4 DualShock 4 as the wireless controller
- Planned: MQ-2 gas sensor, buzzer, ESP32-CAM, servos for joints and camera positioning

## Operation

1. The operator connects a PS4 controller to the ESP32 over Bluetooth.
2. The left stick drives the segment motors.
3. If the controller disconnects, the motors stop.
4. Planned: the camera streams live video, the gas sensor monitors the air, and the buzzer sounds when a threshold is crossed.

## Timeline

- 13 Jan 2026: idea selected
- 21 Feb 2026: presented at MU TechConnect, cleared Round 1
- Scope was reduced to one 2-axis joint and two segments due to time. The prototype was incomplete on presentation day, and development is continuing.

## Pending decisions

- Final battery voltage and capacity
- Motor torque and speed requirements
- Servo model and power supply
- Joint dimensions and limits
- MQ-2 alert threshold and calibration
- Communication between the main ESP32 and the ESP32-CAM

## What the team learned

ESP32 and embedded C, PWM motor control, PS4 controller integration, perfboard circuit soldering, 3D printing, and basic CAD.
