# LVGL 9 音乐界面

[English](README.md) | [简体中文](README_ZH.md)

## 功能

启动 LVGL 9 自带的音乐播放器界面，演示显示和触摸交互。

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

屏幕显示专辑封面、播放控件和动画。

## 常见问题

这个示例演示界面。要播放实际音频，请使用 [Brookesia 音乐播放器](../03_esp-brookesia/README_ZH.md)。
