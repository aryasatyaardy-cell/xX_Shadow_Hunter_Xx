<img width="1230" height="679" alt="image" src="https://github.com/user-attachments/assets/24f83953-3536-4476-b827-1f5850619200" /><a id=BodyTitle></a>
# Body

Read the [note](#Note) first to understand my terms in this explanations

The overall design is a sandwhich where the shoulder joints (that hold X and Y servo for the shoulder) is in between the top and bottom body 


## Lower Body/Body (there's no upper/lower body back then, the "body" means lower body in the OnShape label)
<img width="1332" height="822" alt="image" src="https://github.com/user-attachments/assets/3bfc41b6-1b12-482b-97bc-60332c22c7e1" />

### This part will mount:
* **Shoulder joints** (the one that hold X and Y dof of the shoulder that connect the thigh to the body)
<br> Labelled by "A" which exist on every edge of it
* **ESP32-S3** (the brain)
<br> Labelled by "D" with measured indentation for the antenna
* **PCA9685** (shoulder join)
<br> Labelled by "B" with 4mm diameter holes on each edge with no tolerance, designed pasted from the pca9685 itself, so you can insert a 4mm screw tightly
* **GY-BMI160** (vibration sensor)
<br> Labelled by "C" with 3mm diameter holes on 2 side of it with no tolerance, measurements based on the actual BMI160 itself, so you can fit in a 3mm screw (but personally, I just use 4mm screw across all project and drill my way trough)
* **Side attachement** (to link and hold the top body)
<br> Labelled by "E" across all 4 sides of the body
<br> There's a tiny fitted room so the "neck" aka the side attachment can secure itself, you can secure it, with, you guess it, a 4mm screw and nut (it's already a no tolerance hole so you don't really need a nut tho), and also, because there's no tolerance, it's a secure fit without screw tho... but sure, you can use extra security (I don't reccomend it as it's such a hasle to debug your shadow hunter in the future)

<img width="605" height="489" alt="image" src="https://github.com/user-attachments/assets/5c5de653-2e84-4b40-9f9d-343e5aae355b" />
<img width="605" height="489" alt="image" src="https://github.com/user-attachments/assets/a982cf3c-b22d-4190-b840-593b98dff51b" />

## Upper Body/Head (idk why I named it "head" back then)
<img width="1230" height="679" alt="image" src="https://github.com/user-attachments/assets/8954909c-4bc0-4dca-8dd7-27a50e98a4e7" />

### This part will ount:
* **DHT22**
Labelled by E, screw the white part near circle labelled by A
* **MQ135**
The iron mesh thing pop out trough hole labelled by D cus that part get hot, really hot
* **LiPo Battery**
I use the long 20mm x 50mm 3.7v 1000mAH one
* **TP4056 Type-C Charger Port**
This is to regulate and charge electricity into the LiPo, labelled by nothing cus I didn't attach it to the upper body and just leave it hanging above cus it gets really hot
* **Step Up Boost DC-DC Fixed Output**
Labelled by B, set it to 5V to supply the ESP32-S3 and MQ135 (cus the sensor operate on 5v) 
* **INMP441**
Labelled by A, have the cable out first, trought the bottom, then attach the INMP441 from above, and pull the cable after connecting it with INMP441

<img width="1370" height="625" alt="image" src="https://github.com/user-attachments/assets/590597dd-1e91-4600-9827-587c24035d29" />

<a id=Note></a>
## Note
<img width="621" height="787" alt="image" src="https://github.com/user-attachments/assets/5e4c8505-de40-4c8f-a982-7f89c7b1fa85" />

I'm aware that this isn't the correct term for spider's body part but I will reffer to Shadow's arm part as such



- - - - -

<img width="1442" height="886" alt="Screenshot from 2026-12-01 11-28-04" src="https://github.com/user-attachments/assets/dc4bcdbb-911a-4492-b5ac-bbb5fb6c3a03" />

I made the body out of popsicle sticks first and design it well in OnShape
