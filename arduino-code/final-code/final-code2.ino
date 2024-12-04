```cpp
#include <Servo.h>

Servo servo1;
Servo servo2;
const int trigPin = 10;
const int echoPin = 11;
const int servoPin1 = 9;
const int servoPin2 = 8;

long duration;
int distance;
int servoPos1 = 90; // Initial position for servo1 is 90 degrees
int servoPos2 = 90; // Initial position for servo2 is 90 degrees

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  servo1.attach(servoPin1);
  servo2.attach(servoPin2);
  Serial.begin(9600);
}

void loop() {
  // Send ultrasonic pulse
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Read the duration of the echo pulse
  duration = pulseIn(echoPin, HIGH, 30000); // Add timeout to prevent getting stuck

  if (duration == 0) {
    Serial.println("No pulse detected");
    return;
  }

  // Calculate the distance (cm)
  distance = duration * 0.034 / 2;
  Serial.print("Distance: ");
  Serial.println(distance);

  // Adjust servo motor speed based on distance (delay time)
  int servoDelay = map(distance, 0, 100, 10, 1000); // Closer distance, smaller delay, faster oscillation

  delay(servoDelay);

  // Control the position of servo1 and servo2, range from 0 degrees to 180 degrees
  servo1.write(servoPos1);
  servo2.write(servoPos2);

  // Toggle angle position
  servoPos1 = (servoPos1 == 0) ? 180 : 0; 
  servoPos2 = (servoPos2 == 0) ? 180 : 0; 
}
```
