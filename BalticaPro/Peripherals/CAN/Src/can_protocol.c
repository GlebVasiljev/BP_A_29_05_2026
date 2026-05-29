/*
 * can_protocol.c
 *
 *  Created on: 2026. gada 19. maijs
 *      Author: User
 */

#include "can_protocol.h"


void can_handle_message( message_t *msg)
{
    message_t response;

    switch (msg->cmd)
    {
        case MSG_COMMAND_START:
        {
            message_t heater_msg;
            memset(&heater_msg,0,sizeof(heater_msg));

            heater_msg.source = msg->source;
            heater_msg.destination.type = TRANSPORT_UART;
            heater_msg.destination.instance = UART_Heater;
            heater_msg.cmd = MSG_COMMAND_START;
            heater_msg.data[0] = msg->data[4]; // Heat duration H
            heater_msg.data[1] = msg->data[5]; // Heat duration L
            heater_msg.data_len = 2;

            heater_forward_message(&heater_msg);
            return;
        }
        break;


        case MSG_COMMAND_STOP:
        {
            message_t heater_msg;
            memset(&heater_msg,0,sizeof(heater_msg));

            heater_msg.source = msg->source;
            heater_msg.destination.type = TRANSPORT_UART;
            heater_msg.destination.instance = UART_Heater;
            heater_msg.cmd = MSG_COMMAND_STOP;
            heater_msg.data_len = 0;

            heater_forward_message(&heater_msg);
            return;
        }
        break;


        case MSG_COMMAND_GET_HEATING_SYSTEM_PARAMETERS:
        {
            response.source = msg->source;
            response.destination = msg->source;
            response.cmd = MSG_COMMAND_GET_HEATING_SYSTEM_PARAMETERS;
            response.direction = MESSAGE_DIR_SLAVE_TO_MASTER;
            response.data_len = 8;
            response.data[0] = 0x06; /* Baltica system works only with Flow 5 */
            response.data[1] = heater.heating_system_parameters.working_state;
            response.data[2] = heater.heating_system_parameters.error_code;
            response.data[3] = heater.heating_system_parameters.working_mode;
            response.data[4] = heater.heating_system_parameters.voltage >> 8;
            response.data[5] = heater.heating_system_parameters.voltage & 0xFF;
            response.data[6] = heater.heating_system_parameters.output_liquid_temperature;
            response.data[7] = 0; // reserved byte
        }
        break;


        case MSG_COMMAND_GET_ID:
        {
            response.source = msg->destination;
            response.destination = msg->source;
            response.cmd = MSG_COMMAND_GET_ID;
            response.direction = MESSAGE_DIR_SLAVE_TO_MASTER;
            response.data_len = 8;
            response.data[0] = heater.id;
            for(int i = 1; i < 8; i++)
            {
                response.data[i] = 0; // reserved bytes
            }

        }
        break;


        case MSG_COMMAND_MASTER_DEVICE_PERESENCE:
        {

        }
        break;

        case MSG_COMMAND_ACTIVATE_ACCESSORIES:
        {
            uint8_t accessory_id = msg->data[0];
            uint8_t accessory_power_level = msg->data[1];
            heater.heating_system_parameters.accessories[accessory_id].power_level = accessory_power_level;
            if(accessory_id == ACCESSORY_HEATING_RELAY_1 || accessory_id == ACCESSORY_HEATING_RELAY_2)
            {
                heating_relay_control(accessory_id, accessory_power_level);
                heater.heating_system_parameters.accessories[accessory_id].state = (accessory_state_t)accessory_power_level; // TODO move to accessories file
                return;
            }
            accessories_control(accessory_id, accessory_power_level);

            return; // TODO add response type
        }
        break;

        default:
            return; // Unknown command

    }

    transport_send(&response);
}
