#include <Servo.h>

Servo myServo;

int ldrLeft = A0;
int ldrRight = A4;

int servoPin = 9;
int pos = 90;  // initial position

int threshold = 50; // sensitivity

void setup() {
  myServo.attach(servoPin);
  myServo.write(pos);
  //Serial.begin(9600);
}

void loop() {
  int leftValue = analogRead(ldrLeft);
  int rightValue = analogRead(ldrRight);

  //Serial.print("Left: ");
  //Serial.print(leftValue);
 // Serial.print("  Right: ");
  //Serial.println(rightValue);

  int diff = leftValue - rightValue;

  if (abs(diff) > threshold) {
    if (leftValue > rightValue) {
      pos--;  // move left
    } else {
      pos++;  // move right
    }

    pos = constrain(pos, 0, 180);
    myServo.write(pos);
    delay(20);
  }

  delay(100);
}
