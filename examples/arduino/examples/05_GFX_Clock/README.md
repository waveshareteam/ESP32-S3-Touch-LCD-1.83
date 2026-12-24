# Analog clock

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Draws a clock face with Arduino_GFX and derives hand positions from the compile time and elapsed time.

## Hardware Required

ESP32-S3-Touch-LCD-1.83 development board.

## How to Run

Install Arduino-ESP32 3.3.11 and set the Arduino IDE sketchbook to [examples/arduino](../../) to use the bundled libraries. Select **ESP32S3 Dev Module**, set **Flash Size** to **16MB (128Mb)** and **PSRAM** to **OPI PSRAM**, then upload [05_GFX_Clock.ino](05_GFX_Clock.ino).

## Expected Result

The hour, minute and second hands move around a dial with tick marks.

## Troubleshooting

A reset starts the clock at compile time again. To read the onboard clock, use the [RTC sketch](../06_GFX_PCF85063_simpleTime/).
