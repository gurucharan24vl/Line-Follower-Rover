# Hardware Connections and Interfacing

## 1. System Architecture

The rover uses an Arduino UNO as its central controller. Sensor modules provide input signals, while motor driver modules interface the controller with the DC motors.

## 2. Arduino UNO Pin Configuration

### 2.1 Pin Assignments in Available Firmware

| Component | Signal | Arduino Pin |
|---|---|---|
| Left IR Sensor | Digital Output | D2 |
| Centre IR Sensor | Digital Output | D3 |
| Right IR Sensor | Digital Output | D4 |
| L298N | ENA | D5 |
| L298N | ENB | D6 |
| L298N | IN1 | D7 |
| L298N | IN2 | D8 |
| L298N | IN3 | D9 |
| L298N | IN4 | D10 |

These assignments describe the available three-digital-sensor and two-motor-channel firmware.

## 3. Infrared Sensor Interfacing

The reported hardware includes a five-element analog infrared sensor array.

Its intended function is to detect the contrast between a black tracking line and a white surface.

The original analog sensor pin assignments and calibration values are unavailable.

The current firmware instead uses three digital inputs on D2, D3 and D4.

## 4. Motor Driver Interfacing

The available firmware uses one L298N motor driver control interface.

The two motor channels are controlled using:

- Enable signals for PWM speed control.
- Input signals for motor direction control.

The reported four-module motor driver configuration requires separate wiring verification.

## 5. Ultrasonic Sensor Interfacing

The reported ultrasonic sensor is intended to measure the distance between the rover and nearby obstacles.

The original trigger and echo pin assignments are not available.

Ultrasonic sensing is not implemented in the available firmware.

## 6. Power and Ground Connections

The original power distribution arrangement is unavailable.

The following details require verification:

- Motor supply voltage.
- Arduino supply arrangement.
- Motor driver supply connections.
- Common ground connections.
- Current requirements of the motors.

## 7. Interfacing Verification

| Interface | Current Status |
|---|---|
| Arduino UNO | Reported hardware |
| Three digital IR inputs | Defined in firmware |
| Two motor control channels | Defined in firmware |
| Five analog IR inputs | Not defined in firmware |
| Four motor driver modules | Wiring unverified |
| Ultrasonic trigger and echo | Not defined in firmware |
| Power distribution | Unverified |

## 8. Conclusion

The interfacing architecture connects the Arduino UNO with the sensing and motor-driving subsystems.

Complete wiring verification is required before reproducing the reported four-wheel hardware configuration.
