# Wi-Fi 信道扫描

[English](README.md) | [简体中文](README_ZH.md)

## 功能

扫描附近 2.4 GHz Wi-Fi 网络并按信道汇总信号强度。

## 硬件需求

ESP32-S3-Touch-LCD-1.83 开发板。

## 怎么运行

安装 Arduino-ESP32 3.3.11，将 Arduino IDE 的项目文件夹设为 [examples/arduino](../../)，以加载自带库。选择 **ESP32S3 Dev Module**，将 **Flash Size** 设为 **16MB (128Mb)**、**PSRAM** 设为 **OPI PSRAM**，然后上传 [04_GFX_ESPWiFiAnalyzer.ino](04_GFX_ESPWiFiAnalyzer.ino)。

## 预期现象

屏幕更新网络数量、信号图和干扰较少的信道。

## 常见问题

无需输入密码。扫描不到网络时会显示 `no networks found`。
