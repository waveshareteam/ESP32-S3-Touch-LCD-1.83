#include <stdio.h>
#include <cstring>
#include <stdlib.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"
#include "esp_err.h"
#include "driver/i2c_master.h"
#include "esp_check.h"
#include "esp_board_manager.h"
#include "esp_board_periph.h"
#include "gen_board_device_custom.h"

#define TAG "main"

#define I2C_MASTER_TIMEOUT_MS 1000

static i2c_master_dev_handle_t pmu_dev_handle;

extern esp_err_t pmu_init(uint16_t dcdc1_mv, uint16_t aldo1_mv);
extern void pmu_isr_handler();

static esp_err_t init_power_manager()
{
    ESP_RETURN_ON_ERROR(esp_board_manager_prepare(), TAG, "Prepare board");
    dev_custom_axp2101_power_manager_config_t *pmu = nullptr;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_config("axp2101_power_manager", (void **)&pmu),
                        TAG, "Get PMU settings");

    // Only the standalone PMU example used internal pull-ups and a 7-cycle filter.
    i2c_master_bus_config_t *bus = nullptr;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_periph_config(pmu->peripheral_name, (void **)&bus),
                        TAG, "Get I2C settings");
    auto config = *bus;
    config.flags.enable_internal_pullup = true;
    config.glitch_ignore_cnt = 7;
    ESP_RETURN_ON_ERROR(esp_board_periph_override_config(pmu->peripheral_name, &config, sizeof(config)),
                        TAG, "Set PMU bus options");
    i2c_master_bus_handle_t handle = nullptr;
    ESP_RETURN_ON_ERROR(esp_board_periph_ref_handle(pmu->peripheral_name, (void **)&handle),
                        TAG, "Start PMU bus");

    i2c_device_config_t dev = {};
    dev.dev_addr_length = I2C_ADDR_BIT_LEN_7;
    dev.device_address = pmu->address;
    dev.scl_speed_hz = pmu->frequency;
    ESP_RETURN_ON_ERROR(i2c_master_bus_add_device(handle, &dev, &pmu_dev_handle), TAG, "Add PMU");
    ESP_LOGI(TAG, "I2C initialized successfully");
    return pmu_init(pmu->dcdc1_mv, pmu->aldo1_mv);
}

// PMU read function using new API
int pmu_register_read(uint8_t regAddr, uint8_t *data, uint8_t len) {
    esp_err_t ret = i2c_master_transmit_receive(pmu_dev_handle, &regAddr, 1, data, len, I2C_MASTER_TIMEOUT_MS);
    if (ret != ESP_OK) {
        ESP_LOGE(TAG, "PMU READ FAILED!");
        return -1;
    }
    return 0;
}

// PMU write function using new API
int pmu_register_write_byte(uint8_t regAddr, uint8_t *data, uint8_t len) {
    uint8_t *buffer = (uint8_t *)malloc(len + 1);
    if (!buffer) return -1;
    buffer[0] = regAddr;
    memcpy(&buffer[1], data, len);

    esp_err_t ret = i2c_master_transmit(pmu_dev_handle, buffer, len + 1, I2C_MASTER_TIMEOUT_MS);
    free(buffer);

    if (ret != ESP_OK) {
        ESP_LOGE(TAG, "PMU WRITE FAILED!");
        return -1;
    }
    return 0;
}

// PMU event task
static void pmu_hander_task(void *args) {
    while (1) {
        pmu_isr_handler();
        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}

extern "C" void app_main(void) {
    ESP_ERROR_CHECK(init_power_manager());

    xTaskCreate(pmu_hander_task, "App/pwr", 4 * 1024, NULL, 10, NULL);
}
