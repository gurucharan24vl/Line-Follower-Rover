# Working Principle and System Operation

## 1. Introduction

The Line Follower Rover is an Arduino UNO-based robotic platform designed for autonomous movement using infrared sensing and DC motor control.

The system is intended to follow a black line on a white surface while incorporating ultrasonic sensing for obstacle detection.

## 2. System Operation

The system consists of three main functional sections:

1. Sensor input and processing.
2. Decision-making and navigation.
3. Motor control and movement.

## 3. Infrared Sensor Operation

The infrared sensor system detects the contrast between the black tracking line and the white background.

The available Arduino firmware uses three digital sensor inputs:

- Left sensor
- Centre sensor
- Right sensor

The sensor readings are evaluated to determine the rover's movement direction.

## 4. Line Following Algorithm

The Arduino evaluates the three sensor states and selects a corresponding movement command.

| Left | Centre | Right | Movement |
|---|---|---|---|
| 1 | 1 | 1 | Forward |
| 1 | 1 | 0 | Left correction |
| 0 | 1 | 1 | Right correction |
| 0 | 1 | 0 | Forward |
| 1 | 0 | 0 | Left |
| 0 | 0 | 1 | Right |
| 0 | 0 | 0 | Line recovery |

Here, 1 represents line detection and 0 represents no line detection.

## 5. Motor Control Mechanism

The L298N motor driver receives control signals from the Arduino UNO.

The available firmware uses:

- Direction control through digital output pins.
- PWM signals for speed adjustment.
- Independent left and right motor speed commands.

This enables forward movement and differential steering.

## 6. Line Recovery Mechanism

The firmware stores the last detected turning direction.

When all three sensors lose the line, the recovery function attempts to turn towards the previously detected direction.

If no previous direction is available, the motors are stopped.

## 7. Ultrasonic Obstacle Detection

The reported hardware includes an ultrasonic sensor for distance measurement.

Its intended purpose is to detect objects in front of the rover.

The available Arduino firmware does not yet implement ultrasonic distance measurement or obstacle avoidance.

## 8. System Limitations

- The available firmware uses three digital IR sensors.
- The reported five-element analog IR array is not integrated in this firmware.
- The available motor-control implementation has two channels.
- The reported four-driver configuration requires verification.
- Ultrasonic obstacle-handling logic requires implementation.

## 9. Conclusion

The available firmware demonstrates sensor-based line tracking, directional decision-making, motor speed control and line recovery.

The system provides a foundation for further development of an integrated four-wheel autonomous robotic platform.
