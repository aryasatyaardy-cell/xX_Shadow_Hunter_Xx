# List of Contents
* Body
* Upper body
* Legs
  * Shoulder joint
  * Thigh
  * calf

## Body
I designed the body around the parts, as such:
### Main body (bottom)

<img width="463" height="355" alt="image" src="https://github.com/user-attachments/assets/8f64e38e-5e6e-4bdd-b6f6-fc041b556391" />

**ESP32-S3 | 16mb PSRAM**
<br>
This is ESP32 on steroid, I use this to handle 2 servo + walking at the same time and extra GPIO pins, but you can try to use the normal ESP32

- - - - - 

<img width="418" height="312" alt="image" src="https://github.com/user-attachments/assets/456dd148-b778-414b-8833-608d84507c7e" />

**PCA9685**
<br>
16 channel servo driver, I use this as an expansion board for the ESP32 servo controll, this one only connect 2 pins (SDA and SCL for I2C connection) to your ESP, It's brain have two voltage input
* 3.7v for the brain
* 5-7.4v for the servos

- - - - -

<img width="334" height="395" alt="image" src="https://github.com/user-attachments/assets/7f9743e7-0a4a-4a39-b255-f0535a9c0aa0" />

GY-BMI160 6DOF Angular Velocity Gyroscope Sensor
<br>
It's a bit overkill to use this as "vibration sensor", but this sensor can output series of data to differentiate between big vibration and small vibration, so you can have an oscillating graph. This module can also be developed into more stuff, like Shadow Hunter understands its orientation, velocity, etc.

### Upper body (top)
<img width="457" height="453" alt="image" src="https://github.com/user-attachments/assets/50401519-9fb3-4acb-bc44-537025cda610" />

INMP441 (Mic/Sound sensor)
<br>
A digital output omnidirectional microphone, in this project, I only use it to send big and small sound to the webpage 

- - - - -

<img width="327" height="267" alt="image" src="https://github.com/user-attachments/assets/d4690fa3-c223-417c-8130-73718341dc60" />

MQ-135 (Air quality sensor)
<br>
This is a cheap air quality sensor but also limited to detecting an increase in pollutants, and only detect NH3 (ammonia), benzenne, smoke, and carbon dioxide,as a collective

- - - - -

<img width="426" height="374" alt="image" src="https://github.com/user-attachments/assets/11d79b2b-9bb5-4634-8ecb-331fac5a9ede" />

DHT22 (Temperature & Humidity sensor)
<br>
Why do I use this?
<br>
It's cheap and easy (already callibrated to celcius and humidity percentage)

- - - - -

<img width="437" height="193" alt="image" src="https://github.com/user-attachments/assets/2f175c6c-fcbf-4dd0-848b-0f2631f72b45" />

1S Li-Po Battery | 3.7v output | 1000mah capacity  
<br>
This is to power ESP32, INMP441, DHT22, PCA9685's brain part

- - - - -

<img width="399" height="215" alt="image" src="https://github.com/user-attachments/assets/47ce06ab-c98a-4743-8c44-603894f230b7" />

2S Li-Po Battery | 7.4v output | 2800mah capacity | max 40amps discharge
<br>
This battery is not that powerfull, and the legs/servos need more discharge

This is to power the leg servos trough PCA9685

- - - - -

<img width="371" height="315" alt="image" src="https://github.com/user-attachments/assets/283d024a-f0b9-43d7-b688-0d00e65f318d" />
 
Type-C 1S Li-Po charging module
<br>
To charge the 1S Li-Po Battery

- - - - -

<img width="484" height="315" alt="image" src="https://github.com/user-attachments/assets/6abccecc-0554-4098-a08d-7b2324159b65" />

Voltage stepdown from 5v to 3.4v
<br>
I connect the 1S Li-Po Battery trough this and then to the ESP32S3, so that it have a healthy voltage input :)

- - - - -

## Note
<img width="621" height="787" alt="image" src="https://github.com/user-attachments/assets/5e4c8505-de40-4c8f-a982-7f89c7b1fa85" />

I'm aware that this isn't the correct term for spider's body part but I will reffer to Shadow's arm part as such


<img width="1442" height="886" alt="Screenshot from 2026-12-01 11-28-04" src="https://github.com/user-attachments/assets/dc4bcdbb-911a-4492-b5ac-bbb5fb6c3a03" />

I made the body out of popsicle sticks first and design it well in OnShape
