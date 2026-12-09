# Arduino Embedded Systems Labs

> A curated collection of Arduino Uno C/C++ hardware experiments covering digital/analog I/O, PWM actuation, I2C LCD telemetry, environmental sensing, and DC motor speed control.

---

## Overview
This repository compiles hands-on embedded systems firmware labs built in **Arduino C/C++** (`Arduino Uno`). Each lab lives in its own Arduino-IDE-ready sketch folder with standardized header metadata, pinout summaries, and serial telemetry configurations.

## Technical Stack
- **Language:** C / C++ (Arduino Framework)
- **Microcontroller:** Arduino Uno (ATmega328P)
- **Libraries:** `Wire.h`, `LiquidCrystal_I2C.h`, `DHT11.h`
- **Development Tools:** Arduino IDE, Serial Monitor (`9600` baud), Breadboard / TinkerCAD

## Lab Index

| Lab | Sketch Folder | Focus & Peripherals | Key Pins / Bus |
| :--- | :--- | :--- | :--- |
| **01** | `labs/01-morse-sos/SOS_PRUDENCIADO` | Timed digital output (`SOS` Morse pulses) | `D2` -> LED (`220Ω` resistor) |
| **02** | `labs/02-pwm-led-dimmer/LED-DIMMER_PRUDENCIADO` | Analog potentiometer read -> PWM LED brightness | `A0` (Pot), `D6` (PWM LED) |
| **03** | `labs/03-photoresistor-sensor/PHOTORESISTOR_PRUDENCIADO` | Photoresistor (LDR) voltage divider + 3-tier threshold LEDs | `A5` (LDR + `10kΩ`), `D12`, `D8` |
| **04** | `labs/04-i2c-scanner-and-lcd/IC2ADDRSCANNER` | 7-bit I2C bus address scanner (`0x01`–`0x7E`) | `A4` (`SDA`), `A5` (`SCL`) |
| **04** | `labs/04-i2c-scanner-and-lcd/I2CLCD_PRUDENCIADO` | 16x2 I2C LCD initialization & formatted display | `I2C 0x27` (`SDA`/`SCL`) |

## Hardware Safety Notes
- Always place current-limiting resistors (e.g., `220Ω`) in series with LEDs and a `10kΩ` pull-down/voltage-divider resistor with the LDR.
- Never drive a DC motor directly from Arduino GPIO pins; route power and direction signals through a motor driver (`L293D`) with a shared common `GND`.
- Verify the I2C LCD backpack address (commonly `0x27` / decimal `39` or `0x3F`) using `IC2ADDRSCANNER` before uploading display sketches.

## Lab Demo Media

### Hardware Top-View Captures
- **Lab 02 — PWM LED Dimmer**
  ![PWM LED Dimmer Circuit](assets/02-pwm-led-dimmer.jpg)
- **Lab 03 — Photoresistor Light Sensor**
  ![Photoresistor Sensor Circuit](assets/03-photoresistor-sensor.jpg)

*(Note: Raw `.mp4` demonstration recordings are prepared separately for GitHub Release attachment to keep the repository lightweight.)*

## Getting Started

```bash
# 1. Clone the repository
git clone https://github.com/rpprudenciado/Arduino-Embedded-Systems-Labs.git

# 2. Navigate to the repository
cd Arduino-Embedded-Systems-Labs

# 3. Create your working branch before making edits
git checkout -b Feature/YourBranchName
```

Open any `.ino` file inside `labs/` using **Arduino IDE**, install `LiquidCrystal_I2C` and `DHT11` via the Library Manager if required, select your Arduino board/COM port, and upload.

## Attribution
- **Proponent:** Rhona-Mae P. Prudenciado
- **Course / Degree:** Programming Embedded Systems (`PEMBEDS`) / BSIT
- **Institution:** Asia Pacific College (APC)

## License
This project is for academic and personal portfolio demonstration.
