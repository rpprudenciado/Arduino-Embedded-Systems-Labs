# Lab 05 — DHT11 Temperature & Humidity I2C LCD

> Environmental telemetry monitor reading temperature and humidity from a DHT11 sensor onto a 16x2 I2C LCD and Serial Monitor.

---

## Overview
1. **`DHT11LCD_PRUDENCIADO.ino`:** Reads temperature (`°C`) and humidity (`%`) from a DHT11 sensor on pin `D2` every `2000 ms`, displaying formatted values on a 16x2 I2C LCD (`0x27`) and Serial Monitor (`9600` baud).
2. **`LCDTEMPHUM_PRUDENCIADO.ino`:** Reads a DHT11 sensor on pin `D12`, filters out read error codes (`253`/`254`), tracks session minimum and maximum temperatures (`minCelTmp` / `maxCelTmp`), and renders custom 5x8 `downArrow` / `upArrow` LCD glyphs alongside live readings.

## Hardware & Pinout

| Component | Arduino Pin | Notes |
| :--- | :--- | :--- |
| `DHT11` Data Pin | `D2` (`DHT11LCD`) / `D12` (`LCDTEMPHUM`) | Powered by `5V` and `GND` |
| `I2C` 16x2 LCD (`SDA` / `SCL`) | `A4` / `A5` | Address `0x27` (decimal `39`) |
| Serial Telemetry | USB (`9600` baud) | Logs live temp, humidity, min, max |

## Circuit Capture
![DHT11 Temperature and Humidity LCD](assets/05-dht11-temp-humidity-lcd.jpg)

## Sketch Files
- `labs/05-dht11-temp-humidity-lcd/DHT11LCD_PRUDENCIADO/DHT11LCD_PRUDENCIADO.ino`
- `labs/05-dht11-temp-humidity-lcd/LCDTEMPHUM_PRUDENCIADO/LCDTEMPHUM_PRUDENCIADO.ino`

## Attribution
- **Proponent:** Rhona-Mae P. Prudenciado
- **Course / Degree:** Programming Embedded Systems (`PEMBEDS`) / BSIT
- **Institution:** Asia Pacific College (APC)