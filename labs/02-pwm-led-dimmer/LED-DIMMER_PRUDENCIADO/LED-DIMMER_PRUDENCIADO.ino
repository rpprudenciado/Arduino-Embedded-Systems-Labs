/*
PROGRAM NAME: LED-DIMMER_PRUDENCIADO.ino
DESCRIPTION: This Arduino sketch reads an analog value from a potentiometer connected to pin A0, prints the reading to the Serial Monitor, 
and uses PWM on pin 6 to control the LED output intensity.
AUTHOR: Prudenciado, Rhona-Mae
DATE COMPILED: NOV. 23, 2026

===============================================================================================
  DATE                                DESCRIPTION                         PROGRAMMER NAME
===============================================================================================
11/23/2026                              INITIAL                                RMP
===============================================================================================
*/

int potPin = A0, bandwidth = 9600, potVal = 0;
int delayTime = 2;

void setup() {
  Serial.begin(bandwidth);
  pinMode(6, OUTPUT);
}

void loop() {
  potVal = analogRead(potPin);
  Serial.print("potVal=");
  Serial.println(potVal);
  analogWrite(6, potVal / 4);
  delay(delayTime);
}
