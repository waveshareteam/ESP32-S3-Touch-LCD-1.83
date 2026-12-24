# LVGL real-time clock

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Reads the PCF85063 over I²C and updates an LVGL label.

## Hardware Required

ESP32-S3-Touch-LCD-1.83 development board.

## How to Run

Install Arduino-ESP32 3.3.11 and set the Arduino IDE sketchbook to [examples/arduino](../../) to use the bundled libraries. Select **ESP32S3 Dev Module**, set **Flash Size** to **16MB (128Mb)** and **PSRAM** to **OPI PSRAM**, then upload [07_LVGL_PCF85063_simpleTime.ino](07_LVGL_PCF85063_simpleTime.ino).

## Expected Result

After initialization, the time and date appear on separate lines and refresh every second.

## Troubleshooting

The sketch sets the RTC to the values in `setup()` on each boot. The UI starts only after RTC initialization succeeds.
