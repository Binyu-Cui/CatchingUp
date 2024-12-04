# CATCHING UP!
###### Pcomp Final Project - Xiaoya Fan(24014203)     Binyu Cui(24007733)

## Overview

![overview](https://git.arts.ac.uk/24014203/Creative-Making-Notebook/assets/1366/2e434280-e633-402d-92da-255a8aaf8733)

The specific emotion chosen for our project is fear. CATCHING UP! is a light installation featuring shadow puppets and lantern carousel, depicting people being chased by ghosts. The shadows are in constant motion, with the frequency of their movement and the speed of the ghosts' rotation triggered by distance sensors and pressure sensors, respectively. The color change of the light strip is triggered by a touch sensor.

The ghosts symbolize not only the paranormal but also the internal fears that constantly chase and haunt people, causing continuous fear.


https://git.arts.ac.uk/24014203/Creative-Making-Notebook/assets/1366/f9a31027-b478-46e4-a445-17514df38430


(Sound ON 🔊🔊)
[video](https://git.arts.ac.uk/24014203/Creative-Making-Notebook/tree/main/images/final%20work%20video)

[Information Board (Presentation PDF)](https://git.arts.ac.uk/24014203/Creative-Making-Notebook/blob/main/Information%20Board.md) 

Comprehensive Guide to the Work Process  [Development process](https://git.arts.ac.uk/24014203/Creative-Making-Notebook/blob/main/Comprehensive%20Guide%20to%20the%20Work%20Process.md)

## Objectives  

CATCHING UP! aims to evoke intense fear within individuals. The purpose of the interactive elements in the installation is to encourage people to confront and overcome their inner fears. It emphasizes the importance of not avoiding what perpetuates fear, but rather using one's own strength to stop the things that frighten them.


## Inspirations 

**Lantern carousel**

The lantern carousel is a traditional Chinese craft often used for festive celebrations. It rotates the paper-cut pattern inside, projecting a constantly moving image. This dynamic visual effect echoes the constant movement of the shadows in the installation CATCHING UP!

**Shadow puppetry**

Shadow puppetry is a form of theatre that uses silhouettes of people to act out a story. Performers manipulate the shadow figures behind a white curtain, and the images are projected through lights. This art form conveys deep emotions through the changing shadows. Our work draws on shadow puppetry, symbolizing inner fear and the ghosts that constantly chase them through the movement of the shadows and changes in light.

**Interactive Behaviour**

Our work is also inspired by modern interactive art, particularly those that use sensors and real-time feedback to enhance the audience experience.

**The Symbol of Fear**

In psychology, fear is often used to explore the inner world of human beings. The work symbolizes people's deepest fears through the image of ghosts. These ghosts not only represent supernatural beings but also figurative representations of the inner fears that chase and haunt people all the time.

Together, these sources of inspiration form our work CATCHING UP!, which uses light, shadow, and interactive technology to create an art experience that is both frightening and thought-provoking.


## Technical Details  

#### Louder Speaker  
Sound is input through a Wireless 5.0 Audio Receiver Board and output to Louder Speaker.Background sound footsteps are thus created.

![蓝牙接收器](https://git.arts.ac.uk/24014203/Creative-Making-Notebook/assets/1366/936b472b-f598-4d61-8417-8e5419968ffb)
![扬声器](https://git.arts.ac.uk/24014203/Creative-Making-Notebook/assets/1366/d7521c89-3f6a-4dc9-997a-0e30f5febb0c)

(There is a 3W Full Range Audio Speaker, however, when filming the video, I used an external loudspeaker just to get better sound recordings).  

#### Touch sensor  
Touch sensor to control different changes of light. 

![触摸传感器](https://git.arts.ac.uk/24014203/Creative-Making-Notebook/assets/1366/12957441-c461-42cb-80b0-70e5a110e9f8)

#### Pressure Sensor
The pressure sensor controls the speed of the stepper motor. The higher the pressure, the more the motor slows down. This use of the pressure sensor fits the project, where the audience uses their power to make the ghosts stop chasing.  

![压力传感器](https://git.arts.ac.uk/24014203/Creative-Making-Notebook/assets/1366/9f69bccc-69fa-467f-bda3-6d24caa4aa9b)

#### Distance sensor 
The distance sensor controls the speed of the shadow movement. This sensor is highly accurate and fits the project perfectly, symbolizing the fear within the spectator. As the distance increases, the fear intensifies, causing the movement to speed up. 

![距离传感器](https://git.arts.ac.uk/24014203/Creative-Making-Notebook/assets/1366/1c3efaee-431a-448c-8cb9-78c141b53bac)

#### LED Strip  
Light strip, which change colors and brightness by touch sensor, enhance the visual effect. White and red were chosen, with white symbolizing restlessness and red symbolizing tension and fear. The changing colors and brightness of the light strips also serve as interactive feedback from the audience. 

![led](https://git.arts.ac.uk/24014203/Creative-Making-Notebook/assets/1366/10367580-e3ef-498b-b11f-796a505d675c)

#### Servo Motor  
Servo motors control the movement of the puppets. They have a fast response time and can adjust the speed and direction of the puppets' movements, providing greater stability.

![伺服电机](https://git.arts.ac.uk/24014203/Creative-Making-Notebook/assets/1366/5c29646e-464a-4856-89c3-f0858a7837b4)

#### Step Motor  
Stepper motors control the rotation of the lantern carousel's axle. The stepper motor ensures continuous rotation and keeps the axle steadily in a specific position, preventing it from moving easily.

![步进电机](https://git.arts.ac.uk/24014203/Creative-Making-Notebook/assets/1366/517af161-1329-4efb-97d1-e4b41d7edd01)

#### Schematic  
![电路图1](https://git.arts.ac.uk/24014203/Creative-Making-Notebook/assets/1366/da2aed35-3358-4f71-94df-6976b33223a0)

 [Arduino Code](https://git.arts.ac.uk/24014203/Creative-Making-Notebook/tree/main/arduino-code/final-code1)

![电路图2](https://git.arts.ac.uk/24014203/Creative-Making-Notebook/assets/1366/d46f43c5-93e3-4ce8-bc28-b689f72ca1f6)

[Arduino Code](https://git.arts.ac.uk/24014203/Creative-Making-Notebook/tree/main/arduino-code/final-code2)


## Future Development 
The project can be expanded and enhanced in the future as opportunities arise.

Firstly, we want to revisit the sound technology. Our initial attempts to control the background music volume with sound sensors were unsuccessful, so we aim to try again and achieve this. Additionally, we plan to incorporate different hardware technologies to create a more immersive experience.

In terms of artistic expression, we can update the dynamics of the projections to ensure they are constantly changing.


