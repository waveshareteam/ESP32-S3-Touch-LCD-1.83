# Wi-Fi channel scan

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Scans nearby 2.4 GHz Wi-Fi networks and groups signal strengths by channel.

## Hardware Required

ESP32-S3-Touch-LCD-1.83 development board.

## How to Run

Install Arduino-ESP32 3.3.11 and set the Arduino IDE sketchbook to [examples/arduino](../../) to use the bundled libraries. Select **ESP32S3 Dev Module**, set **Flash Size** to **16MB (128Mb)** and **PSRAM** to **OPI PSRAM**, then upload [04_GFX_ESPWiFiAnalyzer.ino](04_GFX_ESPWiFiAnalyzer.ino).

## Expected Result

The display updates the network count, signal graph and suggested quieter channels.

## Troubleshooting

No password is needed. The display shows `no networks found` when the scan returns no results.
