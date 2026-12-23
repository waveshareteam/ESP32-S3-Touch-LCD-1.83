# 三轴加速度曲线

[English](README.md) | [简体中文](README_ZH.md)

## 功能

采集 QMI8658 的运动数据，用 LVGL 折线图显示加速度。

## 硬件需求

ESP32-S3-Touch-LCD-1.83 开发板。

## 怎么运行

安装 Arduino-ESP32 3.3.11，将 Arduino IDE 的项目文件夹设为 [examples/arduino](../../)，以加载自带库。选择 **ESP32S3 Dev Module**，将 **Flash Size** 设为 **16MB (128Mb)**、**PSRAM** 设为 **OPI PSRAM**，然后上传 [08_LVGL_QMI8658_ui.ino](08_LVGL_QMI8658_ui.ino)。

## 预期现象

倾斜开发板，红、绿、蓝三条曲线分别显示 X、Y、Z 轴加速度变化。

## 常见问题

若 QMI8658 初始化失败，程序将停止更新曲线。
