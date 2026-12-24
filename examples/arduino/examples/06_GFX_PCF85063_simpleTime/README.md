# GFX real-time clock

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Displays the PCF85063 date and time using Arduino_GFX.

## Hardware Required

ESP32-S3-Touch-LCD-1.83 development board.

## How to Run

Install Arduino-ESP32 3.3.11 and set the Arduino IDE sketchbook to [examples/arduino](../../) to use the bundled libraries. Select **ESP32S3 Dev Module**, set **Flash Size** to **16MB (128Mb)** and **PSRAM** to **OPI PSRAM**, then upload [06_GFX_PCF85063_simpleTime.ino](06_GFX_PCF85063_simpleTime.ino).

## Expected Result

The date and time refresh once per second on a white background.

## Troubleshooting

Each restart writes the preset time from `setup()`. The sketch waits indefinitely if RTC initialization fails.
