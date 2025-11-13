/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f1xx_hal.h"
#include "FreeRTOS.h"
#include "task.h"
#include "semphr.h"
#include "queue.h"
#include "timers.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <math.h>
/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define BT_Pin GPIO_PIN_0
#define BT_GPIO_Port GPIOA
#define BT_EXTI_IRQn EXTI0_IRQn
#define LED_Pin GPIO_PIN_13	
#define LED_GPIO_Port GPIOC
#define DS_Pin GPIO_PIN_12
#define DS_GPIO_Port GPIOB
#define SH_CP_Pin GPIO_PIN_13
#define SH_CP_GPIO_Port GPIOB
#define ST_CP_Pin GPIO_PIN_14
#define ST_CP_GPIO_Port GPIOB
#define DIO_Pin GPIO_PIN_8
#define DIO_GPIO_Port GPIOA
#define DIO_EXTI_IRQn EXTI9_5_IRQn
#define RESET_Pin GPIO_PIN_11
#define RESET_GPIO_Port GPIOA
#define NSS_Pin GPIO_PIN_9
#define NSS_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

void Task1(void *pvParameters);
extern int g_count;
extern float g_temp;
extern UART_HandleTypeDef huart1;
extern int rssi;

extern uint8_t lora_flag;
/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
