#include <LiquidCrystal.h>
#include <Servo.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);
Servo myServo;

const int TEMP_PIN = A0;
const int POT_PIN = A1;
const int SERVO_PIN = 9;

float tempC;
int setpoint;

void setup() {
  Serial.begin(9600);

  lcd.begin(16, 2);
  lcd.print("Smart Temp");
  lcd.setCursor(0,1);
  lcd.print("Controller");

  myServo.attach(SERVO_PIN);
  myServo.write(0);

  delay(2000);
  lcd.clear();
}

void loop() {

  // Read temperature
  int tempReading = analogRead(TEMP_PIN);
  float voltage = tempReading * (5.0 / 1023.0);

  // TMP36 formula
  tempC = (voltage - 0.5) * 100.0;

  // Read potentiometer
  int potReading = analogRead(POT_PIN);
  setpoint = map(potReading, 0, 1023, 15, 40);

  // Servo control
  if(tempC > setpoint) {
    myServo.write(180);   // cooling ON
  }
  else {
    myServo.write(0);     // cooling OFF
  }

  // LCD display
  lcd.setCursor(0,0);
  lcd.print("T:");
  lcd.print(tempC,1);
  lcd.print((char)223);
  lcd.print("C ");

  lcd.print("SP:");
  lcd.print(setpoint);
  lcd.print(" ");

  lcd.setCursor(0,1);

  if(tempC > setpoint){
    lcd.print("Cooling ON   ");
  }
  else{
    lcd.print("Heating Mode ");
  }

  // Serial Monitor
  Serial.print("Temp: ");
  Serial.print(tempC);
  Serial.print(" C  Setpoint: ");
  Serial.println(setpoint);

  delay(500);
}
