
/*
  PROJECT: Arduino Line Follower Rover
  CONTROLLER: Arduino UNO
  MOTOR DRIVER: L298N
  SENSORS: 3 Digital IR Sensors
*/

#define IR_LEFT    2
#define IR_CENTER  3
#define IR_RIGHT   4

// L298N Motor Driver Pins
#define ENA 5
#define IN1 7
#define IN2 8

#define ENB 6
#define IN3 9
#define IN4 10

// Adjust according to your IR sensor output.
// Most digital IR modules output LOW on black.
#define LINE_DETECTED LOW

// Motor speeds
int baseSpeed = 150;
int turnSpeed = 170;
int slowSpeed = 90;

// Last detected turning direction
int lastDirection = 0;

// Motor control function
void setMotor(int leftSpeed, int rightSpeed) {

  leftSpeed = constrain(leftSpeed, -255, 255);
  rightSpeed = constrain(rightSpeed, -255, 255);

  // Left motor
  if (leftSpeed >= 0) {
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, LOW);
  }
  else {
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, HIGH);
  }

  // Right motor
  if (rightSpeed >= 0) {
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, LOW);
  }
  else {
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, HIGH);
  }

  analogWrite(ENA, abs(leftSpeed));
  analogWrite(ENB, abs(rightSpeed));
}

void moveForward() {
  setMotor(baseSpeed, baseSpeed);
}

void turnLeft() {
  setMotor(slowSpeed, turnSpeed);
  lastDirection = -1;
}

void turnRight() {
  setMotor(turnSpeed, slowSpeed);
  lastDirection = 1;
}

void stopRobot() {
  setMotor(0, 0);
}

void recoverLine() {

  if (lastDirection == -1) {
    setMotor(-100, 130);
  }
  else if (lastDirection == 1) {
    setMotor(130, -100);
  }
  else {
    stopRobot();
  }
}

void setup() {

  pinMode(IR_LEFT, INPUT);
  pinMode(IR_CENTER, INPUT);
  pinMode(IR_RIGHT, INPUT);

  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  Serial.begin(9600);

  stopRobot();
}

void loop() {

  int leftSensor = digitalRead(IR_LEFT);
  int centerSensor = digitalRead(IR_CENTER);
  int rightSensor = digitalRead(IR_RIGHT);

  bool L = (leftSensor == LINE_DETECTED);
  bool C = (centerSensor == LINE_DETECTED);
  bool R = (rightSensor == LINE_DETECTED);

  // Display sensor readings
  Serial.print("L: ");
  Serial.print(L);

  Serial.print(" C: ");
  Serial.print(C);

  Serial.print(" R: ");
  Serial.println(R);

  // Line following logic

  if (L && C && R) {
    moveForward();
  }

  else if (L && C) {
    setMotor(slowSpeed, baseSpeed);
    lastDirection = -1;
  }

  else if (C && R) {
    setMotor(baseSpeed, slowSpeed);
    lastDirection = 1;
  }

  else if (C) {
    moveForward();
  }

  else if (L) {
    turnLeft();
  }

  else if (R) {
    turnRight();
  }

  else {
    recoverLine();
  }

  delay(10);
}
