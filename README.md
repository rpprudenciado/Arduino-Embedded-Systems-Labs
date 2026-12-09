# Lab 01 — Morse Code SOS Signal

> Timed digital output experiment transmitting the international `SOS` distress pattern through an LED indicator on Arduino Uno.

---

## Overview
`SOS_PRUDENCIADO.ino` drives a digital output pin in a repeating Morse code cycle: three short `100 ms` pulses (`S`), three long `1000 ms` pulses (`O`), three short `100 ms` pulses (`S`), followed by a `2000 ms` pause before repeating.

## Hardware & Pinout

| Component | Arduino Pin | Notes |
| :--- | :--- | :--- |
| LED (Anode `+`) | `D2` (`outPin`) | Configured as `OUTPUT` |
| Current-Limiting Resistor | `220Ω` in series | Connects LED cathode `-` to `GND` |

## Signal Timing Breakdown
- **Dot (`S`):** `HIGH` for `100 ms`, `LOW` for `100 ms` (repeated 3 times)
- **Dash (`O`):** `HIGH` for `1000 ms`, `LOW` for `100 ms` (repeated 3 times)
- **Cycle Delimiter:** `2000 ms` off-state pause between transmissions

## Sketch File
- `labs/01-morse-sos/SOS_PRUDENCIADO/SOS_PRUDENCIADO.ino`

## Attribution
- **Proponent:** Rhona-Mae P. Prudenciado
- **Course / Degree:** Programming Embedded Systems (`PEMBEDS`) / BSIT
- **Institution:** Asia Pacific College (APC)