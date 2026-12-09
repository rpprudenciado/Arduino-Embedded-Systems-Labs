# Lab 04 — I2C Bus Scanner & 16x2 LCD Display

> Two-part I2C peripheral workflow: scanning 7-bit bus addresses (`0x01`–`0x7E`) and driving a 16x2 `LiquidCrystal_I2C` module.

---

## Overview
1. **`IC2ADDRSCANNER.ino`:** Probes all 7-bit I2C addresses (`1` to `126`) over `Wire.h` every `5000 ms` and prints detected hexadecimal device addresses (`0x27` / decimal `39`) to the Serial Monitor (`9600` baud).
2. **`I2CLCD_PRUDENCIADO.ino`:** Initializes the 16x2 I2C LCD at address `39` (`0x27`), enables the backlight, and prints `"System Error"` (`col 2, row 0`) and `"404"` (`col 6, row 1`) every `2000 ms`.

## Hardware & Pinout

| Component | Arduino Pin | Notes |
| :--- | :--- | :--- |
| I2C `SDA` | `A4` | Serial Data line |
| I2C `SCL` | `A5` | Serial Clock line |
| `VCC` / `GND` | `5V` / `GND` | Powers the I2C LCD backpack |

## Sketch Files
- `labs/04-i2c-scanner-and-lcd/IC2ADDRSCANNER/IC2ADDRSCANNER.ino`
- `labs/04-i2c-scanner-and-lcd/I2CLCD_PRUDENCIADO/I2CLCD_PRUDENCIADO.ino`

## Attribution
- **Proponent:** Rhona-Mae P. Prudenciado
- **Course / Degree:** Programming Embedded Systems (`PEMBEDS`) / BSIT
- **Institution:** Asia Pacific College (APC)