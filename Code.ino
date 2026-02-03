#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27,16,2); // check your LCD address

const int analogPin = A0;
const float Vref = 5.0;
const float ADCmax = 1023.0;
const float dividerFactor = 4.0; // Voltage Divider 0-20V → 0-5V

void setup() {
  lcd.init();
  lcd.backlight();
  lcd.print("Voltage Test");
  delay(1000);
  lcd.clear();
}

void loop() {
  int adcValue = analogRead(analogPin);
  float Vadc = (adcValue * Vref) / ADCmax;
  float Vin = Vadc * dividerFactor;

  lcd.setCursor(0,0);
  lcd.print("Vdiv=");
  lcd.print(Vin, 2);
  lcd.print(" V   ");
  
  delay(200); // update every 200ms
}
