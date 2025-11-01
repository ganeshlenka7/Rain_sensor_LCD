#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// ---------- LCD ----------
LiquidCrystal_I2C lcd(0x27, 16, 2);

// ---------- Rain Sensor Pins ----------
const int rainAnalog = A0;   // Analog output
const int rainDigital = 2;   // Digital output (LOW = Rain, HIGH = Sun)

// ---------- Custom Icons ----------
byte cloudIcon[8] = {B00100,B01110,B11111,B11111,B11111,B01110,B00100,B00000};
byte dropIcon[8]  = {B00100,B00100,B01010,B01010,B10001,B10001,B01110,B00000};
byte alertIcon[8] = {B00100,B01110,B10101,B10101,B10101,B01110,B00100,B00000};
byte sunIcon[8]   = {B00100,B10101,B01110,B11111,B01110,B10101,B00100,B00000};

void setup() {
  pinMode(rainDigital, INPUT);

  lcd.init();
  lcd.backlight();

  lcd.createChar(0, cloudIcon);
  lcd.createChar(1, dropIcon);
  lcd.createChar(2, alertIcon);
  lcd.createChar(3, sunIcon);

  lcd.setCursor(0, 0);
  lcd.write(byte(0));
  lcd.print(" Rain Sensor ");
  lcd.setCursor(0, 1);
  lcd.print(" Initializing...");
  delay(2000);
  lcd.clear();
}

void loop() {
  int analogVal = analogRead(rainAnalog);
  int digitalVal = digitalRead(rainDigital); // LOW = Rain, HIGH = Sun

  // Line 1: Analog value + bar graph
  lcd.setCursor(0, 0);
  lcd.write(byte(0));
  lcd.print(" A:");
  lcd.print(analogVal);
  lcd.print(" ");
  int barLength = map(analogVal, 0, 1023, 0, 10);
  lcd.setCursor(6, 0);
  for (int i = 0; i < 10; i++) {
    if (i < barLength) lcd.write(byte(255));
    else lcd.print(" ");
  }

  // Alert if heavy rain
  if (analogVal > 800 && digitalVal == LOW) {
    lcd.setCursor(13, 0);
    lcd.write(byte(2));
  } else {
    lcd.setCursor(13, 0);
    lcd.print(" ");
  }

  // Line 2: Digital value + status
  lcd.setCursor(0, 1);
  lcd.print("D:");
  lcd.print(digitalVal);
  lcd.print(" ");

  lcd.setCursor(4, 1);
  if (digitalVal == LOW) {
    lcd.print("Rain ");
    lcd.write(byte(1)); // Drop icon
  } else {
    lcd.print("Sun  ");
    lcd.write(byte(3)); // Sun icon
  }

  delay(500);
}
