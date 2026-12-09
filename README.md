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
| **05** | `labs/05-dht11-temp-humidity-lcd/DHT11LCD_PRUDENCIADO` | Live DHT11 temperature & humidity on 16x2 I2C LCD | `D2` (`DHT11`), `I2C 0x27` |
| **05** | `labs/05-dht11-temp-humidity-lcd/LCDTEMPHUM_PRUDENCIADO` | DHT11 live telemetry + min/max tracking & custom LCD arrows | `D12` (`DHT11`), `I2C 0x27` |
| **06** | `labs/06-dc-motor-control/DCMOTOR_PRUDENCIADO` | Bidirectional DC motor rotation (CW / Stop / CCW) | `D12`, `D8` (Motor Driver) |
| **06** | `labs/06-dc-motor-control/DCMOTORPOT_PRUDENCIADO` | Potentiometer-mapped (`0–1023` -> `0–255`) PWM motor speed via `L293D` | `A0` (Pot), `D3` (PWM), `D4` (`L293D`) |

## Hardware Safety Notes
- Always place current-limiting resistors (e.g., `220Ω`) in series with LEDs and a `10kΩ` pull-down/voltage-divider resistor with the LDR.
- Never drive a DC motor directly from Arduino GPIO pins; route power and direction signals through a motor driver (`L293D`) with a shared common `GND`.
- Verify the I2C LCD backpack address (commonly `0x27` / decimal `39` or `0x3F`) using `IC2ADDRSCANNER` before uploading display sketches.

## Lab Breakdown & Media

### Lab 01 — Morse Code SOS Signal (`SOS_PRUDENCIADO.ino`)
Transmits a continuous international `SOS` distress pattern on pin `D2` using `100 ms` dot pulses (`S`), `1000 ms` dash pulses (`O`), and a `2000 ms` pause between cycles.

### Lab 02 — PWM LED Dimmer (`LED-DIMMER_PRUDENCIADO.ino`)
Reads a `0–1023` analog value from a potentiometer on `A0`, logs telemetry at `9600` baud, and scales the input (`potVal / 4`) into a `0–255` PWM brightness level on pin `D6`.

![PWM LED Dimmer Circuit](assets/02-pwm-led-dimmer.jpg)

### Lab 03 — Photoresistor (LDR) Light Sensor (`PHOTORESISTOR_PRUDENCIADO.ino`)
Monitors ambient brightness through a voltage-divided LDR on `A5`, reports bright/average/dark states over Serial every `1000 ms`, and switches two indicator LEDs on `D12` and `D8`.

![Photoresistor Sensor Circuit](assets/03-photoresistor-sensor.jpg)

### Lab 04 — I2C Bus Scanner & 16x2 LCD (`IC2ADDRSCANNER.ino`, `I2CLCD_PRUDENCIADO.ino`)
Scans 7-bit I2C addresses (`0x01`–`0x7E`) over `A4`/`A5` (`SDA`/`SCL`) to confirm device wiring, then drives a 16x2 `LiquidCrystal_I2C` display at `0x27` (decimal `39`).

### Lab 05 — DHT11 Temperature & Humidity LCD (`DHT11LCD_PRUDENCIADO.ino`, `LCDTEMPHUM_PRUDENCIADO.ino`)
Captures live Celsius temperature and relative humidity from a DHT11 sensor (`D2` / `D12`), filters invalid sensor reads (`253`/`254`), tracks session min/max temperatures with custom 5x8 LCD arrow glyphs, and outputs to a 16x2 I2C LCD + Serial Monitor.

![DHT11 Temperature and Humidity LCD](assets/05-dht11-temp-humidity-lcd.jpg)

### Lab 06 — DC Motor Direction & PWM Speed Control (`DCMOTOR_PRUDENCIADO.ino`, `DCMOTORPOT_PRUDENCIADO.ino`)
Cycles a DC motor between Clockwise (`5000 ms`), Stop (`1000 ms`), and Counterclockwise (`5000 ms`) states on `D12`/`D8`, and regulates variable speed (`0–255` PWM on `D3` with `D4` `LOW`) from an `A0` potentiometer through an `L293D` motor driver.

![DC Motor Potentiometer Circuit](assets/06-dc-motor-potentiometer.jpg)

*(Note: Raw `.mp4` demonstration recordings are stored separately for GitHub Release attachment to keep the repository lightweight.)*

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
