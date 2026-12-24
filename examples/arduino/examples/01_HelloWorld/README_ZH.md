# 彩色文字

[English](README.md) | [简体中文](README_ZH.md)

## 功能

用 Arduino_GFX 初始化 LCD 并显示文字。

## 硬件需求

ESP32-S3-Touch-LCD-1.83 开发板。

## 怎么运行

安装 Arduino-ESP32 3.3.11，将 Arduino IDE 的项目文件夹设为 [examples/arduino](../../)，以加载自带库。选择 **ESP32S3 Dev Module**，将 **Flash Size** 设为 **16MB (128Mb)**、**PSRAM** 设为 **OPI PSRAM**，然后上传 [01_HelloWorld.ino](01_HelloWorld.ino)。

## 预期现象

红色的 Hello World! 显示 5 秒，之后每秒在随机位置绘制不同大小和颜色的文字。

## 常见问题

启动时的 5 秒停顿是程序设定的延时。
