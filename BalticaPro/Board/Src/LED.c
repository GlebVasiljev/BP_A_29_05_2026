/*
 * LED.c
 *
 *  Created on: 2026. gada 21. apr.
 *      Author: User
 */

#include "LED.h"

void LED_Start_Blinking(void)
{
    HAL_GPIO_TogglePin(RGB_R_GPIO_Port, RGB_R_Pin);
    HAL_Delay(BLINKING_PERIOD);
    HAL_GPIO_TogglePin(RGB_R_GPIO_Port, RGB_R_Pin);
    HAL_Delay(BLINKING_PERIOD);
    HAL_GPIO_TogglePin(RGB_G_GPIO_Port, RGB_G_Pin);
    HAL_Delay(BLINKING_PERIOD);
    HAL_GPIO_TogglePin(RGB_G_GPIO_Port, RGB_G_Pin);
    HAL_Delay(BLINKING_PERIOD);
    HAL_GPIO_TogglePin(RGB_B_GPIO_Port, RGB_B_Pin);
    HAL_Delay(BLINKING_PERIOD);
    HAL_GPIO_TogglePin(RGB_B_GPIO_Port, RGB_B_Pin);
    HAL_Delay(BLINKING_PERIOD);
}


void LED_Off(void)
{
    HAL_GPIO_WritePin(RGB_G_GPIO_Port, RGB_G_Pin, GPIO_PIN_RESET);
    HAL_GPIO_WritePin(RGB_R_GPIO_Port, RGB_R_Pin, GPIO_PIN_RESET);
    HAL_GPIO_WritePin(RGB_B_GPIO_Port, RGB_B_Pin, GPIO_PIN_RESET);
}

void LED_Green_On(void)
{
    HAL_GPIO_WritePin(RGB_G_GPIO_Port, RGB_G_Pin, GPIO_PIN_SET);
    HAL_GPIO_WritePin(RGB_R_GPIO_Port, RGB_R_Pin, GPIO_PIN_RESET);
    HAL_GPIO_WritePin(RGB_B_GPIO_Port, RGB_B_Pin, GPIO_PIN_RESET);
}

void LED_Yellow_On(void)
{
    HAL_GPIO_WritePin(RGB_G_GPIO_Port, RGB_G_Pin, GPIO_PIN_SET);
    HAL_GPIO_WritePin(RGB_R_GPIO_Port, RGB_R_Pin, GPIO_PIN_SET);
    HAL_GPIO_WritePin(RGB_B_GPIO_Port, RGB_B_Pin, GPIO_PIN_RESET);
}

void LED_Communication_Blinking(void)
{
    for(int i = 0; i < 5; i++)
    {
        LED_Yellow_On();
        HAL_Delay(50);
        LED_Off();
        HAL_Delay(50);
    }
}


void led_toggle_red(void)
{
    HAL_GPIO_TogglePin(RGB_R_GPIO_Port, RGB_R_Pin );
}
