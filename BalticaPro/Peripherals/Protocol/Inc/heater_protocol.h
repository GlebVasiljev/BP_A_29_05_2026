/*
 * heater_protocol.h
 *
 *  Created on: 2026. gada 15. maijs
 *      Author: User
 */

#ifndef PROTOCOL_HEATER_PROTOCOL_H_
#define PROTOCOL_HEATER_PROTOCOL_H_

#include "main.h"
#include <stdint.h>
#include <stdbool.h>
#include "protocol_message.h"
#include "uart_core.h"
#include "transport.h"
#include "Protocol/Inc/heater_types.h"



extern heater_transaction_t heater_transaction; // For commands that require waiting for heater responce ( like get serial number, get heating system parameters, get heater parameters )
extern heater_t heater;
extern TIM_HandleTypeDef htim1;

void heater_init(void);
void heater_process(void);
void heater_handle_message(message_t *msg);
void heater_forward_message(message_t *msg);

#endif /* PROTOCOL_HEATER_PROTOCOL_H_ */
