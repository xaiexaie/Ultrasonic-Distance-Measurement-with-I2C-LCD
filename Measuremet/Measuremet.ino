#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27, 16, 2);

const int echoPin = 3;
const int trigPin = 4;

void setup() {
  lcd.init();
  lcd.clear();
  lcd.backlight();
  lcd.setCursor(3, 0);
  lcd.print("Ultrasonic ");
  lcd.setCursor(5, 1);
  lcd.print("Sensor ");

  pinMode(echoPin, INPUT);
  pinMode(trigPin, OUTPUT);
  delay(3000);
} 

void loop() {
  float distance = readDistance();
  float distance_inches = distance / 2.54;  //we simply divide the distance in centim by 2.54 since 1 in euqal 2.54

  lcd.setCursor(0, 0);
  lcd.print("DIST (cm): "); lcd.print(distance);
  lcd.setCursor(0, 1);
  lcd.print("DIST (in): "); lcd.print(distance_inches);

  delay(500); // nag add mig 500  milliseconds before the next sensor reading
}

float readDistance(){ // purpose ani niya is to perform a measurement and return the calcualted distance in cintemeters
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  float distance = pulseIn(echoPin, HIGH) * 0.0343 / 2;
  return distance;
}