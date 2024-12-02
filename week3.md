# Week 3

### Labs

  In the labs this week, We had some practical stuff:

- **Lab 1:** **Preparing Wire**  
  Soldering wires is fun, but it can be tricky to keep the wires steady, and I have to watch out for the high temperatures.
  
  ![f4b96c8795539e8238f3b801d96ae1d3](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/18408d5a-a5fd-4e54-8bbd-08d7cdbaee22)

  Level 1:
  Cut 3 bits of separate wire (around 3 - 5cm long), and solder them to themselves so they make a loop - make it nice and strong.

  ![IMG_1968](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/a7031a41-4b11-4816-a968-245ebc6d1db0)


  Level 2:
  
  I put together a simple circuit with soldered buttons.

  https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/4a1a6111-b701-43e1-a56d-88bae06c39b3
  
  https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/2bb1569e-8948-44bc-8117-b05f9331c2c0

---

- **Lab 2:** **DIY Bend Sensor**  
  
  ![7e474a69581b358b43152b2cfad75820](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/8f938a8d-a080-455d-8794-6e926a26b37e)
  
  ![IMG_1954](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/726a6cd6-52c3-4c19-b4a7-a5174af63608)

  https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/a7c4e6c1-cab0-48de-afdb-458e50d0a1dc

  It's really cool to see the data change with this simple sensor after some gluing and soldering.

---

- **Lab 3:** **Prototyping an Upcycled Device**

  I’m experimenting with a Soil Moisture Sensor to create a prototype, which is really new and exciting for me. Just the name alone brings to mind 
  thoughts about plants, nature, and environmental protection.

  Here's a simple concept: when the soil around plants dries out, they are often helpless. I plan to use recyclable materials to mimic plant leaves, 
  such as cutting the walls of a used paper coffee cup into strips shaped like plant leaves. I'll place a buzzer at the bottom of the cup to create a 
  "plant" that makes a sound when the Soil Moisture Sensor detects the soil beneath it is dry.

  For this project, I will use: an Arduino board, a Soil Moisture Sensor, a Piezo, a paper cup, some faux soil, and a breadboard.

  ![11](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/94a9215f-5fce-40a7-b0f9-2c3c7ca6b9b4)
  
  ![Neat Fyyran-Vihelmo](https://git.arts.ac.uk/24007733/PComp-Blog-2024/assets/1326/5eea565e-414b-4f1b-aba1-a4986f7225e0)

  ```cpp
  const int moistureSensorPin = A0; 
  const int buzzerPin = 9; 
  int sensorValue = 0;

  void setup() {
    Serial.begin(9600);
    pinMode(buzzerPin, OUTPUT);
  }

  void loop() {
    sensorValue = analogRead(moistureSensorPin); 
    Serial.print("Soil Moisture Value: ");
    Serial.println(sensorValue);

    if(sensorValue < 300) { 
      digitalWrite(buzzerPin, HIGH); 
    } else {
      digitalWrite(buzzerPin, LOW); 
    }

    delay(1000); 
  }
  ```





---

### Reading & Reflections

*Remixing as a Pathway to Computational Thinking* - This article got me thinking about how remixing can improve computational thinking. Remixing lets me build on existing projects and add my own creativity, which helps me understand computational concepts better. It lowers the learning barrier by allowing modifications to existing projects. Remixing also encourages social learning by sharing and learning from others' projects. Overall, remixing seems like a fun and effective way to boost my skills and creativity. In Lev Manovich's article "What Comes After Remix?", he discusses how remixing has evolved beyond just combining existing content to creating new meanings and cultural expressions. This aligns with my thoughts on how remixing not only aids in learning computational thinking but also fosters creativity and cultural exchange. It’s exciting to think about the possibilities remixing can open up, both in technology and culture.

---
### Project Development

I went through the materials and technical requirements for each project on the midterm list. A lot of the projects using LED lights look really cool, but I can't think of ways to make them better, and they don't seem very practical. Some projects are more about ideas, like criticizing how much we use our phones. I'm more focused on practical projects and considering the cost and time for prototyping, so I decided to go with the anemone sensor for my project.
