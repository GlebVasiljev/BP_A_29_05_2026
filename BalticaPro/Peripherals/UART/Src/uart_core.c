/*
 * UART_core.c
 *
 *  Created on: 2026. gada 21. apr.
 *      Author: User
 */

#include "UART_core.h"


static volatile uint16_t uart_rx_len;

static volatile uint8_t uart_packet_ready;

UART_HandleTypeDef *uart_map[UART_COUNT] =
{
    [UART_ControlPanel_1] = &huart6,
    [UART_ControlPanel_2] = &huart5,
    [UART_ControlPanel_3] = &huart3,
    [UART_Heater]         = &hlpuart1,
    [UART_ESP]            = &hlpuart2
};

typedef struct
{
    uint8_t rx_buf[UART_BUFFER_SIZE];

    uint8_t tx_buf[UART_BUFFER_SIZE];

    volatile uint16_t rx_len;

    volatile uint8_t packet_ready;

    volatile uint8_t tx_busy;

} uart_context_t;
static uart_context_t uart_ctx[UART_COUNT];


static uart_id_t uart_from_handle(UART_HandleTypeDef *huart);

void uart_core_init(void)
{
    for(int i = 0; i < UART_COUNT; i++)
    {
        HAL_UARTEx_ReceiveToIdle_IT( uart_map[i], uart_ctx[i].rx_buf, sizeof(uart_ctx[i].rx_buf));
    }
}

void HAL_UARTEx_RxEventCallback(UART_HandleTypeDef *huart, uint16_t packet_length)
{
    uart_id_t uart;
    uart = uart_from_handle(huart);

    uart_ctx[uart].rx_len = packet_length;
    uart_ctx[uart].packet_ready = 1;
    uart_rx_len = packet_length;
    uart_packet_ready = 1;

    HAL_UARTEx_ReceiveToIdle_IT(huart, uart_ctx[uart].rx_buf, sizeof(uart_ctx[uart].rx_buf));
}


void uart_process(void)
{
    for(int i = 0; i < UART_COUNT; i++)
    {
        if(uart_ctx[i].packet_ready)
        {
            led_toggle_red();

            message_t msg;
            memset(&msg, 0, sizeof(msg));

            uart_ctx[i].packet_ready = 0;

            if(uart_parse_packet(uart_ctx[i].rx_buf, uart_ctx[i].rx_len, &msg))
            {
                msg.source.type = TRANSPORT_UART;
                msg.source.instance = i; // CP1/2/3, Heater, ESP
                protocol_route_message(&msg);

            }
        }
    }
}

void uart_send_message( uart_id_t uart, message_t *msg)
{
    uint16_t len;
    if(uart_ctx[uart].tx_busy) return;

    len = uart_encode_message( msg, uart_ctx[uart].tx_buf);
    uart_ctx[uart].tx_busy = 1;

    HAL_UART_Transmit_DMA( uart_map[uart], uart_ctx[uart].tx_buf, len);
}

void HAL_UART_TxCpltCallback( UART_HandleTypeDef *huart)
{
    led_toggle_red();

    uart_id_t uart;

    uart = uart_from_handle(huart);

    uart_ctx[uart].tx_busy = 0;
}

static uart_id_t uart_from_handle(UART_HandleTypeDef *huart)
{
    for(int i = 0; i < UART_COUNT; i++)
    {
        if(uart_map[i]->Instance == huart->Instance)
        {
            return (uart_id_t)i;
        }
    }

    return UART_COUNT;
}

