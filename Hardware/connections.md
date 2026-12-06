# Hardware Connections

## 1. Controller

**Microcontroller:** Arduino UNO

The Arduino UNO acts as the central controller, processing sensor inputs and controlling motor driver signals.

## 2. Infrared Sensor Connections

**Sensor type:** Analog IR sensor array (5 sensors reported)

The sensor array is intended to detect a black line on a white surface.

The original five-channel wiring details are unavailable and require verification.

### Recovered Firmware Pin Configuration

| Sensor | Arduino Pin |
|---|---|
| Left | D2 |
| Center | D3 |
| Right | D4 |

Note: These are the three digital sensor inputs used in the recovered firmware, not verified connections for the original five-channel analog array.

## 3. Motor Driver Connections

**Driver:** L298N

The recovered firmware contains the following pin configuration:

| Signal | Arduino Pin |
|---|---|
| ENA | D5 |
| IN1 | D7 |
| IN2 | D8 |
| ENB | D6 |
| IN3 | D9 |
| IN4 | D10 |

These signals control two motor-output channels in the recovered sketch.

The original four-driver and four-motor wiring configuration remains unverified.

## 4. Ultrasonic Sensor

**Sensor:** Ultrasonic distance sensor

Purpose:
- Detect objects in front of the rover.
- Measure distance to nearby obstacles.
- Support obstacle detection functionality.

The original trigger and echo pin assignments are unavailable.

## 5. Power Supply

The original power supply arrangement has not been recovered.

The motor supply, controller supply and common ground connections require hardware verification.

## 6. Wiring Verification Status

| Connection | Status |
|---|---|
| Arduino UNO controller | Confirmed component |
| Three digital IR inputs | Confirmed in recovered firmware |
| Two motor control channels | Confirmed in recovered firmware |
| Five-channel analog IR wiring | Unverified |
| Four motor driver wiring | Unverified |
| Ultrasonic trigger/echo pins | Unverified |
| Power distribution | Unverified |

## Note

This document distinguishes recovered firmware pin assignments from the original hardware configuration. Unverified connections should not be treated as confirmed wiring.
