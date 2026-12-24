<div align="center">
  <h1>ESP32-S3-Touch-LCD-1.83</h1>
  <p><strong>ESP32-S3 development board with a 1.83-inch 240 × 284 IPS touchscreen</strong></p>
  <p><strong>English</strong> | <a href="README_ZH.md">简体中文</a></p>
  <p>
    <a href="https://github.com/waveshareteam/ESP32-S3-Touch-LCD-1.83/actions/workflows/build.yml"><img alt="Build" src="https://github.com/waveshareteam/ESP32-S3-Touch-LCD-1.83/actions/workflows/build.yml/badge.svg"></a>
    <a href="https://github.com/waveshareteam/ESP32-S3-Touch-LCD-1.83/releases/latest"><img alt="Latest Release" src="https://img.shields.io/github/v/release/waveshareteam/ESP32-S3-Touch-LCD-1.83"></a>
    <a href="LICENSE"><img alt="License" src="https://img.shields.io/github/license/waveshareteam/ESP32-S3-Touch-LCD-1.83"></a>
  </p>
  <p>
    <a href="https://www.waveshare.com/product/esp32-s3-touch-lcd-1.83.htm">🛒 Product</a> &middot;
    <a href="https://github.com/waveshareteam/ESP32-S3-Touch-LCD-1.83/releases/latest">📦 Firmware</a> &middot;
    <a href="examples/esp-idf/">🧩 ESP-IDF</a> &middot;
    <a href="examples/arduino/examples/">🔧 Arduino</a> &middot;
    <a href="https://docs.waveshare.com/ESP32-S3-Touch-LCD-1.83/">📖 Documentation</a>
  </p>
  <p><img src="docs/images/ESP32-S3-Touch-LCD-1.83.jpg" alt="ESP32-S3-Touch-LCD-1.83 development board" width="500"></p>
</div>

---

## ✨ Overview

The ESP32-S3-Touch-LCD-1.83 combines a capacitive touchscreen with motion sensing, audio and battery management. Try the motion-controlled shapes, play music from flash or watch videos from a microSD card.

| Feature | Device or interface |
| --- | --- |
| MCU | ESP32-S3R8 |
| Memory | 16 MB Flash, 8 MB PSRAM |
| Display | 1.83-inch 240 × 284 IPS LCD, ST7789P over SPI |
| Touch | CST816 series over I²C |
| Power and clock | AXP2101 and PCF85063 |
| Motion | QMI8658 six-axis IMU |
| Audio | ES8311 codec and ES7210 ADC |
| Storage and connectivity | microSD, USB, I²C and UART |
| Board support | [`waveshare/waveshare_boards` 0.4.1](https://github.com/waveshareteam/waveshare_boards/tree/v0.4.1/boards/esp32_s3_touch_lcd_1_83) |

## 📦 Quick Start

1. Choose a `*-combined.zip` for your example from the [latest release](https://github.com/waveshareteam/ESP32-S3-Touch-LCD-1.83/releases/latest). Check the version in the file name. For the versions listed below, you can also build from source.
2. Extract the archive and run `python -m pip install esptool`.
3. Connect the board by USB and identify its serial port.
4. In the extracted folder, replace `<PORT>` with that port and run `flash_combined.bat <PORT>` on Windows or `sh flash_combined.sh <PORT>` on Linux. Reset the board if needed.

To restore the factory demo and Xiaozhi AI, download the file with `FactoryOnly` in its name from [`firmware`](firmware/).

## 🧪 Examples

### ESP-IDF

All six ESP-IDF projects use ESP Board Manager. Run `idf.py bmgr -b esp32_s3_touch_lcd_1_83` from the example directory before building, as shown in each guide.

| Example | Main feature |
| --- | --- |
| [01_AXP2101](examples/esp-idf/01_AXP2101/) | AXP2101 power management |
| [02_lvgl_demo_v9](examples/esp-idf/02_lvgl_demo_v9/) | LVGL 9 music interface |
| [03_esp-brookesia](examples/esp-idf/03_esp-brookesia/) | ESP-Brookesia phone UI |
| [04_Immersive_block](examples/esp-idf/04_Immersive_block/) | Motion-controlled shapes |
| [05_Spec_Analyzer](examples/esp-idf/05_Spec_Analyzer/) | Audio spectrum analyzer |
| [06_videoplayer](examples/esp-idf/06_videoplayer/) | microSD video playback |

### Arduino

| Example | Main feature |
| --- | --- |
| [01_HelloWorld](examples/arduino/examples/01_HelloWorld/) | Color text |
| [02_Drawing_board](examples/arduino/examples/02_Drawing_board/) | Touch drawing |
| [03_GFX_AsciiTable](examples/arduino/examples/03_GFX_AsciiTable/) | Character table |
| [04_GFX_ESPWiFiAnalyzer](examples/arduino/examples/04_GFX_ESPWiFiAnalyzer/) | Wi-Fi channel scan |
| [05_GFX_Clock](examples/arduino/examples/05_GFX_Clock/) | Analog clock |
| [06_GFX_PCF85063_simpleTime](examples/arduino/examples/06_GFX_PCF85063_simpleTime/) | GFX real-time clock |
| [07_LVGL_PCF85063_simpleTime](examples/arduino/examples/07_LVGL_PCF85063_simpleTime/) | LVGL real-time clock |
| [08_LVGL_QMI8658_ui](examples/arduino/examples/08_LVGL_QMI8658_ui/) | Three-axis acceleration chart |
| [09_LVGL_Arduino](examples/arduino/examples/09_LVGL_Arduino/) | LVGL touch widgets |

The sketches use the [bundled Arduino libraries](examples/arduino/libraries/), including LVGL 8.4.0. The graphical ESP-IDF projects use LVGL 9.

## 🛠️ Development Environment

| Framework | Version | Examples |
| --- | --- | ---: |
| ESP-IDF | `v6.1.1` | 6 |
| Arduino-ESP32 | `3.3.11` | 9 |

## 📚 Resources

- [Schematic](hardware/schematic/)
- [Sample AVI clips](docs/videos/)
- [Product page](https://www.waveshare.com/product/esp32-s3-touch-lcd-1.83.htm)
- [Wiki](https://docs.waveshare.com/ESP32-S3-Touch-LCD-1.83/)

## 🤝 Support

- [Report an example issue](https://github.com/waveshareteam/ESP32-S3-Touch-LCD-1.83/issues/new/choose) with the board revision, framework version and steps to reproduce it.
- [Contact Waveshare support](https://service.waveshare.com/) for hardware and product questions.

## 📄 License

Apache License 2.0. See [LICENSE](LICENSE).
