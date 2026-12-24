/*
 * SPDX-FileCopyrightText: 2023 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include "esp_check.h"
#include "sdkconfig.h"
#include "esp_board_manager.h"
#include "dev_fs_spiffs.h"
#include <string>
#include "music_player_port.h"

#include "gui_music/lv_demo_music.h"
#include "gui_music/lv_demo_music_main.h"
#include "MusicPlayer.hpp"

using namespace std;

LV_IMAGE_DECLARE(img_app_music_player);

static const char *TAG = "MusicPlayer";

MusicPlayer::MusicPlayer():
    ESP_Brookesia_PhoneApp("Music Player", &img_app_music_player, true), // auto_resize_visual_area
    _file_iterator(NULL)
{
}

MusicPlayer::~MusicPlayer()
{
}

bool MusicPlayer::run(void)
{
    lv_demo_music(lv_screen_active(), _file_iterator);

    return true;
}

bool MusicPlayer::pause(void)
{
    _lv_demo_music_exit_pause();

    return true;
}

bool MusicPlayer::back(void)
{
    notifyCoreClosed();

    return true;
}

bool MusicPlayer::close(void)
{
    if (audio_player_pause() != ESP_OK) {
        ESP_LOGE(TAG, "audio_player_pause failed");
        return false;
    }

    return true;
}

bool MusicPlayer::init(void)
{
    if (music_player_init() != ESP_OK) {
        ESP_LOGE(TAG, "Play init with SPIFFS failed");
        return false;
    }

    dev_fs_spiffs_config_t *storage = nullptr;
    if (esp_board_manager_get_device_config("fs_spiffs", (void **)&storage) != ESP_OK) {
        return false;
    }
    const std::string music_dir = std::string(storage->base_path) + "/music";
    if (music_player_file_instance_init(music_dir.c_str(), &_file_iterator) != ESP_OK) {
        ESP_LOGE(TAG, "music_player_file_instance_init failed");
        return false;
    }

    return true;
}
