#include "leds.h"
#include "stm32f4xx_hal_gpio.h"

// LED_RED   --> PB4
// LED_GREEN --> PC7
// LED_BLUE  --> PA9

// NUCLEO LED --> PA5
//=======================================================
void nucleo_led(uint32_t on)
{
	// A COMPLETER
}
//=======================================================
void red_led(uint32_t on)
{


	if(on == 1)
	{
	HAL_GPIO_WritePin(GPIOB, 1<<4, 0);
	}
	else
	{
	HAL_GPIO_WritePin(GPIOB, 1<<4, 1);
	}

	/*if( on == 1 )
	{
		GPIOB -> ODR = GPIOB -> ODR & ~(1<<4);

	}
	else
	{

		GPIOB -> ODR = GPIOB -> ODR | ( 1<< 4);
	}
*/



}
//=======================================================
void green_led(uint32_t on)
{
	// A COMPLETER
}
//=======================================================
void blue_led(uint32_t on)
{
	// A COMPLETER
}
//=======================================================
