#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"
#include "sensor.h"
#include "display.h"

static const char *TAG = "LAB7-2";

void app_main(void)
{
    ESP_LOGI(TAG, "🚀 Lab 7-2: Local Components Demo (Sensors + Display)");

    sensor_init();
    display_init();
    display_show_message("System Starting...");

    int reading_count = 0;

    while (1) {
        reading_count++;
        ESP_LOGI(TAG, "📋 Reading #%d (Local Component)", reading_count);

        // เลือกให้ตรง header ของคุณ
        // display_clear();
        display_clear_screen();

        sensor_read_data();

        // ตัวอย่างแสดงผลค่า
        float temp  = 25.0f + (reading_count % 10);
        float humid = 60.0f + (reading_count % 20);
        display_show_data(temp, humid);

        display_show_message("Source: Local Components");
        ESP_LOGI(TAG, "==========================================");

        vTaskDelay(pdMS_TO_TICKS(4000));
    }
}
