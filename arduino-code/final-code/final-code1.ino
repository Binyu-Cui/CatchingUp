#include <Stepper.h>
#include <Adafruit_NeoPixel.h>

// Stepper motor 
const int stepsPerRevolution = 200;  
Stepper myStepper(stepsPerRevolution, 8, 9, 10, 11);  
const int pressurePin = A0;  
const int maxSpeed = 100;  // Maximum speed
const int minSpeed = 70;   // Minimum speed

// LED strip 
#define LED_PIN    6        // Arduino pin connected to the LED strip
#define NUM_LEDS   24       // Number of LEDs 

// Touch sensor 
#define TOUCH_PIN  5        // Pin connected to the touch sensor

Adafruit_NeoPixel strip = Adafruit_NeoPixel(NUM_LEDS, LED_PIN, NEO_GRB + NEO_KHZ800);

int touchCount = 0;         // Touch count
bool isRedBlinking = false; // Red blinking state
bool touchState = false;    // Current touch state
bool lastTouchState = false; // Previous touch state

void setup() {
  pinMode(TOUCH_PIN, INPUT); // Set touch sensor pin as input
  strip.begin();             // Initialize the LED strip
  strip.show();              // Ensure the LED strip is off 

  myStepper.setSpeed(maxSpeed); // Initialize stepper motor speed
}

void loop() {
  // Detect the state of the touch sensor
  touchState = digitalRead(TOUCH_PIN);

  // Detect if the touch state has changed (rising edge trigger)
  if (touchState && !lastTouchState) {
    touchCount++;
    if (touchCount > 4) {
      touchCount = 1; // Reset count
    }
  
    delay(500); // Prevent touch signal bouncing
  }
  lastTouchState = touchState;

  switch (touchCount) {
    case 1:
      // Turn on white light
      for (int i = 0; i < NUM_LEDS; i++) {
        strip.setPixelColor(i, strip.Color(255, 255, 255)); 
      }
      strip.show();
      isRedBlinking = false;
      break;
    case 2:
      // Red blinking
      isRedBlinking = true;
      break;
    case 3:
      // Turn on white light
      for (int i = 0; i < NUM_LEDS; i++) {
        strip.setPixelColor(i, strip.Color(255, 255, 255)); 
      }
      strip.show();
      isRedBlinking = false;
      break;
    case 4:
      // Turn off the LED strip
      for (int i = 0; i < NUM_LEDS; i++) {
        strip.setPixelColor(i, strip.Color(0, 0, 0)); 
      }
      strip.show();
      isRedBlinking = false;
      break;
  }

  if (isRedBlinking) {
    for (int i = 0; i < NUM_LEDS; i++) {
      strip.setPixelColor(i, strip.Color(255, 0, 0)); // Red
    }
    strip.show();
    delay(500);
    for (int i = 0; i < NUM_LEDS; i++) {
      strip.setPixelColor(i, strip.Color(0, 0, 0)); // Off
    }
    strip.show();
    delay(500);
  }

  // Read the value from the pressure sensor and adjust the stepper motor speed
  int sensorValue = analogRead(pressurePin);  
  int motorSpeed = map(sensorValue, 0, 1023, minSpeed, maxSpeed); 
  myStepper.setSpeed(motorSpeed);  // Set the speed of the stepper motor
  myStepper.step(stepsPerRevolution / 10);  // Rotate the stepper motor by a certain number of steps
  
  delay(10);  // Adjust delay to control speed
}