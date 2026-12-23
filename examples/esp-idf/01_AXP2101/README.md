# AXP2101 power management

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Reads power, charging and battery status from the AXP2101 over I²C.

## Hardware Required

ESP32-S3-Touch-LCD-1.83 development board and an optional battery for battery readings.

## How to Run

In an ESP-IDF v6.1.1 shell, run the following in this directory.

```bash
idf.py set-target esp32s3 build flash monitor
```

## Expected Result

The monitor shows VBUS and charger status along with battery and system voltages.

## Troubleshooting

The status task polls once per second. Check `AXP2101 PMU Configuration` in menuconfig for the bus settings, which default to GPIO 14 for SCL and GPIO 15 for SDA.
