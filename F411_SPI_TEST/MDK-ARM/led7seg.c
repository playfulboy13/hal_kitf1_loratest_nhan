#include "led7seg.h"

const uint8_t ma7doan[]={0xc0,0xf9,0xa4,0xb0,0x99,0x92,0x82,0xf8,0x80,0x90};
uint8_t led_7dq[]={0xff,0xff,0xff,0xff};
uint8_t tt8led=0;

uint8_t led_data=0x00;
uint8_t relay_data=0x00;

const uint8_t duty_cycles[16] = {
    1, 2, 3, 4, 5, 6, 7, 8,
    9, 10, 11, 12, 13, 14, 15, 16
};


typedef struct
{
	uint8_t hours;
	uint8_t minutes;
	uint8_t seconds;
}Time_t;

Time_t CurrentTime={0,0,0};

void xuat_1_byte(uint8_t data)
{
	for(uint8_t i=0;i<8;i++)
	{
		
		if(data&0x80)
		{
			DS(1);
		}
		else
		{
				DS(0);
		}
		XUNG_DICH()
		data<<=1;
	}
}

void xuat_8led_7doan(uint8_t cot_hthi,uint8_t so_hthi)
{
	xuat_1_byte(led_data);
	xuat_1_byte(relay_data);
	xuat_1_byte(~(uint8_t)(1<<cot_hthi));
	xuat_1_byte(so_hthi);
	XUNG_CHOT()
}

void giai_ma_quet(void)
{
	led_7dq[0]=ma7doan[CurrentTime.minutes/10];
	led_7dq[1]=ma7doan[CurrentTime.minutes%10];
	led_7dq[2]=ma7doan[CurrentTime.seconds/10];
	led_7dq[3]=ma7doan[CurrentTime.seconds%10];
}

void TaskQuetLed(void *pvParameters)
{
	(void)*pvParameters;
	while(1)
	{
		giai_ma_quet();
		xuat_8led_7doan(tt8led,led_7dq[tt8led]);
		tt8led=(tt8led+1)%4;
		vTaskDelay(pdMS_TO_TICKS(1));
	}
}


void SoftPWMFade(uint8_t bit_mask)
{
    const uint8_t pwm_period = 16;     // T?ng chu k? PWM: 16ms
    const uint8_t total_cycles = 2;    // L?p l?i PWM m?i c?p 2 l?n d? rõ hon

    // Fade in: sáng d?n
    for (uint8_t level = 0; level < 16; level++)
    {
        for (uint8_t i = 0; i < total_cycles; i++)
        {
            led_data = bit_mask;
            vTaskDelay(pdMS_TO_TICKS(duty_cycles[level]));
            led_data = 0x00;
            vTaskDelay(pdMS_TO_TICKS(pwm_period - duty_cycles[level]));
        }
    }

    // Fade out: t?t d?n
    for (int8_t level = 15; level >= 0; level--)
    {
        for (uint8_t i = 0; i < total_cycles; i++)
        {
            led_data = bit_mask;
            vTaskDelay(pdMS_TO_TICKS(duty_cycles[level]));
            led_data = 0x00;
            vTaskDelay(pdMS_TO_TICKS(pwm_period - duty_cycles[level]));
        }
    }

    // Ð?m b?o LED t?t h?n
    led_data = 0x00;
    vTaskDelay(pdMS_TO_TICKS(20));
}


void TaskCapNhatOutput(void *pvParameters)
{
    while (1)
    {
        // Ðu?i t? trái sang ph?i
        for (uint8_t bit = 0; bit < 8; bit++)
        {
            uint8_t bit_mask = (1 << bit);
            SoftPWMFade(bit_mask);
        }

        // Ðu?i t? ph?i sang trái
        for (int8_t bit = 6; bit >= 1; bit--)  // b? bit 7 và bit 0 d? không l?p l?i LED d?u/duôi
        {
            uint8_t bit_mask = (1 << bit);
            SoftPWMFade(bit_mask);
        }
    }
}

void TaskCapNhatThoiGian(void *pvParameters)
{
	while(1)
	{
		CurrentTime.seconds++;
		if(CurrentTime.seconds>59)
		{
			CurrentTime.seconds=0;
			CurrentTime.minutes++;
			if(CurrentTime.minutes>59)
			{
				CurrentTime.minutes=0;
			}
		}
		vTaskDelay(pdMS_TO_TICKS(1000));
	}
}


