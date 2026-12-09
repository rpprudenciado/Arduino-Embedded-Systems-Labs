/*
PROGRAM NAME: DCMOTORPOT_PRUDENCIADO.ino
DESCRIPTION: Reads an analog value from a potentiometer on pin A0 and uses PWM to control the speed of a DC motor via an L293D motor driver.
AUTHOR: Prudenciado, Rhona-Mae
DATE COMPILED: DEC. 01, 2026

===============================================================================================
  DATE                                DESCRIPTION                         PROGRAMMER NAME
===============================================================================================
12/01/2026                              INITIAL                                RMP
===============================================================================================
*/

int in4 = 4, in3 = 3, potin = A0;
int inputValue = 0, speedValue = 0;

void setup() {
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  inputValue = analogRead(potin);
  speedValue = map(inputValue, 0, 1023, 0, 255);

  Serial.print("Input Value = ");
  Serial.print(inputValue);
  Serial.print("   Speed Value = ");
  Serial.println(speedValue);

  digitalWrite(in4, LOW);
  analogWrite(in3, speedValue);
  delay(100);
}
