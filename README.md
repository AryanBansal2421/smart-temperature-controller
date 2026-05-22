# Smart-temperature-controller
Closed-loop temperature control system using Arduino, TMP36 and Servo-simulated in Tinkercad

## Components
| Component | Purpose |
|---|---|
| Arduino Uno | Control logic + ADC conversion |
| TMP36 Sensor | Analog temperature sensing |
| Servo Motor | Proportional actuator |
| LCD 16x2 | Live display |
| Potentiometer | Setpoint adjustment |

## How it works
TMP36 outputs voltage → Arduino ADC converts to Celsius
→ Compared to setpoint → Servo rotates proportionally.
10-bit ADC resolution = 4.88mV per step over 5V range.

## Circuit
<img width="1353" height="624" alt="image" src="https://github.com/user-attachments/assets/5b9cb9b4-0b1c-4044-b88e-6dff431b80df" />


## Tinkercad Simulation
https://drive.google.com/file/d/1ej-czS-UPn_IVcJjWFxQ2wsAL7IWHAs_/view?usp=sharing
