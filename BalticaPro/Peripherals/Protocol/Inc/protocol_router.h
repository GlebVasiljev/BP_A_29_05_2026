/*
 * protocol_router.h
 *
 *  Created on: 2026. gada 14. maijs
 *      Author: User
 */

#ifndef PROTOCOL_PROTOCOL_ROUTER_H_
#define PROTOCOL_PROTOCOL_ROUTER_H_

#include "protocol_message.h"
#include "CAN/Inc/can_protocol.h"

void protocol_route_message( message_t *msg);

#endif /* PROTOCOL_PROTOCOL_ROUTER_H_ */
