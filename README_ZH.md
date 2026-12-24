<div align="center">
  <h1>ESP32-S3-Touch-LCD-1.83</h1>
  <p><strong>ESP32-S3 1.83 英寸 240 × 284 IPS 触摸开发板</strong></p>
  <p><a href="README.md">English</a> | <strong>简体中文</strong></p>
  <p>
    <a href="https://github.com/waveshareteam/ESP32-S3-Touch-LCD-1.83/actions/workflows/build.yml"><img alt="构建" src="https://github.com/waveshareteam/ESP32-S3-Touch-LCD-1.83/actions/workflows/build.yml/badge.svg"></a>
    <a href="https://github.com/waveshareteam/ESP32-S3-Touch-LCD-1.83/releases/latest"><img alt="最新版本" src="https://img.shields.io/github/v/release/waveshareteam/ESP32-S3-Touch-LCD-1.83"></a>
    <a href="LICENSE"><img alt="许可证" src="https://img.shields.io/github/license/waveshareteam/ESP32-S3-Touch-LCD-1.83"></a>
  </p>
  <p>
    <a href="https://www.waveshare.com/product/esp32-s3-touch-lcd-1.83.htm">🛒 产品</a> &middot;
    <a href="https://github.com/waveshareteam/ESP32-S3-Touch-LCD-1.83/releases/latest">📦 固件</a> &middot;
    <a href="examples/esp-idf/">🧩 ESP-IDF</a> &middot;
    <a href="examples/arduino/examples/">🔧 Arduino</a> &middot;
    <a href="https://docs.waveshare.net/ESP32-S3-Touch-LCD-1.83/">📖 文档</a>
  </p>
  <p><img src="docs/images/ESP32-S3-Touch-LCD-1.83.jpg" alt="ESP32-S3-Touch-LCD-1.83 开发板" width="500"></p>
</div>

---

## ✨ 概述

ESP32-S3-Touch-LCD-1.83 集成电容触摸屏、运动传感器、音频及电源管理芯片。你可以倾斜开发板控制图形运动、播放 Flash 中的音乐，或从 microSD 卡读取视频。

| 功能 | 器件或接口 |
| --- | --- |
| 主控 | ESP32-S3R8 |
| 存储器 | 16 MB Flash，8 MB PSRAM |
| 显示 | 1.83 英寸 240 × 284 IPS LCD，ST7789P，SPI 接口 |
| 触摸 | CST816 系列，I²C 接口 |
| 电源与时钟 | AXP2101 和 PCF85063 |
| 运动传感器 | QMI8658 六轴惯性传感器 |
| 音频 | ES8311 编解码器和 ES7210 模数转换器 |
| 存储与连接 | microSD、USB、I²C 和 UART |
| 板级支持 | [`waveshare/waveshare_boards` 0.4.1](https://github.com/waveshareteam/waveshare_boards/tree/v0.4.1/boards/esp32_s3_touch_lcd_1_83) |

## 📦 快速开始

1. 从[最新发布](https://github.com/waveshareteam/ESP32-S3-Touch-LCD-1.83/releases/latest)中选择示例对应的 `*-combined.zip`，以文件名中的版本为准。如需使用下表所列版本，也可按示例说明从源码构建。
2. 解压固件包，运行 `python -m pip install esptool`。
3. 用 USB 连接开发板，确认串口名称。
4. 在解压目录中将 `<PORT>` 替换为实际串口名。Windows 运行 `flash_combined.bat <PORT>`，Linux 运行 `sh flash_combined.sh <PORT>`。如未自动重启，请手动复位。

要恢复出厂演示和小智 AI，请在 [`firmware`](firmware/) 目录下载文件名带 `FactoryOnly` 的文件。

## 🧪 示例

### ESP-IDF

6 个 ESP-IDF 工程均使用 ESP Board Manager。请按各示例的说明，在工程目录下运行 `idf.py bmgr -b esp32_s3_touch_lcd_1_83` 选板后再构建。

| 示例 | 主要功能 |
| --- | --- |
| [01_AXP2101](examples/esp-idf/01_AXP2101/README_ZH.md) | AXP2101 电源管理 |
| [02_lvgl_demo_v9](examples/esp-idf/02_lvgl_demo_v9/README_ZH.md) | LVGL 9 音乐界面 |
| [03_esp-brookesia](examples/esp-idf/03_esp-brookesia/README_ZH.md) | ESP-Brookesia 手机桌面 |
| [04_Immersive_block](examples/esp-idf/04_Immersive_block/README_ZH.md) | 重力感应图形 |
| [05_Spec_Analyzer](examples/esp-idf/05_Spec_Analyzer/README_ZH.md) | 音频频谱分析 |
| [06_videoplayer](examples/esp-idf/06_videoplayer/README_ZH.md) | microSD 视频播放 |

### Arduino

| 示例 | 主要功能 |
| --- | --- |
| [01_HelloWorld](examples/arduino/examples/01_HelloWorld/README_ZH.md) | 彩色文字 |
| [02_Drawing_board](examples/arduino/examples/02_Drawing_board/README_ZH.md) | 触摸画板 |
| [03_GFX_AsciiTable](examples/arduino/examples/03_GFX_AsciiTable/README_ZH.md) | 字符表 |
| [04_GFX_ESPWiFiAnalyzer](examples/arduino/examples/04_GFX_ESPWiFiAnalyzer/README_ZH.md) | Wi-Fi 信道扫描 |
| [05_GFX_Clock](examples/arduino/examples/05_GFX_Clock/README_ZH.md) | 指针时钟 |
| [06_GFX_PCF85063_simpleTime](examples/arduino/examples/06_GFX_PCF85063_simpleTime/README_ZH.md) | GFX 实时时钟 |
| [07_LVGL_PCF85063_simpleTime](examples/arduino/examples/07_LVGL_PCF85063_simpleTime/README_ZH.md) | LVGL 实时时钟 |
| [08_LVGL_QMI8658_ui](examples/arduino/examples/08_LVGL_QMI8658_ui/README_ZH.md) | 三轴加速度曲线 |
| [09_LVGL_Arduino](examples/arduino/examples/09_LVGL_Arduino/README_ZH.md) | LVGL 触摸控件 |

草图使用[随仓库提供的 Arduino 库](examples/arduino/libraries/)，其中包括 LVGL 8.4.0。使用图形界面的 ESP-IDF 工程采用 LVGL 9。

## 🛠️ 开发环境

| 框架 | 版本 | 示例数 |
| --- | --- | ---: |
| ESP-IDF | `v6.1.1` | 6 |
| Arduino-ESP32 | `3.3.11` | 9 |

## 📚 资料

- [原理图](hardware/schematic/)
- [示例 AVI 视频](docs/videos/)
- [产品页](https://www.waveshare.com/product/esp32-s3-touch-lcd-1.83.htm)
- [中文文档](https://docs.waveshare.net/ESP32-S3-Touch-LCD-1.83/)

## 🤝 支持

如有使用或硬件问题，请联系[微雪技术支持](https://docs.waveshare.net/ESP32-S3-Touch-LCD-1.83/Technical-Support/)，并提供板卡版本、框架版本和复现步骤。

## 📄 许可证

本仓库采用 Apache License 2.0，详见 [LICENSE](LICENSE)。
