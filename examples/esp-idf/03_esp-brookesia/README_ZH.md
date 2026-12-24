# ESP-Brookesia 手机桌面

[English](README.md) | [简体中文](README_ZH.md)

## 功能

使用 ESP-Brookesia 0.5.0 和 LVGL 9.2 创建触摸桌面，音乐播放器从 SPIFFS 读取内置曲目。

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

桌面提供计算器、音乐播放器、画板、Simple Conf 和 SquareLine 应用。

## 常见问题

请烧录完整工程，单独更新应用分区不会写入 [5 首 MP3](spiffs/music/)。
