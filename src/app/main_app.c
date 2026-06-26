#include "main_app.h"
#include "FreeRTOS.h"
#include "task.h"
#include "stm32g4xx_hal.h"

void TaskHeartbeat(void *pvParameters) {
    for (;;) {
        HAL_GPIO_TogglePin(GPIOA, GPIO_PIN_5); 
        vTaskDelay(pdMS_TO_TICKS(500));
    }
}

void App_Main(void) {
    xTaskCreate(TaskHeartbeat, "Heartbeat", 256, NULL, tskIDLE_PRIORITY + 1, NULL);
}