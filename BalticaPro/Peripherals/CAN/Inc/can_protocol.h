/*
 * can_protocol.h
 *
 *  Created on: 2026. gada 19. maijs
 *      Author: User
 */

#ifndef CAN_INC_CAN_PROTOCOL_H_
#define CAN_INC_CAN_PROTOCOL_H_

#include "Protocol/Inc/protocol_message.h"
#include "Protocol/Inc/heater_protocol.h"
#include "Protocol/Inc/heater_types.h"
#include "heating_relays.h"
#include "accessories.h"

extern heater_t heater;

void can_handle_message( message_t *msg);



#endif /* CAN_INC_CAN_PROTOCOL_H_ */
