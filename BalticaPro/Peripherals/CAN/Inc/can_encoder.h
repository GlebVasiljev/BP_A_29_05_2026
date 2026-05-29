/*
 * can_encoder.h
 *
 *  Created on: 2026. gada 19. maijs
 *      Author: User
 */

#ifndef CAN_INC_CAN_ENCODER_H_
#define CAN_INC_CAN_ENCODER_H_

#include "can_types.h"
#include "can_core.h"

#include "Protocol/Inc/protocol_message.h"
#include "Protocol/Inc/heater_protocol.h"
#include "Protocol/Inc/heater_types.h"

extern heater_t heater;
extern FDCAN_HandleTypeDef *can_map[CAN_COUNT];

FDCAN_TxHeaderTypeDef can_encode_message( message_t *msg);

#endif /* CAN_INC_CAN_ENCODER_H_ */
