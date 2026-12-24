# Touch drawing

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Reads coordinates from the CST816 touch controller and draws on the LCD.

## Hardware Required

ESP32-S3-Touch-LCD-1.83 development board.

## How to Run

Install Arduino-ESP32 3.3.11 and set the Arduino IDE sketchbook to [examples/arduino](../../) to use the bundled libraries. Select **ESP32S3 Dev Module**, set **Flash Size** to **16MB (128Mb)** and **PSRAM** to **OPI PSRAM**, then upload [02_Drawing_board.ino](02_Drawing_board.ino).

## Expected Result

After loading, drag a finger across the white screen to draw a blue trail.

## Troubleshooting

The sketch retries touch initialization until it succeeds, then initializes the display.
