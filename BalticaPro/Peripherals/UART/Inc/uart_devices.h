/*
 * uart_devices.h
 *
 *  Created on: 2026. gada 14. maijs
 *      Author: User
 */

#ifndef UART_INC_UART_DEVICES_H_
#define UART_INC_UART_DEVICES_H_

#include "uart_types.h"
#include <stdint.h>
#include "main.h"

#define UART_TX_TIMEOUT 100     // ms
#define UART_RX_TIMEOUT 100     // ms
#define UART_RETRY_COUNT 3

typedef struct
{
    uart_id_t uart;             

    uart_state_t state;         

    uint32_t send_time;         

    uint8_t retry_count;        

} uart_device_t;

extern uart_device_t uart_devices[UART_COUNT];

void uart_devices_process(void); 

#endif /* UART_INC_UART_DEVICES_H_ */
