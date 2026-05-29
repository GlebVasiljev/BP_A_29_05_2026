/*
 * transport.h
 *
 *  Created on: 2026. gada 14. maijs
 *      Author: User
 */

#ifndef UART_INC_TRANSPORT_H_
#define UART_INC_TRANSPORT_H_

#include "Protocol/Inc/protocol_message.h"

#include "uart_core.h"

#include "CAN/Inc/can_core.h"
#include "CAN/Inc/can_encoder.h"

void transport_send(message_t *msg);

#endif /* UART_INC_TRANSPORT_H_ */
