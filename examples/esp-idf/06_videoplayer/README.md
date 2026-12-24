# microSD video playback

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Reads MJPEG video from AVI files on a microSD card and displays it on an LVGL 9 canvas.

## Hardware Required

ESP32-S3-Touch-LCD-1.83 development board and a microSD card.

## How to Run

Copy the [sample clips](../../../docs/videos/) into an `avi` folder at the root of the microSD card and insert it. In an ESP-IDF v6.1.1 shell, run the following in this directory.

```bash
python -m pip install esp-bmgr-assist==0.8.3
idf.py bmgr -b esp32_s3_touch_lcd_1_83
idf.py set-target esp32s3 build flash monitor
```

## Expected Result

After mounting the card, the player loops through the clips. Only `test5.avi` has an audio track.

## Troubleshooting

The player scans only the `avi` folder at the card root. If it reports no AVI files, check the folder and file extensions, then reset the board.
