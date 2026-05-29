/*
 * transport.c
 *
 *  Created on: 2026. gada 14. maijs
 *      Author: User
 */

#include "transport.h"

void transport_send(message_t *msg)
{
    switch (msg->destination.type)
    {
        case TRANSPORT_UART:
            uart_send_message( (uart_id_t)msg->destination.instance, msg);
            break;

        case TRANSPORT_CAN:
            can_send_message( (can_id_t)msg->destination.instance, msg);
            break;
    }
}
