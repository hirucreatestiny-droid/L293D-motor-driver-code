#include <AFMotor.h>

// Create motor objects
AF_DCMotor motor1(1);  // Motor connected to M1
AF_DCMotor motor2(2);  // Motor connected to M2

void setup() {
  Serial.begin(9600);
  
  // Set initial speed (0-255)
  motor1.setSpeed(200);
  motor2.setSpeed(200);
}

void loop() {
  Serial.println("Motors forward");
  motor1.run(FORWARD);
  motor2.run(FORWARD);
  delay(2000);

  Serial.println("Motors backward");
  motor1.run(BACKWARD);
  motor2.run(BACKWARD);
  delay(2000);

  Serial.println("Motors stop");
  motor1.run(RELEASE);  // Stop motor
  motor2.run(RELEASE);
  delay(1000);
}
