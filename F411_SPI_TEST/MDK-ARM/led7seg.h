#ifndef _LED7SEG_H
#define _LED7SEG_H
#include "main.h"

#define DS(x) HAL_GPIO_WritePin(DS_GPIO_Port,DS_Pin,(x)?(GPIO_PIN_SET):(GPIO_PIN_RESET))
#define SH_CP(x) HAL_GPIO_WritePin(SH_CP_GPIO_Port,SH_CP_Pin,(x)?(GPIO_PIN_SET):(GPIO_PIN_RESET))
#define ST_CP(x) HAL_GPIO_WritePin(ST_CP_GPIO_Port,ST_CP_Pin,(x)?(GPIO_PIN_SET):(GPIO_PIN_RESET))
#define XUNG_DICH() {SH_CP(1);SH_CP(0);}
#define XUNG_CHOT() {ST_CP(1);ST_CP(0);}

void xuat_1_byte(uint8_t data);
void giai_ma_quet(void);
void xuat_8led_7doan(uint8_t cot_hthi,uint8_t so_hthi);
void cap_nhat_output(void);
void TaskQuetLed(void *pvParameters)__attribute__((noreturn));
void TaskCapNhatOutput(void *pvParameters)__attribute__((noreturn));
void TaskCapNhatThoiGian(void *pvParameters);
void TaskPWM(void *pvParameters);
void SoftPWM_Update();
#endif