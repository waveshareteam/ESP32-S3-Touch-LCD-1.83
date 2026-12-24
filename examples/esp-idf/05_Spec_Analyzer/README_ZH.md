# 音频频谱分析

[English](README.md) | [简体中文](README_ZH.md)

## 功能

采集双声道音频并混合，使用 ESP-DSP 进行 1024 点快速傅里叶变换。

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

对着麦克风说话时，LVGL 9 画布上的 64 个频带随声音变化。

## 常见问题

频谱静止时，检查串口是否报告编解码器初始化失败或 I²S 读取错误。
