/*
PROGRAM NAME: I2CLCD_PRUDENCIADO.ino
DESCRIPTION: This Arduino sketch initializes a 16x2 I2C LCD display at address 0x27 (decimal 39) with the backlight enabled, 
and prints "System Error" on the first row and "404" on the second row center-aligned every 2 seconds.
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

LiquidCrystal_I2C lcd(39, 16, 2);

int bandwidth = 9600;

void setup() {
  lcd.init();
  lcd.backlight();
  Serial.begin(bandwidth);
}

void loop() {
  // lcd.setCursor(col, row);
  lcd.setCursor(2, 0);
  lcd.print("System Error");
  lcd.setCursor(6, 1);
  lcd.print("404");
  delay(2000);
}
