#include <Adafruit_LiquidCrystal.h>

Adafruit_LiquidCrystal lcd(0);
bool loadOn = false;

void setup() {
  pinMode(7, OUTPUT);   // relay
  pinMode(8, OUTPUT);   // buzzer
  lcd.begin(16, 2);
  lcd.setBacklight(1);
}

void loop() {
  int voltage = map(analogRead(A0), 0, 1023, 0, 300);

  if (voltage < 200 || voltage > 250) {
    loadOn = false;                          // fault
  } else if (voltage >= 210 && voltage <= 240) {
    loadOn = true;                           // safe
  }

  digitalWrite(7, loadOn);
  digitalWrite(8, !loadOn);

  lcd.setCursor(0, 0);
  lcd.print("Voltage: ");
  lcd.print(voltage);
  lcd.print(" V   ");

  lcd.setCursor(0, 1);
  if (loadOn)             lcd.print("LOAD ON         ");
  else if (voltage < 210) lcd.print("UNDER VOLTAGE   ");
  else                    lcd.print("OVER VOLTAGE    ");

  delay(200);
}
