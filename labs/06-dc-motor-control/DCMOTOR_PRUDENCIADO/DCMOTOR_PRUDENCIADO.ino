/*
PROGRAM NAME: DCMOTOR_PRUDENCIADO.ino
DESCRIPTION: DC Motor spins clockwise for 5 seconds, stops for 1 second, spins counterclockwise for 5 seconds, and stops for 1 second.
AUTHOR: Prudenciado, Rhona-Mae
DATE COMPILED: DEC. 01, 2026

===============================================================================================
  DATE                                DESCRIPTION                         PROGRAMMER NAME
===============================================================================================
12/01/2026                              INITIAL                                RMP
===============================================================================================
*/

const int out1 = 12;
const int out2 = 8;
const int delayTime1 = 1000;
const int delayTime2 = 5000;

void setup() {
  pinMode(out1, OUTPUT);
  pinMode(out2, OUTPUT);
}

void loop() {
  // Clockwise for 5 seconds
  digitalWrite(out1, HIGH);
  digitalWrite(out2, LOW);
  delay(delayTime2);

  // Stop for 1 second
  digitalWrite(out1, LOW);
  digitalWrite(out2, LOW);
  delay(delayTime1);

  // Counterclockwise for 5 seconds
  digitalWrite(out1, LOW);
  digitalWrite(out2, HIGH);
  delay(delayTime2);

  // Stop for 1 second
  digitalWrite(out1, LOW);
  digitalWrite(out2, LOW);
  delay(delayTime1);
}
