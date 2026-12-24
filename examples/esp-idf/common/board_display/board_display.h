#pragma once

#include "esp_lvgl_port.h"

#ifdef __cplusplus
extern "C" {
#endif

// A null configuration selects ESP_LVGL_PORT_INIT_CONFIG(). Both outputs are optional.
esp_err_t board_display_start(const lvgl_port_cfg_t *config, lv_display_t **display, lv_indev_t **touch);

#ifdef __cplusplus
}
#endif
