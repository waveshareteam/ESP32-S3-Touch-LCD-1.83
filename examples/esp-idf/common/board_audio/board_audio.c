/*
 * SPDX-FileCopyrightText: 2015-2024 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include "board_audio.h"
#include "dev_audio_codec.h"
#include "esp_board_manager.h"
#include "esp_board_periph.h"
#include "esp_check.h"
#include "periph_i2s.h"

static const char *TAG = "board_audio";
static esp_codec_dev_handle_t speaker;
static esp_codec_dev_handle_t microphone;
static esp_codec_dev_sample_info_t defaults;

static esp_err_t start_channel(const char *name)
{
    periph_i2s_config_t *channel = NULL;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_periph_config(name, (void **)&channel), TAG, "Get I2S");
    const i2s_std_config_t *settings = &channel->i2s_cfg.std;
    if (channel->direction == I2S_DIR_TX) {
        defaults.sample_rate = settings->clk_cfg.sample_rate_hz;
        defaults.bits_per_sample = settings->slot_cfg.data_bit_width;
        defaults.channel = settings->slot_cfg.slot_mode;
    }

    // Preserve the original duplex startup clock until the codecs open at the board rate.
    periph_i2s_config_t startup = *channel;
    startup.i2s_cfg.std.clk_cfg.sample_rate_hz = 22050;
    startup.i2s_cfg.std.slot_cfg.slot_mode = I2S_SLOT_MODE_MONO;
    ESP_RETURN_ON_ERROR(esp_board_periph_override_config(name, &startup, sizeof(startup)), TAG, "Set startup clock");
    return esp_board_periph_init(name);
}

static esp_err_t start_codec(const char *name, esp_codec_dev_handle_t *handle)
{
    dev_audio_codec_handles_t *device = NULL;
    ESP_RETURN_ON_ERROR(esp_board_manager_init_device_by_name(name), TAG, "Start %s", name);
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_handle(name, (void **)&device), TAG, "Get %s", name);
    *handle = device->codec_dev;
    return ESP_OK;
}

esp_err_t board_audio_init(void)
{
    dev_audio_codec_config_t *dac = NULL;
    dev_audio_codec_config_t *adc = NULL;
    ESP_RETURN_ON_ERROR(esp_board_manager_prepare(), TAG, "Prepare board");
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_config("audio_dac", (void **)&dac), TAG, "Get DAC");
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_config("audio_adc", (void **)&adc), TAG, "Get ADC");

    ESP_RETURN_ON_ERROR(esp_board_periph_init(dac->i2c_cfg.name), TAG, "Start control bus");
    ESP_RETURN_ON_ERROR(start_channel(dac->i2s_cfg.name), TAG, "Start I2S TX");
    ESP_RETURN_ON_ERROR(start_channel(adc->i2s_cfg.name), TAG, "Start I2S RX");
    ESP_RETURN_ON_ERROR(start_codec(dac->name, &speaker), TAG, "Start ES8311");
    ESP_RETURN_ON_ERROR(start_codec(adc->name, &microphone), TAG, "Start ES7210");

    // The codecs now hold their own peripheral references.
    ESP_RETURN_ON_ERROR(esp_board_periph_unref_handle(adc->i2s_cfg.name), TAG, "Release RX reference");
    ESP_RETURN_ON_ERROR(esp_board_periph_unref_handle(dac->i2s_cfg.name), TAG, "Release TX reference");
    ESP_RETURN_ON_ERROR(esp_board_periph_unref_handle(dac->i2c_cfg.name), TAG, "Release I2C reference");
    return board_audio_set_format(0, 0, defaults.channel);
}

esp_err_t board_audio_set_format(uint32_t rate, uint32_t bits, i2s_slot_mode_t channels)
{
    esp_codec_dev_sample_info_t format = {
        .sample_rate = rate ? rate : defaults.sample_rate,
        .channel = channels,
        .bits_per_sample = bits ? bits : defaults.bits_per_sample,
    };
    ESP_RETURN_ON_ERROR(esp_codec_dev_close(speaker), TAG, "Close DAC");
    ESP_RETURN_ON_ERROR(esp_codec_dev_close(microphone), TAG, "Close ADC");
    ESP_RETURN_ON_ERROR(esp_codec_dev_set_in_gain(microphone, 24.0f), TAG, "Set input gain");
    ESP_RETURN_ON_ERROR(esp_codec_dev_open(speaker, &format), TAG, "Open DAC");
    return esp_codec_dev_open(microphone, &format);
}

esp_err_t board_audio_read(void *data, size_t len, size_t *bytes_read)
{
    esp_err_t ret = esp_codec_dev_read(microphone, data, len);
    *bytes_read = ret == ESP_OK ? len : 0;
    return ret;
}

esp_err_t board_audio_write(void *data, size_t len, size_t *bytes_written, uint32_t timeout_ms)
{
    (void)timeout_ms;
    esp_err_t ret = esp_codec_dev_write(speaker, data, len);
    *bytes_written = ret == ESP_OK ? len : 0;
    return ret;
}

esp_err_t board_audio_set_volume(int volume)
{
    return esp_codec_dev_set_out_vol(speaker, volume);
}

esp_err_t board_audio_mute(bool mute)
{
    return esp_codec_dev_set_out_mute(speaker, mute);
}
