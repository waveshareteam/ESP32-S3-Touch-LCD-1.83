# LVGL 实时时钟

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过 I²C 读取 PCF85063 并更新 LVGL 标签。

## 硬件需求

ESP32-S3-Touch-LCD-1.83 开发板。

## 怎么运行

安装 Arduino-ESP32 3.3.11，将 Arduino IDE 的项目文件夹设为 [examples/arduino](../../)，以加载自带库。选择 **ESP32S3 Dev Module**，将 **Flash Size** 设为 **16MB (128Mb)**、**PSRAM** 设为 **OPI PSRAM**，然后上传 [07_LVGL_PCF85063_simpleTime.ino](07_LVGL_PCF85063_simpleTime.ino)。

## 预期现象

初始化后，时间和日期分两行显示，每秒刷新。

## 常见问题

每次启动都会将 RTC 设置为 `setup()` 中的时间。若 RTC 初始化失败，界面不会启动。
