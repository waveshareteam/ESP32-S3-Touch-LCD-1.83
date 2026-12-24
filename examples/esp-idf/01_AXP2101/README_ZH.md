# AXP2101 电源管理

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过 I²C 读取 AXP2101 的供电、充电和电池状态。

## 硬件需求

ESP32-S3-Touch-LCD-1.83 开发板，如需查看电池读数可接入电池。

## 怎么运行

在 ESP-IDF v6.1.1 环境中进入本目录并执行以下命令。

```bash
python -m pip install esp-bmgr-assist==0.8.3
idf.py bmgr -b esp32_s3_touch_lcd_1_83
idf.py set-target esp32s3 build flash monitor
```

## 预期现象

串口监视器显示 VBUS、充电状态和各路电压。

## 常见问题

状态任务每秒轮询一次。此示例只启用板卡定义中的 PMU 总线，保留内部上拉和 7 周期毛刺滤波。
