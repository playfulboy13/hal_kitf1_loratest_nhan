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
#include "stm32f4xx_hal.h"
#include "stm32f4xx_hal_rtc.h"   
#include <stdio.h>
#include <math.h>
#include <string.h>
#include "FreeRTOS.h"
#include "task.h"
#include "semphr.h"
#include "timers.h"
#include "queue.h"
#include "event_groups.h"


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
#define LED_Pin GPIO_PIN_13
#define LED_GPIO_Port GPIOC
#define BT_Pin GPIO_PIN_15
#define BT_GPIO_Port GPIOB
#define BT_EXTI_IRQn EXTI15_10_IRQn
#define CLK_Pin GPIO_PIN_12
#define CLK_GPIO_Port GPIOA
#define DS_Pin GPIO_PIN_3
#define DS_GPIO_Port GPIOB
#define SH_CP_Pin GPIO_PIN_4
#define SH_CP_GPIO_Port GPIOB
#define ST_CP_Pin GPIO_PIN_5
#define ST_CP_GPIO_Port GPIOB
#define NSS1_Pin GPIO_PIN_8
#define NSS1_GPIO_Port GPIOB
#define NSS2_Pin GPIO_PIN_9
#define NSS2_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */
extern UART_HandleTypeDef huart1;
/* USER CODE END Private defines */
extern RTC_HandleTypeDef hrtc;

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
