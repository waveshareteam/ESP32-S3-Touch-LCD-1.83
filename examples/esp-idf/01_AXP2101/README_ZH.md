# AXP2101 电源管理

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过 I²C 读取 AXP2101 的供电、充电和电池状态。

## 硬件需求

ESP32-S3-Touch-LCD-1.83 开发板，如需查看电池读数可接入电池。

## 怎么运行

在 ESP-IDF v6.1.1 环境中进入本目录并执行以下命令。

```bash
idf.py set-target esp32s3 build flash monitor
```

## 预期现象

串口监视器显示 VBUS、充电状态和各路电压。

## 常见问题

状态任务每秒轮询一次。可在 menuconfig 的 `AXP2101 PMU Configuration` 中核对总线配置，默认 SCL 为 GPIO 14，SDA 为 GPIO 15。
