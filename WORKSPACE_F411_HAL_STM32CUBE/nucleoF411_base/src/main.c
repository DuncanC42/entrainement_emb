#include "stm32f4xx_hal_msp.h"
#include "stm32f4xx_hal_gpio.h"
#include "stm32f4xx_hal_tim.h"
#include "stm32f4xx_hal_uart.h"
#include "stm32f4xx_hal_i2c.h"
#include "leds.h"
#include "sw.h"
#include "lm75.h"
#include "stm32f4xx_hal.h"
#include "lcd_128x32.h"

TIM_HandleTypeDef htim3;
TIM_HandleTypeDef htim5;
UART_HandleTypeDef huart2;
I2C_HandleTypeDef hi2c1;

//===========================================================
void HAL_GPIO_EXTI_Callback(uint16_t GPIO_Pin)
{
	static int i = 0;

	switch(GPIO_Pin)
	{
	case GPIO_PIN_0 : i++;
					break;

	case GPIO_PIN_5 : i--;
					break;

	default : break;


	}
}
//============================================================
void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)
{
	if(huart == &huart2)
	{
	}
}
//============================================================
void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim)
{
	static int j = 0;






	j++;


}
//============================================================
int main()
{
	HAL_Init();
	HAL_MspInit(); // Initialisation des Broches


	lcd_reset();
	cls();

	htim5.Instance = TIM5;
	htim5.Init.Period = 100;	// A COMPLETER;
	htim5.Init.Prescaler = 100; // A COMPLETER;
	HAL_TIM_Base_Init(&htim5);

	HAL_TIM_Base_Start_IT(&htim5);

	static int duty = 0;

	while(1)
	{
		duty++;
		lcd_printf("duty = %d\n\r", duty);
		//cls();
		HAL_Delay(100);
	}

	return 0;
}
//============================================================

