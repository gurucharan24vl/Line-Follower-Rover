# 4-Wheel Autonomous Line Follower Rover with Obstacle Detection

## Project Overview

![Line Follower Rover Prototype](Images/Model_.jpeg)

The 4-Wheel Line Follower Rover is an Arduino UNO-based robotic vehicle designed for autonomous navigation using infrared sensing and motor control.

The system is designed to follow a black line on a white surface using an infrared sensor array. An ultrasonic sensor is included in the hardware design for obstacle detection.

The project demonstrates embedded systems programming, sensor interfacing, DC motor control and autonomous robotic navigation.

## Key Features

- Arduino UNO-based embedded control system.
- Four-wheel robotic platform.
- Infrared-based line detection.
- Black-line tracking on a white surface.
- DC motor direction and speed control.
- Ultrasonic sensor-based obstacle detection hardware.

## Hardware Components

| Component | Quantity |
|---|---:|
| Arduino UNO | 1 |
| L298N Motor Driver Modules | 4 (reported configuration) |
| DC Motors | 4 |
| Analog IR Sensor Array | 1 (5 sensors) |
| Ultrasonic Sensor | 1 |
| Robot Chassis | 1 |
| Power Supply | To be documented |

## Software and Technologies

- Arduino IDE
- Embedded C/C++ (Arduino framework)
- Arduino UNO
- Infrared sensing
- PWM motor control

## System Working Principle

### 1. Line Detection

The infrared sensors detect the contrast between the black tracking line and the white surface.

### 2. Sensor Processing

The Arduino processes sensor readings and determines the appropriate movement command.

### 3. Motor Control

Motor driver modules interface the Arduino with the DC motors, allowing control over motor direction and speed.

### 4. Obstacle Detection

The ultrasonic sensor is included in the hardware configuration to measure the distance to nearby objects. Its integration with the current firmware remains a development item.

## Repository Structure

```text
Line-Follower-Rover/
│
├── README.md
│
├── existing_line_follower.ino
│
├── Hardware/
│   ├── components.md
│   └── connections.md
│
├── Documentation/
│   ├── working-principle.md
│   └── flowchart.md
│
└── Images/
```

## Current Firmware Implementation

The available Arduino firmware implements line-following logic using three digital IR sensor inputs and two motor-control channels.

The reported five-sensor analog array, four-driver configuration and ultrasonic obstacle-avoidance functionality require further integration and hardware verification.

## Applications

- Autonomous mobile robotics
- Embedded systems development
- Sensor-based navigation
- Robotics and automation education

## Future Improvements

- Integrate all five IR sensor channels.
- Implement ultrasonic obstacle detection and avoidance.
- Complete four-motor driver integration.
- Improve line tracking using sensor calibration.
- Perform hardware testing and performance evaluation.

## Project Status

The physical rover was assembled and operated as a project. The current repository documents the available Arduino implementation, hardware configuration and ongoing firmware documentation.

## Author

Guru Charan

Arduino | Embedded Systems | Robotics
