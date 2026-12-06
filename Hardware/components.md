# Hardware Components and Specifications

## 1. Hardware Overview

The Line Follower Rover consists of an Arduino-based embedded control system, infrared sensing modules, motor driver circuits and a four-wheel DC motor platform.

The hardware is designed to support line tracking and obstacle detection.

## 2. Bill of Materials (BOM)

| S.No. | Component | Quantity | Function |
|---|---|---:|---|
| 1 | Arduino UNO | 1 | Central processing and control |
| 2 | L298N Motor Driver Modules | 4 (reported) | DC motor interfacing and control |
| 3 | DC Geared Motors | 4 | Mechanical movement |
| 4 | Analog IR Sensor Array | 1 (5 sensors) | Line detection |
| 5 | Ultrasonic Sensor | 1 | Distance measurement |
| 6 | Robot Chassis | 1 | Mechanical support |
| 7 | Power Supply | To be confirmed | Electrical power distribution |

## 3. Component Specifications and Functions

### 3.1 Arduino UNO

**Role:** Main controller

- Processes sensor input signals.
- Executes the line-following control algorithm.
- Generates motor control signals.
- Provides digital I/O and PWM interfaces.

### 3.2 L298N Motor Driver Modules

**Role:** Motor interfacing

- Interfaces the controller with DC motors.
- Controls motor rotation direction.
- Supports PWM-based speed control.
- Provides motor-driving capability.

The reported hardware configuration includes four motor driver modules. The exact motor-to-driver arrangement requires verification.

### 3.3 DC Geared Motors

**Role:** Mechanical actuation

- Convert electrical energy into mechanical rotation.
- Provide movement to the four-wheel platform.
- Enable forward and turning movements.

### 3.4 Analog Infrared Sensor Array

**Role:** Line detection

- Consists of five reported sensing elements.
- Detects surface contrast between black and white.
- Provides sensor information for navigation.

### 3.5 Ultrasonic Sensor

**Role:** Obstacle distance measurement

- Measures distance to nearby objects.
- Provides input for obstacle detection.
- Intended to support autonomous obstacle avoidance.

### 3.6 Robot Chassis

**Role:** Mechanical structure

- Supports the electronic components.
- Holds the motor and wheel assembly.
- Provides the physical platform for the rover.

### 3.7 Power Supply

**Role:** Electrical power distribution

The power supply provides electrical energy to the controller and motor-driving system. The original voltage ratings and power distribution arrangement require verification.

## 4. Hardware Integration

The Arduino UNO acts as the central controller. The sensing modules provide environmental information, while the motor driver modules interface with the DC motors.

The infrared sensing system is intended for line tracking, and the ultrasonic sensor is included for distance measurement and obstacle detection.

## 5. Configuration Verification

The reported hardware inventory and available firmware are not yet fully reconciled.

| Hardware feature | Documentation status |
|---|---|
| Arduino UNO | Reported |
| Four DC motors | Reported |
| Four L298N modules | Reported; arrangement unverified |
| Five-element analog IR array | Reported; wiring unverified |
| Ultrasonic sensor | Reported; integration unverified |
| Three digital IR inputs in firmware | Implemented |
| Two motor-control channels in firmware | Implemented |

## 6. Conclusion

The hardware combines embedded control, infrared sensing, motor interfacing and ultrasonic distance measurement to form a mobile robotic platform.

Further integration and verification are required to document the complete hardware configuration.
