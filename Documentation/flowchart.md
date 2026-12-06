# Line Follower Rover – Algorithm Flowchart

## 1. Control Algorithm

The rover uses three digital infrared sensor inputs to determine its movement direction.

The Arduino evaluates the sensor combination and selects the corresponding motor-control function.

## 2. Flowchart

```mermaid
flowchart TD
    A([Start]) --> B[Initialize IR sensors and motor pins]
    B --> C[Read Left, Centre and Right sensors]
    C --> D[Display sensor readings]
    D --> E{L AND C AND R?}

    E -->|Yes| F[Move Forward]
    E -->|No| G{L AND C?}

    G -->|Yes| H[Left Correction]
    G -->|No| I{C AND R?}

    I -->|Yes| J[Right Correction]
    I -->|No| K{Centre Sensor?}

    K -->|Yes| F
    K -->|No| M{Left Sensor?}

    M -->|Yes| N[Turn Left]
    M -->|No| O{Right Sensor?}

    O -->|Yes| P[Turn Right]
    O -->|No| Q[Recover Line]

    F --> R[Delay 10 ms]
    H --> R
    J --> R
    N --> R
    P --> R
    Q --> R

    R --> C
```

## 3. Algorithm Explanation

1. Initialize the Arduino input and output pins.
2. Read the three infrared sensor values.
3. Convert sensor readings into Boolean line-detection states.
4. Evaluate the sensor combinations in the programmed order.
5. Select the appropriate motor movement.
6. If all sensors lose the line, execute the recovery function.
7. Repeat the process continuously.

## 4. Decision-Making Logic

The program uses conditional statements to determine the rover's movement.

- All three sensors detect the line: Move forward.
- Left and centre detect the line: Left correction.
- Centre and right detect the line: Right correction.
- Only centre detects the line: Move forward.
- Only left detects the line: Turn left.
- Only right detects the line: Turn right.
- No sensor detects the line: Execute line recovery.

## 5. Conclusion

The flowchart represents the decision-making process implemented in the Arduino line-following firmware. It illustrates how sensor feedback is translated into motor-control commands for autonomous line tracking.
