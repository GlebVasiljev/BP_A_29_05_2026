/*
 * can_core.h
 *
 *  Created on: 2026. gada 19. maijs
 *      Author: User
 */

#ifndef CAN_INC_CAN_CORE_H_
#define CAN_INC_CAN_CORE_H_


#include "main.h"
#include "can_types.h"
#include "can_parser.h"
#include "Protocol/Inc/protocol_message.h"

extern FDCAN_HandleTypeDef hfdcan2;

#define CAN_HEADER                          0x1C

#define CAN_FRAME_DIRECTION_MASTER_TO_SLAVE  0x05
#define CAN_FRAME_DIRECTION_SLAVE_TO_MASTER  0x07
#define CAN_FRAME_DIRECTION_SLAVE_TO_SLAVE   0x09

#define CAN_COMMAND_START                   0x01
#define CAN_COMMAND_STOP                    0x02
#define CAN_COMMAND_HEATER_STATUS           0x03
#define CAN_COMMAND_REQUEST_ID              0x04
#define CAN_COMMAND_MASTER_DEVICE_PERESENCE 0x05
#define CAN_COMMAND_ACTIVATE_ACCESSORIES    0x06

can_id_t can_from_handle(FDCAN_HandleTypeDef *hcan);

void can_send_message(can_id_t can, message_t *msg);

void can_core_init(void);
void can_process(void);

#endif /* CAN_INC_CAN_CORE_H_ */
