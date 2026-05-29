/*
 * accessories.c
 *
 *  Created on: 2026. gada 25. maijs
 *      Author: User
 */


#include "accessories.h"


static const uint8_t pwm_levels[10] =
{
    0,
    15,   // level 1
    25,   // level 2
    35,   // level 3
    45,   // level 4
    55,   // level 5
    65,   // level 6
    75,   // level 7
    85,   // level 8
    99    // level 9
};

void accessories_init(void)
{

}

void accessories_control(uint8_t id, uint8_t power_level)
{
    uint8_t pulse;

    pulse = pwm_levels[power_level];
    switch(id)
    {
        case ACCESSORY_COOLANT_PUMP:
        {
            if(power_level == 0)
            {
                heater.heating_system_parameters.accessories[id].state = ACCESSORY_STATE_OFF;
                heater.heating_system_parameters.accessories[id].power_level = 0;
                HAL_TIM_PWM_Stop(&htim3, TIM_CHANNEL_1);
            }
            else
            {
                heater.heating_system_parameters.accessories[id].state = ACCESSORY_STATE_ON;
                heater.heating_system_parameters.accessories[id].power_level = 9;
                __HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_1,pwm_levels[9]); // coolant pump can work only on max power
                HAL_TIM_PWM_Start(&htim3, TIM_CHANNEL_1);
            }
        }
        break;

        case ACCESSORY_FAN_1:
        {
            if(power_level == 0)
            {
                heater.heating_system_parameters.accessories[id].state = ACCESSORY_STATE_OFF;
                heater.heating_system_parameters.accessories[id].power_level = 0;
                HAL_TIM_PWM_Stop(&htim3, TIM_CHANNEL_2);
            }
            else
            {
                heater.heating_system_parameters.accessories[id].state = ACCESSORY_STATE_ON;
                heater.heating_system_parameters.accessories[id].power_level = 9;
                __HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_2,pulse);
                HAL_TIM_PWM_Start(&htim3, TIM_CHANNEL_2);
            }
        }
        break;

        case ACCESSORY_FAN_2:
        {
            if(power_level == 0)
            {
                heater.heating_system_parameters.accessories[id].state = ACCESSORY_STATE_OFF;
                heater.heating_system_parameters.accessories[id].power_level = 0;
                HAL_TIM_PWM_Stop(&htim4, TIM_CHANNEL_3);
            }
            else
            {
                heater.heating_system_parameters.accessories[id].state = ACCESSORY_STATE_ON;
                heater.heating_system_parameters.accessories[id].power_level = 9;
                __HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_3,pulse);
                HAL_TIM_PWM_Start(&htim4, TIM_CHANNEL_3);
            }
        }
        break;
    }
}
