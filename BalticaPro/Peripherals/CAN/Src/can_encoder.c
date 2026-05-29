/*
 * can_encoder.c
 *
 *  Created on: 2026. gada 19. maijs
 *      Author: User
 */

#include "can_encoder.h"

FDCAN_TxHeaderTypeDef can_encode_message( message_t *msg)
{
    uint8_t cmd;

    switch(msg->cmd)
    {
        case MSG_COMMAND_EMPTY:
            break;

        case MSG_COMMAND_START:
            cmd = CAN_COMMAND_START;
            break;

        case MSG_COMMAND_STOP:
            cmd = CAN_COMMAND_STOP;
            break;

        case MSG_COMMAND_GET_HEATING_SYSTEM_PARAMETERS:
            cmd = CAN_COMMAND_HEATER_STATUS;
            break;

        case MSG_COMMAND_GET_ID:
            cmd = CAN_COMMAND_REQUEST_ID;
            break;

        case MSG_COMMAND_MASTER_DEVICE_PERESENCE:
            cmd = CAN_COMMAND_MASTER_DEVICE_PERESENCE;
            break;

        case MSG_COMMAND_ACTIVATE_ACCESSORIES:
            cmd = CAN_COMMAND_ACTIVATE_ACCESSORIES;
            break;

        case MSG_COMMAND_CHANGE_HEATING_SYSTEM_PARAMETERS:
        case MSG_COMMAND_GET_SERIAL_NUMBER:
        case MSG_COMMAND_GET_CONROL_UINT_INFORMATION:
        case MSG_COMMAND_GET_HEATER_PARAMETERS:
        case MSG_COMMAND_CHANGE_HEATER_PARAMETERS:
        case MSG_COMMAND_SET_CONTROL_PANEL_TEMPERATURE:
            break;
    }

    uint8_t data_dir;

    switch(msg->direction)
    {
        case MESSAGE_DIR_MASTER_TO_SLAVE:
            data_dir = CAN_FRAME_DIRECTION_MASTER_TO_SLAVE;
            break;

        case MESSAGE_DIR_SLAVE_TO_MASTER:
            data_dir = CAN_FRAME_DIRECTION_SLAVE_TO_MASTER;
            break;

        case MESSAGE_DIR_SLAVE_TO_SLAVE:
            data_dir = CAN_FRAME_DIRECTION_SLAVE_TO_SLAVE;
            break;
    }

    FDCAN_TxHeaderTypeDef tx_header;

    tx_header.IdType                = FDCAN_EXTENDED_ID;
    tx_header.TxFrameType           = FDCAN_DATA_FRAME;
    tx_header.DataLength            = FDCAN_DLC_BYTES_8;
    tx_header.ErrorStateIndicator   = FDCAN_ESI_ACTIVE;
    tx_header.BitRateSwitch         = FDCAN_BRS_OFF;
    tx_header.FDFormat              = FDCAN_CLASSIC_CAN;
    tx_header.TxEventFifoControl    = FDCAN_NO_TX_EVENTS;
    tx_header.MessageMarker = 0;

    tx_header.Identifier = ( CAN_HEADER << 24 ) | data_dir << 16 | cmd << 8 | heater.id;

    return tx_header;
}
