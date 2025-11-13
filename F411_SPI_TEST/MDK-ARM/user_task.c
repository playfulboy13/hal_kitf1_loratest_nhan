#include "user_task.h"

void Task1(void *pvParameters)
{
	while(1)
	{
		HAL_GPIO_TogglePin(LED_GPIO_Port,LED_Pin);
		vTaskDelay(pdMS_TO_TICKS(1000));
	}
}