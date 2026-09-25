// Motor Driver Pins (L293D)
#define M1_IN1 7
#define M1_IN2 8
#define M2_IN1 9
#define M2_IN2 10

// IR Sensors
#define LEFT_IR  2
#define RIGHT_IR 3

void setup()
{
  pinMode(M1_IN1, OUTPUT);
  pinMode(M1_IN2, OUTPUT);
  pinMode(M2_IN1, OUTPUT);
  pinMode(M2_IN2, OUTPUT);

  pinMode(LEFT_IR, INPUT);
  pinMode(RIGHT_IR, INPUT);

  Serial.begin(9600);
}

void loop()
{
  int leftSensor = digitalRead(LEFT_IR);
  int rightSensor = digitalRead(RIGHT_IR);

  Serial.print("Left: ");
  Serial.print(leftSensor);
  Serial.print("  Right: ");
  Serial.println(rightSensor);

  // Black line detected by both sensors
  if (leftSensor == LOW && rightSensor == LOW)
  {
    forward();
  }

  // Left sensor on line, right off line
  else if (leftSensor == LOW && rightSensor == HIGH)
  {
    turnLeft();
  }

  // Right sensor on line, left off line
  else if (leftSensor == HIGH && rightSensor == LOW)
  {
    turnRight();
  }

  // Both sensors off line
  else
  {
    stopMotors();
  }
}

// ---------------- Motor Functions ----------------

void forward()
{
  digitalWrite(M1_IN1, HIGH);
  digitalWrite(M1_IN2, LOW);

  digitalWrite(M2_IN1, HIGH);
  digitalWrite(M2_IN2, LOW);
}

void turnLeft()
{
  digitalWrite(M1_IN1, LOW);
  digitalWrite(M1_IN2, LOW);

  digitalWrite(M2_IN1, HIGH);
  digitalWrite(M2_IN2, LOW);
}

void turnRight()
{
  digitalWrite(M1_IN1, HIGH);
  digitalWrite(M1_IN2, LOW);

  digitalWrite(M2_IN1, LOW);
  digitalWrite(M2_IN2, LOW);
}

void stopMotors()
{
  digitalWrite(M1_IN1, LOW);
  digitalWrite(M1_IN2, LOW);

  digitalWrite(M2_IN1, LOW);
  digitalWrite(M2_IN2, LOW);
}
