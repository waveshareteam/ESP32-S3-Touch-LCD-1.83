# microSD 视频播放

[English](README.md) | [简体中文](README_ZH.md)

## 功能

从 microSD 卡读取 MJPEG 编码的 AVI 文件并在 LVGL 9 画布上播放。

## 硬件需求

ESP32-S3-Touch-LCD-1.83 开发板和一张 microSD 卡。

## 怎么运行

将[示例视频](../../../docs/videos/)复制到 microSD 卡根目录的 `avi` 文件夹，再插入卡。在 ESP-IDF v6.1.1 环境中进入本目录并执行以下命令。

```bash
python -m pip install esp-bmgr-assist==0.8.3
idf.py bmgr -b esp32_s3_touch_lcd_1_83
idf.py set-target esp32s3 build flash monitor
```

## 预期现象

挂载成功后，播放器依次循环播放视频。只有 `test5.avi` 包含音轨。

## 常见问题

程序只扫描卡根目录下的 `avi` 文件夹。若显示找不到 AVI，请核对目录和文件扩展名，再复位。
