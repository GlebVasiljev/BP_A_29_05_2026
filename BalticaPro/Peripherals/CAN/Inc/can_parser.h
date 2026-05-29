/*
 * can_parser.h
 *
 *  Created on: 2026. gada 19. maijs
 *      Author: User
 */

#ifndef CAN_INC_CAN_PARSER_H_
#define CAN_INC_CAN_PARSER_H_

#include <string.h>
#include "can_core.h"
#include "can_types.h"
#include "Protocol/Inc/protocol_message.h"
#include "Protocol/Inc/protocol_router.h"

void can_parse_frame( can_id_t can, can_rx_frame_t *frame);

#endif /* CAN_INC_CAN_PARSER_H_ */
