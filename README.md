# Lab 03 — Photoresistor (LDR) Light Sensor

> Ambient light detector using a photoresistor voltage divider and three brightness thresholds controlling two status LEDs.

---

## Overview
`PHOTORESISTOR_PRUDENCIADO.ino` reads analog light intensity from a Light-Dependent Resistor (LDR) on `A5` every `1000 ms`, classifies the environment into bright, average, or dark states at `9600` baud, and toggles two indicator LEDs accordingly.

## Hardware & Pinout

| Component | Arduino Pin | Notes |
| :--- | :--- | :--- |
| Photoresistor (LDR) + `10kΩ` Divider | `A5` (`LDRpin`) | Analog brightness input (`0–1023`) |
| Status LED 1 + `220Ω` Resistor | `D12` (`ledPin1`) | Turns on below bright threshold |
| Status LED 2 + `220Ω` Resistor | `D8` (`ledPin2`) | Turns on in low-light / dark state |

## Threshold Logic
- **`LDRValue > 450` (`It is quite light`):** `D12 LOW`, `D8 LOW`
- **`230–450` (`It is average light`):** `D12 HIGH`, `D8 LOW`
- **`LDRValue <= 229` (`It is pretty dark`):** `D12 HIGH`, `D8 HIGH`

## Circuit Capture
![Photoresistor Sensor Circuit](assets/03-photoresistor-sensor.jpg)

## Sketch File
- `labs/03-photoresistor-sensor/PHOTORESISTOR_PRUDENCIADO/PHOTORESISTOR_PRUDENCIADO.ino`

## Attribution
- **Proponent:** Rhona-Mae P. Prudenciado
- **Course / Degree:** Programming Embedded Systems (`PEMBEDS`) / BSIT
- **Institution:** Asia Pacific College (APC)