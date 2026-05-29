/*
 * can_parser.c
 *
 *  Created on: 2026. gada 19. maijs
 *      Author: User
 */


#include "can_parser.h"

void can_parse_frame( can_id_t can, can_rx_frame_t *frame)
{
    message_t msg;
    memset(&msg, 0, sizeof(msg));

    msg.source.type = TRANSPORT_CAN;
    msg.source.instance = CAN_MAIN;

    uint8_t data_dir = ( frame->header.Identifier >> 16 ) & 0xFF;

    switch(data_dir)
    {
        case CAN_FRAME_DIRECTION_MASTER_TO_SLAVE:
            msg.direction = MESSAGE_DIR_MASTER_TO_SLAVE;
            break;

        case CAN_FRAME_DIRECTION_SLAVE_TO_MASTER:
            msg.direction = MESSAGE_DIR_SLAVE_TO_MASTER;
            break;

        case CAN_FRAME_DIRECTION_SLAVE_TO_SLAVE:
            msg.direction = MESSAGE_DIR_SLAVE_TO_SLAVE;
            break;
    }


    uint8_t cmd = ( frame->header.Identifier >> 8 ) & 0xFF;

    switch(cmd)
    {
        case CAN_COMMAND_START:
            msg.cmd = MSG_COMMAND_START;
            break;

        case CAN_COMMAND_STOP:
            msg.cmd = MSG_COMMAND_STOP;
            break;

        case CAN_COMMAND_HEATER_STATUS:
            msg.cmd = MSG_COMMAND_GET_HEATING_SYSTEM_PARAMETERS;
            break;

        case CAN_COMMAND_REQUEST_ID:
            msg.cmd = MSG_COMMAND_GET_ID;
            break;

        case CAN_COMMAND_MASTER_DEVICE_PERESENCE:
            msg.cmd = MSG_COMMAND_MASTER_DEVICE_PERESENCE;
            break;

        case CAN_COMMAND_ACTIVATE_ACCESSORIES:
            msg.cmd = MSG_COMMAND_ACTIVATE_ACCESSORIES;
            break;

    }

    msg.data_len = frame->header.DataLength ; // For AT_CAN it is always 8 bytes

    memcpy(msg.data, frame->data, msg.data_len);

    protocol_route_message(&msg);;
}
