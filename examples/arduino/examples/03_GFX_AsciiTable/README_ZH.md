# 字符表

[English](README.md) | [简体中文](README_ZH.md)

## 功能

使用 Arduino_GFX 在网格中绘制字符和十六进制行列标记。

## 硬件需求

ESP32-S3-Touch-LCD-1.83 开发板。

## 怎么运行

安装 Arduino-ESP32 3.3.11，将 Arduino IDE 的项目文件夹设为 [examples/arduino](../../)，以加载自带库。选择 **ESP32S3 Dev Module**，将 **Flash Size** 设为 **16MB (128Mb)**、**PSRAM** 设为 **OPI PSRAM**，然后上传 [03_GFX_AsciiTable.ino](03_GFX_AsciiTable.ino)。

## 预期现象

黑色背景上显示白色字符和蓝绿色的行列标记。

## 常见问题

字符表只在启动时绘制一次，随后保持静止。
