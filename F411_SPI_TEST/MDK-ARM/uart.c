#include "uart.h"

void TaskUartSend(void *pvParameters)
{
    const char *msg = "test\r\n";

    while (1)
    {
        HAL_UART_Transmit(&huart1, (uint8_t *)msg, strlen(msg), HAL_MAX_DELAY);
        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}