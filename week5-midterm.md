# Mid-Term Project: Remixing in Communities of Practice

**Project Title -** Sensor Grass Capturing Movements  
---

## Overview

### Original Project:  
[Anemone Sensor (Silicone Circuit)](https://www.instructables.com/Anenome-Sensor-Silicone-Circuit/)

### Project Description:  

The original project involved mixing conductive and non-conductivelengths together so that when the hairs are brushed past, it makes a connection. The idea would be to make a version that could maybe be used in air or water to detect the passing of a mammal or fish.

---
## Revision Overview

### Element Chosen for Revision:  
I chose to modify the LED's response when the circuit is completed upon material contact and refined the material fabrication process to ensure smoother functionality.

### Reason for Revision:  
The primary goal of the sea anemone sensor is to observe the movement of marine life by imitating a sea anemone. However, the original project only lit up an LED as feedback, which seemed insufficient. My version will use an LED pixel strip to record the number of times marine creatures pass through the anemone.

---
## Supplies & Materials

### Components Used:  
- **Arduino Board**: Arduino Leonardo
- **Core Materials**: Platinum cure silicone, carbon fiber fabric roll
- **Tools**: Rubbing Alcohol, disposable cups (to mix in), mixing stick, paper straws
- **Output Components**: LED strip (Neopixel) 
- **Additional Materials**: Wires, breadboard, power supply, insulating tape, eco-friendly decorative paper strips


### Images:  
![image](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/0c3390c1-dbaf-4c4a-8115-93d329747aac)

I bought a Carbon Fiber Fabric Roll and cut it into pieces with scissors, but you can also purchase pre-chopped Carbon Fiber directly.


![image](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/3f6a242f-e418-42d0-913e-d993fa53f03c)

Shape the decorative strips so they remain upright. Choose straws that can be cut open to use as molds for the silicone strips.


![image](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/727ee57c-a651-4280-a2cc-a6aa326de2ce)


![image](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/8fb716f6-f3f4-4737-9103-49498e4ef3a1)


---

## Testing

![image](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/fa0c6564-dcce-4d78-a777-a0b94cdc17d8)

1. Cut the carbon fiber into pieces with scissors; they'll still be clumped together.

![image](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/f052230d-8ea9-499c-8825-959bde252aa2)

2. Spray a small amount of alcohol to disperse them into fine hair-like strands, then let them dry.

![image](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/cc991b6b-7692-4c37-ac37-3ea2ba14c178)

3. Mix Resin A and Resin B in a 1:1 ratio, stirring until the mixture turns gray.

![image](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/66509aea-e6a6-4011-a1dc-58a195c46913)

4. Attempted to use a plastic syringe for pouring, but the carbon fiber blocked the outlet, so I poured it directly instead.

![image](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/31d55162-f814-47b3-be82-3891a744f68c)

5. Cut paper straws, fill them with the mixed resin, and demold once the silicone sets.

![image](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/90457b85-152d-48dd-a4ac-9988e3e9737b)

6. Made a simple series circuit and successfully tested it.

---

## Formal Production

![image](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/d2fc86f2-e4d0-4d8b-a9b8-535649606eef)

1. The conductive sea anemone strips were too soft during testing, so I added wires to the molds to help them stand upright, enhancing conductivity.

![image](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/d145d885-cbbd-460c-9126-e4f6edb6b6ee)

2. After the silicone strips set and were demolded, I trimmed the exposed wires at both ends.

![image](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/2ffe4296-fad4-458f-b687-aa8093cd9b6f)

3. Created a simple rectangular base mold and neatly arranged the silicone strips inside.

![image](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/736eeb67-26bf-4f65-8aa2-20aa83f952c5)

4. Demolded the strips.

![image](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/2ae1ae30-564d-43e8-b408-a237334a2806)

5. Applied insulating tape in the middle of the silicone strips to prevent electrical conduction, then rolled them up.

![image](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/2dac49bf-234f-48ad-b106-0504ca1c1678)

6. Added decorative strips to prevent the silicone strips from touching and conducting when stationary. Secured the base, connecting wires to the bottom of two non-adjacent strips.
   
---

## Feedback

![image](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/ecdecd6b-5871-45f6-8f31-3f2396344597)

Got plenty of feedback from friends, highlighting areas for improvement in materials and conductivity.

---

## Video Demonstration

https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/17172cc0-c4d1-4ef7-b650-c14527c8d1e0

Sorry about the cluttered background in the demonstration video; it wasn’t very clean, but it still clearly shows the steps in the process.

---

## Arduino Code

```cpp
#include <Adafruit_NeoPixel.h>
#define PIN 6
#define NUMPIXELS 5  

Adafruit_NeoPixel pixels(NUMPIXELS, PIN, NEO_GRB + NEO_KHZ800);
int currentLED = 0;

void setup() {
  pixels.begin(); 
  pinMode(3, INPUT_PULLUP); 
}

void loop() {
  if (digitalRead(2) == LOW) {
    delay(50); 
    while (digitalRead(2) == LOW); 

    if (currentLED >= NUMPIXELS) {
      // Turn off all LEDs if all are on
      for (int i = 0; i < NUMPIXELS; i++) {
        pixels.setPixelColor(i, pixels.Color(0, 0, 0)); // Turn off LED
      }
      pixels.show(); 
      currentLED = 0; // Reset LED count
    } else {
      // Light up current LED
      pixels.setPixelColor(currentLED, pixels.Color(100, 50, 0)); // Light up LED
      pixels.show(); 
      currentLED++;
    }

    delay(1000); // Delay to avoid multiple reads
  }
}
```



---

## Design Justification 

The original idea for the anemone sensor project was pretty simple - just an LED light that turns on to show activity. While it worked, it wasn't very interactive or efficient with materials. So, I decided to redesign it using upcycled materials and added an Arduino for more complex interactions to make it better for the environment and education.Instead of just using a plain LED, I used an LED pixel strip. This makes the project more fun to look at and it can show more detailed information about marine life movement. I used things like paper coffee cups to make the plant-like structures, which helps show how we can reuse everyday items.

I also added a simple but effective series circuit, testing and tweaking it several times to make sure it works well. This makes the project easy for different skill levels to build. With these changes, the project not only helps observe marine life but also teaches about recycling and innovation in environmental conservation.This new approach makes the project more accessible, interactive, and good for the environment, reaching a wider audience.
