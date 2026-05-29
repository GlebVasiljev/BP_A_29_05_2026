/*
 * protocol_message.h
 *
 *  Created on: 2026. gada 14. maijs
 *      Author: User
 */

#ifndef PROTOCOL_PROTOCOL_MESSAGE_H_
#define PROTOCOL_PROTOCOL_MESSAGE_H_

#include <stdint.h>

typedef enum
{
    MSG_COMMAND_EMPTY                               ,
    MSG_COMMAND_START                               ,
    MSG_COMMAND_GET_HEATING_SYSTEM_PARAMETERS       ,   
    MSG_COMMAND_CHANGE_HEATING_SYSTEM_PARAMETERS    ,   
    MSG_COMMAND_STOP                                ,   
    MSG_COMMAND_GET_SERIAL_NUMBER                   ,   
    MSG_COMMAND_GET_CONROL_UINT_INFORMATION         ,   
    MSG_COMMAND_GET_HEATER_PARAMETERS               ,   
    MSG_COMMAND_CHANGE_HEATER_PARAMETERS            ,   
    MSG_COMMAND_SET_CONTROL_PANEL_TEMPERATURE       ,   

    MSG_COMMAND_GET_ID                              ,
    MSG_COMMAND_MASTER_DEVICE_PERESENCE             ,   // Primarily used for CAN
    MSG_COMMAND_ACTIVATE_ACCESSORIES

} message_cmd_t;


typedef enum
{
    TRANSPORT_UART,
    TRANSPORT_CAN

} transport_type_t;

typedef struct
{
    transport_type_t type;

    uint8_t instance;

} endpoint_t;

typedef enum
{
    MESSAGE_DIR_MASTER_TO_SLAVE,

    MESSAGE_DIR_SLAVE_TO_MASTER,

    MESSAGE_DIR_SLAVE_TO_SLAVE

} message_direction_t; // only for CAN

typedef struct
{
    endpoint_t source;

    endpoint_t destination;

    message_cmd_t cmd;

    message_direction_t direction; // only for CAN

    uint8_t data[32];

    uint8_t state;

    uint8_t data_len;


} message_t;


#endif /* PROTOCOL_PROTOCOL_MESSAGE_H_ */
