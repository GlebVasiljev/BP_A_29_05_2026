/*
 * uart_parser.h
 *
 *  Created on: 2026. gada 14. maijs
 *      Author: User
 */

#ifndef UART_INC_UART_PARSER_H_
#define UART_INC_UART_PARSER_H_

#include "Protocol/Inc/protocol_message.h"
#include "uart_core.h"

#define UART_HEADER 0xAA


uint8_t uart_parse_packet( uint8_t *rx_buf, uint16_t len, message_t *msg);

#endif /* UART_INC_UART_PARSER_H_ */
