# LVGL touch widgets

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Connects the LCD and touch input to the bundled LVGL widgets demo.

## Hardware Required

ESP32-S3-Touch-LCD-1.83 development board.

## How to Run

Install Arduino-ESP32 3.3.11 and set the Arduino IDE sketchbook to [examples/arduino](../../) to use the bundled libraries. Select **ESP32S3 Dev Module**, set **Flash Size** to **16MB (128Mb)** and **PSRAM** to **OPI PSRAM**, then upload [09_LVGL_Arduino.ino](09_LVGL_Arduino.ino).

## Expected Result

Tap and swipe to interact with the on-screen widgets.

## Troubleshooting

Use the bundled LVGL and `lv_conf.h`. The sketch requires `demos/lv_demos.h`.
