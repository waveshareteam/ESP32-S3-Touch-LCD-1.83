/*
 * SPDX-FileCopyrightText: 2015-2024 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: Apache-2.0
 */
#pragma once

#include "driver/i2s_std.h"
#include "esp_err.h"

#ifdef __cplusplus
extern "C" {
#endif

esp_err_t board_audio_init(void);
esp_err_t board_audio_set_format(uint32_t rate, uint32_t bits, i2s_slot_mode_t channels);
esp_err_t board_audio_read(void *data, size_t len, size_t *bytes_read);
esp_err_t board_audio_write(void *data, size_t len, size_t *bytes_written, uint32_t timeout_ms);
esp_err_t board_audio_set_volume(int volume);
esp_err_t board_audio_mute(bool mute);

#ifdef __cplusplus
}
#endif
