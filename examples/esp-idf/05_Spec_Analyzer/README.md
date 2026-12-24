# Audio spectrum analyzer

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Mixes two audio channels and computes a 1,024-point FFT with ESP-DSP.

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

Speak into the microphone to see the 64 frequency bands change on the LVGL 9 canvas.

## Troubleshooting

If the spectrum stops moving, check the monitor for codec initialization or I²S read errors.
