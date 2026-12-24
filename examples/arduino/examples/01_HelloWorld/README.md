# Color text

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Initializes the LCD with Arduino_GFX and draws text.

## Hardware Required

ESP32-S3-Touch-LCD-1.83 development board.

## How to Run

Install Arduino-ESP32 3.3.11 and set the Arduino IDE sketchbook to [examples/arduino](../../) to use the bundled libraries. Select **ESP32S3 Dev Module**, set **Flash Size** to **16MB (128Mb)** and **PSRAM** to **OPI PSRAM**, then upload [01_HelloWorld.ino](01_HelloWorld.ino).

## Expected Result

A red Hello World! appears for five seconds, followed by text at random positions, sizes and colors every second.

## Troubleshooting

The initial five-second pause is intentional.
