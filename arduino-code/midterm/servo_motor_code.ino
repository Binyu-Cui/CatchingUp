#include <Adafruit_NeoPixel.h>
#define PIN 6
#define NUMPIXELS 5  // Number of LEDs on the strip

Adafruit_NeoPixel pixels(NUMPIXELS, PIN, NEO_GRB + NEO_KHZ800);
int currentLED = 0;

void setup() {
  pixels.begin(); // Initialize NeoPixel library
  pinMode(2, INPUT_PULLUP); // Button pin
}

void loop() {
  if (digitalRead(2) == LOW) {
    delay(50); // Debounce the button
    while (digitalRead(2) == LOW); // Wait for button release
    
    if (currentLED >= NUMPIXELS) {
      // If all LEDs are on, turn them all off when button is pressed again
      for (int i = 0; i < NUMPIXELS; i++) {
        pixels.setPixelColor(i, pixels.Color(0, 0, 0)); // Turn off LED
      }
      pixels.show(); // Update display
      currentLED = 0; // Reset current LED counter
    } else {
      // Light up the current LED
      pixels.setPixelColor(currentLED, pixels.Color(255, 0, 0)); // Turn on LED
      pixels.show(); // Update display
      currentLED++;
    }
    
    delay(1000); // Add delay to avoid multiple button reads
  }
}
