# ESP-Brookesia phone UI

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Builds a touch launcher with ESP-Brookesia 0.5.0 and LVGL 9.2. The music player reads the bundled tracks from SPIFFS.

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

The launcher offers Calculator, Music Player, Drawpanel, Simple Conf and SquareLine.

## Troubleshooting

Flash the full project to install the [five MP3 files](spiffs/music/). An app-only flash leaves the SPIFFS partition untouched.
