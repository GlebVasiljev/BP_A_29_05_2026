/*
 * uart_protocol.h
 *
 *  Created on: 2026. gada 14. maijs
 *      Author: User
 */

#ifndef UART_INC_UART_PROTOCOL_H_
#define UART_INC_UART_PROTOCOL_H_

#include "uart_core.h"

void packet_received( uart_id_t uart, uint8_t *data, uint16_t len);

void control_panel_packet_handler(uart_id_t uart, uint8_t *data, uint16_t len);

#endif /* UART_INC_UART_PROTOCOL_H_ */
