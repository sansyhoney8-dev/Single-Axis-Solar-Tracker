#include <Servo.h>

Servo solarServo;

// Pin definitions
const int ldrLeftPin = A0;   // Left LDR connected to Analog Pin A0
const int ldrRightPin = A1;  // Right LDR connected to Analog Pin A1
const int servoPin = 9;      // Servo signal wire connected to Digital Pin 9

// Variables
int servoPos = 90;           // Initial servo position (center)
int tolerance = 30;          // Threshold to prevent jittering/oscillation

void setup() {
  Serial.begin(9600);
  solarServo.attach(servoPin);
  solarServo.write(servoPos);
  delay(1000);
}

void loop() {
  // Read light intensity from both LDRs
  int leftValue = analogRead(ldrLeftPin);
  int rightValue = analogRead(ldrRightPin);

  // Calculate the difference between the two sensors
  int diff = leftValue - rightValue;

  // Print values to Serial Monitor for debugging
  Serial.print("Left: ");
  Serial.print(leftValue);
  Serial.print(" | Right: ");
  Serial.print(rightValue);
  Serial.print(" | Servo Angle: ");
  Serial.println(servoPos);

  // Move servo toward the brighter side if difference exceeds tolerance
  if (diff > tolerance) {
    if (servoPos < 170) {
      servoPos++;
      solarServo.write(servoPos);
    }
  } else if (diff < -tolerance) {
    if (servoPos > 10) {
      servoPos--;
      solarServo.write(servoPos);
    }
  }

  delay(20); // Smooth movement delay
}
