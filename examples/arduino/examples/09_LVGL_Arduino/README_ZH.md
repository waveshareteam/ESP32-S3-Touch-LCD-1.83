# LVGL 触摸控件

[English](README.md) | [简体中文](README_ZH.md)

## 功能

连接 LCD 和触摸输入，运行随仓库提供的 LVGL 控件演示。

## 硬件需求

ESP32-S3-Touch-LCD-1.83 开发板。

## 怎么运行

安装 Arduino-ESP32 3.3.11，将 Arduino IDE 的项目文件夹设为 [examples/arduino](../../)，以加载自带库。选择 **ESP32S3 Dev Module**，将 **Flash Size** 设为 **16MB (128Mb)**、**PSRAM** 设为 **OPI PSRAM**，然后上传 [09_LVGL_Arduino.ino](09_LVGL_Arduino.ino)。

## 预期现象

屏幕显示控件演示，可点按和滑动操作。

## 常见问题

请使用随仓库提供的 LVGL 和 `lv_conf.h`，示例依赖 `demos/lv_demos.h`。
