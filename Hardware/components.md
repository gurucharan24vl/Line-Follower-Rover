# Hardware Components

## Components Used

| Component | Quantity | Purpose |
|---|---:|---|
| Arduino UNO | 1 | Main microcontroller |
| L298N Motor Driver Modules | 4 (reported; verify configuration) | DC motor control |
| DC Motors | 4 | Rover movement |
| Analog IR Sensor Array | 1 (5 sensors reported) | Line detection |
| Ultrasonic Sensor | 1 | Obstacle distance detection |
| Robot Chassis | 1 | Mechanical structure |
| Power Supply | To be confirmed | System power |

## Component Functions

### Arduino UNO
Acts as the main controller and processes sensor inputs to determine rover movement.

### L298N Motor Driver
Interfaces the Arduino with DC motors and controls motor direction.

### Infrared Sensor Array
Detects the contrast between a black line and a white surface.

### Ultrasonic Sensor
Measures the distance between the rover and nearby obstacles.

### DC Motors
Provide mechanical movement to the four-wheel rover.

## Verification Notes

The recovered firmware currently documents three digital IR sensors and one L298N controlling two motor outputs.

The reported five-channel analog sensor array and four-driver configuration require further hardware verification.
