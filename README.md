# Lab 06 — DC Motor Direction & PWM Speed Control

> Bidirectional DC motor switching and potentiometer-driven PWM speed regulation using an `L293D` motor driver.

---

## Overview
1. **`DCMOTOR_PRUDENCIADO.ino`:** Drives outputs `D12` (`out1`) and `D8` (`out2`) in a timed cycle: Clockwise (`5000 ms`) -> Stop (`1000 ms`) -> Counterclockwise (`5000 ms`) -> Stop (`1000 ms`).
2. **`DCMOTORPOT_PRUDENCIADO.ino`:** Samples a potentiometer on `A0` (`0–1023`), maps the value to a `0–255` PWM duty cycle via `map()`, drives an `L293D` input pair (`D3` PWM / `D4` LOW), and prints `Input Value` and `Speed Value` at `9600` baud every `100 ms`.

## Hardware & Pinout

| Component | Arduino Pin | Notes |
| :--- | :--- | :--- |
| Motor Driver Direction (`DCMOTOR`) | `D12`, `D8` | Controls CW / Stop / CCW states |
| `L293D` Inputs (`DCMOTORPOT`) | `D3` (`in3` PWM), `D4` (`in4` LOW) | Requires external/motor supply + common `GND` |
| Potentiometer Wiper | `A0` (`potin`) | Mapped `0–1023` -> `0–255` |

## Circuit Capture
![DC Motor Potentiometer Circuit](assets/06-dc-motor-potentiometer.jpg)

## Sketch Files
- `labs/06-dc-motor-control/DCMOTOR_PRUDENCIADO/DCMOTOR_PRUDENCIADO.ino`
- `labs/06-dc-motor-control/DCMOTORPOT_PRUDENCIADO/DCMOTORPOT_PRUDENCIADO.ino`

## Attribution
- **Proponent:** Rhona-Mae P. Prudenciado
- **Course / Degree:** Programming Embedded Systems (`PEMBEDS`) / BSIT
- **Institution:** Asia Pacific College (APC)