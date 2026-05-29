/*
 * protocol_router.c
 *
 *  Created on: 2026. gada 14. maijs
 *      Author: User
 */

#include "Protocol/Inc/protocol_router.h"
#include "Protocol/Inc/control_panel_protocol.h"

#include "transport.h"
#include "Protocol/Inc/heater_protocol.h"

void protocol_route_message( message_t *msg)
{
    switch (msg->source.instance)
    {

        case UART_ControlPanel_1:
        case UART_ControlPanel_2:
        case UART_ControlPanel_3:
        {

            switch ( msg->cmd)
            {
                case MSG_COMMAND_START:
                case MSG_COMMAND_STOP:
                    heater_forward_message(msg);
                    break;

                case MSG_COMMAND_CHANGE_HEATING_SYSTEM_PARAMETERS:
                case MSG_COMMAND_CHANGE_HEATER_PARAMETERS:
                {
                    if(msg->data_len > 0) heater_forward_message(msg); // If data > 0 -> its a command to change parameters / else -> read parameters
                }
                break;

                default:
                {
                    control_panel_handle_message(msg);
                }
            }
        }
        break;


        case UART_Heater:
        {
            heater_handle_message(msg);
        }
        break;

        case UART_ESP:
        {
            control_panel_handle_message(msg);
        }

        case CAN_MAIN:
        {
             can_handle_message(msg);
        }
        break;

         default:
         {
             // Unknown source
         }
    }
}
