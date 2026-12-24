# LVGL 9 music interface

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Launches the LVGL 9 music demo to show display rendering and touch input.

## Hardware Required

ESP32-S3-Touch-LCD-1.83 development board.

## How to Run

In an ESP-IDF v6.1.1 shell, run the following in this directory.

```bash
python -m pip install esp-bmgr-assist==0.8.3
idf.py bmgr -b esp32_s3_touch_lcd_1_83
idf.py set-target esp32s3 build flash monitor
```

## Expected Result

Album artwork, playback controls and animations appear on the screen.

## Troubleshooting

This demo shows the interface. For audio playback, use the [Brookesia music player](../03_esp-brookesia/).
