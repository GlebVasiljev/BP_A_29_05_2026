/*
 * uart_types.h
 *
 *  Created on: 2026. gada 14. maijs
 *      Author: User
 */

#ifndef UART_INC_UART_TYPES_H_
#define UART_INC_UART_TYPES_H_

#include <stdint.h>

#define UART_BUFFER_SIZE 32

typedef enum
{
    UART_ControlPanel_1,
    UART_ControlPanel_2,
    UART_ControlPanel_3,
    UART_Heater,
    UART_ESP,

    UART_COUNT

} uart_id_t;


typedef enum
{
    UART_IDLE,
    UART_WAIT_RESPONSE,
    UART_ERROR

} uart_state_t;


typedef struct
{
    uint8_t tx_busy;    // Due to DMA transmission, we need to know when tx is busy

    uint8_t tx_buf[UART_BUFFER_SIZE];

    uint8_t rx_buf[UART_BUFFER_SIZE];

} uart_buffers_t;


typedef struct
{
    uint8_t rx_buf[UART_BUFFER_SIZE];

    uint16_t rx_len;

    volatile uint8_t packet_ready;

} uart_rx_t;

typedef struct
{

    uint8_t state;

    uint8_t data_len;

    uint16_t cmd;

    uint8_t data[32];

} packet_t;

#endif /* UART_INC_UART_TYPES_H_ */
