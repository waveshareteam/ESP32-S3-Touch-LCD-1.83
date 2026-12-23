# Character table

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Draws a grid of characters with hexadecimal row and column labels using Arduino_GFX.

## Hardware Required

ESP32-S3-Touch-LCD-1.83 development board.

## How to Run

Install Arduino-ESP32 3.3.11 and set the Arduino IDE sketchbook to [examples/arduino](../../) to use the bundled libraries. Select **ESP32S3 Dev Module**, set **Flash Size** to **16MB (128Mb)** and **PSRAM** to **OPI PSRAM**, then upload [03_GFX_AsciiTable.ino](03_GFX_AsciiTable.ino).

## Expected Result

White characters appear on black with green column labels and blue row labels.

## Troubleshooting

The sketch draws the table once at startup and leaves it on screen.
