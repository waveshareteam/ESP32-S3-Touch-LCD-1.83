# Motion-controlled shapes

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Uses the QMI8658 accelerometer to move LVGL 9 shapes and simulate collisions within the rounded display.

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

Tilt the board to make the randomly generated shapes slide and collide.

## Troubleshooting

Keep the board level and still during startup. Press BOOT while running to recalibrate.
