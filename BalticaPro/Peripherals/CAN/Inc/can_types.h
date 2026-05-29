/*
 * can_types.h
 *
 *  Created on: 2026. gada 19. maijs
 *      Author: User
 */

#ifndef CAN_INC_CAN_TYPES_H_
#define CAN_INC_CAN_TYPES_H_

#include "main.h"

typedef enum
{
    CAN_MAIN = 10, // To prevent collision with UART IDs

    CAN_COUNT

} can_id_t;

typedef struct
{
    FDCAN_RxHeaderTypeDef header;

    uint8_t data[8];

    uint8_t ready;

} can_rx_frame_t;

#endif /* CAN_INC_CAN_TYPES_H_ */
