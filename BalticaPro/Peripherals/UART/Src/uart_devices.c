/*
 * uart_devices.c
 *
 *  Created on: 2026. gada 14. maijs
 *      Author: User
 */

#include "uart_devices.h"


void uart_devices_process(void)
{
    uint32_t now = HAL_GetTick();

    for(int i = 0; i < UART_COUNT; i++)
    {
        uart_device_t *dev = &uart_devices[i];

        switch(dev->state)
        {
            case UART_IDLE:
            {
                break;
            }

            case UART_WAIT_RESPONSE:
            {
                if((uint32_t)(now - dev->send_time) > UART_RX_TIMEOUT)
                {
                    if(dev->retry_count < UART_RETRY_COUNT)
                    {
                        dev->retry_count++;


                        dev->send_time = now;
                    }
                    else
                    {
                        dev->state = UART_ERROR;
                    }
                }

                break;
            }

            case UART_ERROR:
                break;
        }
    }
}
