/*
PROGRAM NAME: LCDTEMPHUM_PRUDENCIADO.ino
DESCRIPTION: Reads current temperature and humidity from a DHT11 sensor on pin 12, tracks minimum and maximum temperatures, and displays all values on a 16x2 I2C LCD.
AUTHOR: Prudenciado, Rhona-Mae
DATE COMPILED: NOV. 27, 2026

===============================================================================================
  DATE                                DESCRIPTION                         PROGRAMMER NAME
===============================================================================================
11/27/2026                              INITIAL                                RMP
===============================================================================================
*/

#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <DHT11.h>

#define DHTPIN 12

LiquidCrystal_I2C lcd(39, 16, 2);
DHT11 dht11(DHTPIN);

int bandwidth = 9600;
double minCelTmp = 30.0;
double maxCelTmp = 20.0;
double tmpCel = 0.0;
double humidity = 0.0;

byte downArrow[8] = {
  B00100,
  B00100,
  B00100,
  B00100,
  B10101,
  B01110,
  B00100,
  B00000
};

byte upArrow[8] = {
  B00100,
  B01110,
  B10101,
  B00100,
  B00100,
  B00100,
  B00100,
  B00000
};

void setup() {
  lcd.init();
  lcd.backlight();
  lcd.createChar(0, downArrow);
  lcd.createChar(1, upArrow);
  Serial.begin(bandwidth);
}

void loop() {
  tmpCel = dht11.readTemperature();
  humidity = dht11.readHumidity();

  if (tmpCel != 253 && tmpCel != 254) {
    if (tmpCel < minCelTmp) {
      minCelTmp = tmpCel;
    }
    if (tmpCel > maxCelTmp) {
      maxCelTmp = tmpCel;
    }
  }

  Serial.print("Temp: ");
  Serial.print(tmpCel, 1);
  Serial.print(" C | Humidity: ");
  Serial.print(humidity, 2);
  Serial.print(" % | Min: ");
  Serial.print(minCelTmp, 1);
  Serial.print(" C | Max: ");
  Serial.print(maxCelTmp, 1);
  Serial.println(" C");

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("T:");
  lcd.print(tmpCel, 1);
  lcd.print((char)223);
  lcd.print("C");

  lcd.setCursor(9, 0);
  lcd.print("H:");
  lcd.print(humidity, 1);
  lcd.print("%");

  lcd.setCursor(0, 1);
  lcd.write(byte(0));
  lcd.print(minCelTmp, 1);
  lcd.print((char)223);
  lcd.print("C");

  lcd.setCursor(9, 1);
  lcd.write(byte(1));
  lcd.print(maxCelTmp, 1);
  lcd.print((char)223);
  lcd.print("C");

  delay(2000);
}
