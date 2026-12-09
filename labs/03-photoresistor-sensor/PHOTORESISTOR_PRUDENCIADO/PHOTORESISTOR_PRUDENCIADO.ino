/*
PROGRAM NAME: PHOTORESISTOR_PRUDENCIADO.ino
DESCRIPTION: This Arduino sketch reads analog light intensity values from a photoresistor (LDR) connected to pin A5, 
prints the readings and light level status to the Serial Monitor, and controls two LEDs (pins 12 and 8) based on brightness thresholds.
AUTHOR: Prudenciado, Rhona-Mae
DATE COMPILED: NOV. 23, 2026

===============================================================================================
  DATE                                DESCRIPTION                         PROGRAMMER NAME
===============================================================================================
11/23/2026                              INITIAL                                RMP
===============================================================================================
*/

int ledPin1 = 12, ledPin2 = 8, LDRpin = A5, LDRValue = 0,
    quiteLight = 450, aveLightMin = 229, aveLightMax = 451,
    delayTime = 1000, bandwidth = 9600;

void setup() {
  pinMode(ledPin1, OUTPUT);
  pinMode(ledPin2, OUTPUT);
  Serial.begin(bandwidth);
}

void loop() {
  LDRValue = analogRead(LDRpin);
  Serial.println(LDRValue);
  if (LDRValue > quiteLight) {
    Serial.println("It is quite light");
    digitalWrite(ledPin1, LOW);
    digitalWrite(ledPin2, LOW);
  } else if (LDRValue > aveLightMin) {
    Serial.println("It is average light");
    digitalWrite(ledPin1, HIGH);
    digitalWrite(ledPin2, LOW);
  } else {
    Serial.println("It is pretty dark");
    digitalWrite(ledPin1, HIGH);
    digitalWrite(ledPin2, HIGH);
  }
  delay(delayTime);
}
