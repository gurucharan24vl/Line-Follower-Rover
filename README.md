# 4-Wheel Line Follower Rover with Obstacle Detection

## Project Overview

This project involves the development of an Arduino UNO-based four-wheel robotic rover designed foir autonomous line following and obstacle detection.

The rover uses infrared sensors to identify and follow a black line on a white surface. An ultrasonic sensor is included for detecting obstacles in its path.

The project combines embedded systems, sensor interfacing, motor control and basic autonomous navigation.

## Hardware Components

| Component                  |                                   Quantity |
| -------------------------- | -----------------------------------------: |
| Arduino UNO                |                                          1 |
| L298N Motor Driver Modules | 4 (reported; configuration to be verified) |
| DC Motors                  |                                          4 |
| Analog IR Sensor Array     |                     1 (5 sensors reported) |
| Ultrasonic Sensor          |                                          1 |
| Robot Chassis              |                                          1 |
| Power Supply               |                           To be documented |

## Project Features

- Autonomous line-following concept.
- Black-line detection on a white surface.
- Four-wheel drive platform.
- Ultrasonic obstacle detection.
- Arduino-based embedded control.

## Working Principle

### 1. Line Detection

The infrared sensor array detects the contrast between the black line and the white background.

The sensor readings are processed by the Arduino UNO to determine the rover's position relative to the line.

### 2. Motor Control

The motor driver modules interface the Arduino with the DC motors and provide the required motor direction control.

### 3. Obstacle Detection

The ultrasonic sensor measures the distance to objects in front of the rover.

The obstacle avoidance response requires further verification against the original hardware implementation.

## Software

- Arduino IDE
- Arduino C/C++
- Arduino UNO platform

## Repository Structure

```text
Line-Follower-Rover/
│
├── README.md
├── Arduino_Code/
│   └── existing_line_follower/
│       └── existing_line_follower.ino
│
├── Hardware/
├── Documentation/
└── Images/
```

## Firmware Notes

The available recovered Arduino sketch uses three digital IR sensors and one L298N motor driver controlling left and right motor outputs.

The original five-sensor and four-driver hardware configuration has not yet been reconciled with this sketch.

The firmware is therefore preserved as recovered code and is not claimed to be the complete original four-motor implementation.

## Project Status

Hardware project completed previously. Original firmware and complete wiring documentation are unavailable. Software documentation and firmware reconstruction are in progress.

## Future Improvements

- Reconstruct and verify the complete four-motor firmware.
- Integrate five-channel IR sensor processing.
- Verify ultrasonic obstacle-handling behaviour.
- Document complete hardware connections.
- Add photographs and testing results.

## Author

Developed as an embedded systems and robotics project using Arduino UNO.
