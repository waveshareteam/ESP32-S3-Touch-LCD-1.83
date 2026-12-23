# 触摸画板

[English](README.md) | [简体中文](README_ZH.md)

## 功能

读取 CST816 系列触摸控制器的坐标并在 LCD 上绘图。

## 硬件需求

ESP32-S3-Touch-LCD-1.83 开发板。

## 怎么运行

安装 Arduino-ESP32 3.3.11，将 Arduino IDE 的项目文件夹设为 [examples/arduino](../../)，以加载自带库。选择 **ESP32S3 Dev Module**，将 **Flash Size** 设为 **16MB (128Mb)**、**PSRAM** 设为 **OPI PSRAM**，然后上传 [02_Drawing_board.ino](02_Drawing_board.ino)。

## 预期现象

加载完成后在白色区域滑动手指，屏幕会留下蓝色轨迹。

## 常见问题

触摸控制器初始化失败时程序会持续重试，成功后才初始化屏幕。
