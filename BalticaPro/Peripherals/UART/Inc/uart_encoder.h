/*
 * uart_encoder.h
 *
 *  Created on: 2026. gada 14. maijs
 *      Author: User
 */

#ifndef UART_INC_UART_ENCODER_H_
#define UART_INC_UART_ENCODER_H_

#include "Protocol/Inc/protocol_message.h"
#include "uart_core.h"

uint16_t uart_encode_message( message_t *msg, uint8_t *tx_buf);
uint16_t CRC16(const uint8_t *Packet, uint32_t DataSize);

#endif /* UART_INC_UART_ENCODER_H_ */
