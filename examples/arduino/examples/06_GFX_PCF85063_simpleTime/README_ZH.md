# GFX 实时时钟

[English](README.md) | [简体中文](README_ZH.md)

## 功能

用 Arduino_GFX 显示 PCF85063 的日期和时间。

## 硬件需求

ESP32-S3-Touch-LCD-1.83 开发板。

## 怎么运行

安装 Arduino-ESP32 3.3.11，将 Arduino IDE 的项目文件夹设为 [examples/arduino](../../)，以加载自带库。选择 **ESP32S3 Dev Module**，将 **Flash Size** 设为 **16MB (128Mb)**、**PSRAM** 设为 **OPI PSRAM**，然后上传 [06_GFX_PCF85063_simpleTime.ino](06_GFX_PCF85063_simpleTime.ino)。

## 预期现象

日期和时间显示在白色界面上，每秒更新一次。

## 常见问题

每次启动都会写入 `setup()` 中的预设时间。若 RTC 初始化失败，程序会停在等待循环。
