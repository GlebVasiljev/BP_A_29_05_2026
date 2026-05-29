/*
 * heating_relays.c
 *
 *  Created on: 2026. gada 24. maijs
 *      Author: User
 */

#include "heating_relays.h"

void heting_relays_init(void)
{
    HAL_GPIO_WritePin(RELAY1_GPIO_Port, RELAY1_Pin, GPIO_PIN_RESET);
    HAL_GPIO_WritePin(RELAY2_GPIO_Port, RELAY2_Pin, GPIO_PIN_RESET);
}


void activate_relay(uint8_t relay_number)
{
    if (relay_number == 0)
    {
        HAL_GPIO_WritePin(RELAY1_GPIO_Port, RELAY1_Pin, GPIO_PIN_SET);
    }
    else
    {
        HAL_GPIO_WritePin(RELAY2_GPIO_Port, RELAY2_Pin, GPIO_PIN_SET);
    }
}

void deactivate_relay(uint8_t relay_number)
{
    if (relay_number == 0)
    {
        HAL_GPIO_WritePin(RELAY1_GPIO_Port, RELAY1_Pin, GPIO_PIN_RESET);
    }
    else
    {
        HAL_GPIO_WritePin(RELAY2_GPIO_Port, RELAY2_Pin, GPIO_PIN_RESET);
    }
}

void heating_relay_control(uint8_t relay_number, uint8_t power_level)
{
    GPIO_PinState state;

    // 0 -> Reset | Any positive value -> Set
    if(power_level)
    {
        state = GPIO_PIN_SET;
    }
    else
    {
        state = GPIO_PIN_RESET;
    }

    if(relay_number == 1)
    {
        HAL_GPIO_WritePin(RELAY1_GPIO_Port, RELAY1_Pin, state);
    }

    if(relay_number == 2)
    {
        HAL_GPIO_WritePin(RELAY2_GPIO_Port, RELAY2_Pin, state);
    }
}
