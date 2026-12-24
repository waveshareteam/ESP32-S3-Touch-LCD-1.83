# 重力感应图形

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过 QMI8658 加速度计控制 LVGL 9 图形的运动，模拟碰撞和圆角边界。

## 硬件需求

ESP32-S3-Touch-LCD-1.83 开发板。

## 怎么运行

在 ESP-IDF v6.1.1 环境中进入本目录并执行以下命令。

```bash
python -m pip install esp-bmgr-assist==0.8.3
idf.py bmgr -b esp32_s3_touch_lcd_1_83
idf.py set-target esp32s3 build flash monitor
```

## 预期现象

倾斜开发板，随机生成的图形会滑动并相互碰撞。

## 常见问题

启动时将开发板水平放稳。运行中按 BOOT 可重新校准。
