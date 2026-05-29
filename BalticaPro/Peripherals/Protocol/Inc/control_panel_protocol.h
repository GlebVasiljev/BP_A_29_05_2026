/*
 * control_panel_protocol.h
 *
 *  Created on: 2026. gada 15. maijs
 *      Author: User
 */

#ifndef PROTOCOL_CONTROL_PANEL_PROTOCOL_H_
#define PROTOCOL_CONTROL_PANEL_PROTOCOL_H_

#include "protocol_message.h"
#include "transport.h"
#include "uart_core.h"
#include "heater_protocol.h"

void control_panel_handle_message(message_t *msg);

#endif /* PROTOCOL_CONTROL_PANEL_PROTOCOL_H_ */
