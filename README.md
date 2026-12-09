# Lab 02 — PWM LED Dimmer

> Analog-to-PWM brightness controller reading a potentiometer on `A0` to smoothly dim an LED on pin `D6`.

---

## Overview
`LED-DIMMER_PRUDENCIADO.ino` samples a `10-bit` analog voltage (`0–1023`) from a potentiometer, logs raw values to the Serial Monitor at `9600` baud, and scales the reading (`potVal / 4`) into an `8-bit` PWM duty cycle (`0–255`) on pin `D6`.

## Hardware & Pinout

| Component | Arduino Pin | Notes |
| :--- | :--- | :--- |
| Potentiometer (Wiper) | `A0` (`potPin`) | Outer pins wired to `5V` and `GND` |
| LED + `220Ω` Resistor | `D6` (PWM `~`) | Driven via `analogWrite(6, potVal / 4)` |
| Serial Telemetry | USB (`9600` baud) | Prints `potVal=...` every `2 ms` |

## Circuit Capture
![PWM LED Dimmer Circuit](assets/02-pwm-led-dimmer.jpg)

## Sketch File
- `labs/02-pwm-led-dimmer/LED-DIMMER_PRUDENCIADO/LED-DIMMER_PRUDENCIADO.ino`

## Attribution
- **Proponent:** Rhona-Mae P. Prudenciado
- **Course / Degree:** Programming Embedded Systems (`PEMBEDS`) / BSIT
- **Institution:** Asia Pacific College (APC)