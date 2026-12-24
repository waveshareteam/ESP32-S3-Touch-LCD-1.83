#include "board_display.h"

#include "dev_display_lcd.h"
#include "dev_lcd_touch.h"
#include "esp_board_manager.h"
#include "esp_check.h"
#include "esp_lcd_panel_ops.h"

static const char *TAG = "board_display";

esp_err_t board_display_start(const lvgl_port_cfg_t *config, lv_display_t **display, lv_indev_t **touch)
{
    const lvgl_port_cfg_t defaults = ESP_LVGL_PORT_INIT_CONFIG();
    ESP_RETURN_ON_ERROR(esp_board_manager_prepare(), TAG, "Prepare board");
    ESP_RETURN_ON_ERROR(lvgl_port_init(config ? config : &defaults), TAG, "Start LVGL");

    dev_display_lcd_config_t *lcd = NULL;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_config("display_lcd", (void **)&lcd),
                        TAG, "Get display settings");
    ESP_RETURN_ON_FALSE(lcd->frame_format == DEV_DISPLAY_LCD_FRAME_FORMAT_RGB565_BE,
                        ESP_ERR_NOT_SUPPORTED, TAG, "Expected a big-endian RGB565 panel");

    // The original ST7789 sequence enables the panel before sending INVON.
    const bool invert = lcd->invert_color;
    dev_display_lcd_config_t startup = *lcd;
    startup.invert_color = false;
    ESP_RETURN_ON_ERROR(esp_board_device_override_config("display_lcd", &startup, sizeof(startup)),
                        TAG, "Defer color inversion");
    ESP_RETURN_ON_ERROR(esp_board_manager_init_device_by_name("display_lcd"), TAG, "Start LCD");
    dev_display_lcd_handles_t *panel = NULL;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_handle("display_lcd", (void **)&panel),
                        TAG, "Get panel handles");
    if (invert) {
        ESP_RETURN_ON_ERROR(esp_lcd_panel_invert_color(panel->panel_handle, true), TAG, "Invert LCD");
    }

    const lvgl_port_display_cfg_t display_cfg = {
        .io_handle = panel->io_handle,
        .panel_handle = panel->panel_handle,
        .buffer_size = startup.lcd_width * 100,
        .hres = startup.lcd_width,
        .vres = startup.lcd_height,
        .color_format = LV_COLOR_FORMAT_RGB565,
        .flags = {
            .sw_rotate = true,
            .swap_bytes = true,
        },
    };
    lv_display_t *disp = lvgl_port_add_disp(&display_cfg);
    ESP_RETURN_ON_FALSE(disp, ESP_ERR_NO_MEM, TAG, "Attach LCD to LVGL");

    ESP_RETURN_ON_ERROR(esp_board_manager_init_device_by_name("lcd_touch"), TAG, "Start touch");
    dev_lcd_touch_handles_t *input = NULL;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_handle("lcd_touch", (void **)&input),
                        TAG, "Get touch handle");
    const lvgl_port_touch_cfg_t touch_cfg = {
        .disp = disp,
        .handle = input->touch_handle,
    };
    lv_indev_t *indev = lvgl_port_add_touch(&touch_cfg);
    ESP_RETURN_ON_FALSE(indev, ESP_ERR_NO_MEM, TAG, "Attach touch to LVGL");

    ESP_RETURN_ON_ERROR(esp_board_manager_init_device_by_name("lcd_brightness"), TAG, "Enable backlight");
    if (display) {
        *display = disp;
    }
    if (touch) {
        *touch = indev;
    }
    return ESP_OK;
}
