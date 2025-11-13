#include "sdcard.h"
#include "fatfs.h"
#include "string.h"
#include "stdio.h"

extern SPI_HandleTypeDef hspi1;

void StartSDCardTestTask(void *argument)
{
    FATFS fs;
    FIL file;
    FRESULT res;
    UINT bw;
    char text[] = "SD card write test.\r\n";

    for (;;)
    {
        // Mount file system
        res = f_mount(&fs, "", 1);
        if (res == FR_OK)
        {
            // Open or create file
            res = f_open(&file, "test.txt", FA_CREATE_ALWAYS | FA_WRITE);
            if (res == FR_OK)
            {
                // Write data
                f_write(&file, text, strlen(text), &bw);
                f_close(&file);

                // Thành công: nh?p nháy LED 3 l?n
                for (int i = 0; i < 3; i++)
                {
                    HAL_GPIO_TogglePin(GPIOC, GPIO_PIN_13);
                    vTaskDelay(pdMS_TO_TICKS(300));
                }

                HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_SET); // LED off
            }
            else
            {
                // f_open l?i
                HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET); // LED ON
            }

            f_mount(NULL, "", 1); // Unmount
        }
        else
        {
            // f_mount l?i
            HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET); // LED ON
        }

        vTaskDelay(pdMS_TO_TICKS(3000)); // Ch? tru?c l?n ki?m tra ti?p theo
    }
}

