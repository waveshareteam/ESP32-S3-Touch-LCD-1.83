# 指针时钟

[English](README.md) | [简体中文](README_ZH.md)

## 功能

使用 Arduino_GFX 绘制表盘，根据编译时间和运行时长计算指针位置。

## 硬件需求

ESP32-S3-Touch-LCD-1.83 开发板。

## 怎么运行

安装 Arduino-ESP32 3.3.11，将 Arduino IDE 的项目文件夹设为 [examples/arduino](../../)，以加载自带库。选择 **ESP32S3 Dev Module**，将 **Flash Size** 设为 **16MB (128Mb)**、**PSRAM** 设为 **OPI PSRAM**，然后上传 [05_GFX_Clock.ino](05_GFX_Clock.ino)。

## 预期现象

屏幕显示带刻度的表盘，时针、分针和秒针随时间移动。

## 常见问题

复位后从编译时间重新计时。需要读取板载时钟时请使用 [RTC 示例](../06_GFX_PCF85063_simpleTime/README_ZH.md)。
