#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"
#include "sensor.h"
#include "display.h"

static const char *TAG = "LAB7-1";

void app_main(void)
{
    ESP_LOGI(TAG, "🚀 Lab 7-1 start");
    sensor_init();
    display_init();

    while (1) {
        sensor_read_data();
        sensor_check_status();
        display_show_message("Hello from Lab7-1");
        vTaskDelay(pdMS_TO_TICKS(2000));
        display_clear_screen();
        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}