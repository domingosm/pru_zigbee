#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"

static const char *TAG = "APP";

void app_main(void)
{
    while (1) {
        ESP_LOGI(TAG, "Proyecto funcionando");
        vTaskDelay(pdMS_TO_TICKS(2000));
    }
}