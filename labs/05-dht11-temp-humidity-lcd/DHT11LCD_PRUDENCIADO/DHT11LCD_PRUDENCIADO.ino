/*
PROGRAM NAME: DHT11LCD_PRUDENCIADO.ino
DESCRIPTION: Reads temperature and humidity from a DHT11 sensor and displays the readings on a 16x2 I2C LCD and the Serial Monitor every 2 seconds.
AUTHOR: Prudenciado, Rhona-Mae
DATE COMPILED: NOV. 24, 2026

===============================================================================================
  DATE                                DESCRIPTION                         PROGRAMMER NAME
===============================================================================================
11/24/2026                              INITIAL                                RMP
===============================================================================================
*/

#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <DHT11.h>

LiquidCrystal_I2C lcd(39, 16, 2);
DHT11 dht11(2); // Change 2 if your DHT11 DATA pin is connected to a different digital pin

int bandwidth = 9600;
double temperature = 0.0;
double humidity = 0.0;

void setup() {
  Wire.begin();
  lcd.init();
  lcd.backlight();
  Serial.begin(bandwidth);
}

void loop() {
  // lcd.setCursor(col, row);
  temperature = dht11.readTemperature();
  humidity = dht11.readHumidity();

  lcd.setCursor(0, 0);
  lcd.print("Temp: ");
  lcd.print(temperature, 1);
  lcd.print((char)223); // Degree symbol (°)
  lcd.print("C   ");

  lcd.setCursor(0, 1);
  lcd.print("Hum:  ");
  lcd.print(humidity, 1);
  lcd.print("%   ");

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.print(" C | Humidity: ");
  Serial.print(humidity);
  Serial.println(" %");

  delay(2000);
}
