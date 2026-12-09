/*
PROGRAM NAME: SOS_PRUDENCIADO.ino
DESCRIPTION: This Arduino code continuously transmits the SOS distress signal using an output pin that lights up 
the LED, where short pulses represent dots ("S") and long pulses represent dashes ("O"), separated by a pause.
AUTHOR: Prudenciado, Rhona-Mae
DATE COMPILED: OCT. 30, 2026

===============================================================================================
  DATE                                DESCRIPTION                         PROGRAMMER NAME
===============================================================================================
10/20/2026                              INITIAL                                RMP
===============================================================================================
*/

int outPin = 2;
int shortDelay = 100;
int longDelay = 1000;
int delimeter = 2000;

void setup() {
  pinMode(outPin, OUTPUT);
}

void loop() {
  // Short Delay (S)
  for (int i = 0; i < 3; i++) {
    digitalWrite(outPin, HIGH);
    delay(shortDelay);
    digitalWrite(outPin, LOW);
    delay(shortDelay);
  }
  // Long Delay (O)
  for (int i = 0; i < 3; i++) {
    digitalWrite(outPin, HIGH);
    delay(longDelay);
    digitalWrite(outPin, LOW);
    delay(shortDelay);
  }
  // Short Delay (S)
  for (int i = 0; i < 3; i++) {
    digitalWrite(outPin, HIGH);
    delay(shortDelay);
    digitalWrite(outPin, LOW);
    delay(shortDelay);
  }
  delay(delimeter);
}
