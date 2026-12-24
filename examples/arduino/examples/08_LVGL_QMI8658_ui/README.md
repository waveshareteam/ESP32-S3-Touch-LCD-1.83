# Three-axis acceleration chart

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Reads motion data from the QMI8658 and plots acceleration in an LVGL line chart.

## Hardware Required

ESP32-S3-Touch-LCD-1.83 development board.

## How to Run

Install Arduino-ESP32 3.3.11 and set the Arduino IDE sketchbook to [examples/arduino](../../) to use the bundled libraries. Select **ESP32S3 Dev Module**, set **Flash Size** to **16MB (128Mb)** and **PSRAM** to **OPI PSRAM**, then upload [08_LVGL_QMI8658_ui.ino](08_LVGL_QMI8658_ui.ino).

## Expected Result

Tilt the board to see X, Y and Z acceleration plotted in red, green and blue.

## Troubleshooting

If QMI8658 initialization fails, the sketch waits without updating the chart.
