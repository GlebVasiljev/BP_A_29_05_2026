/*
 * can_core.c
 *
 *  Created on: 2026. gada 19. maijs
 *      Author: User
 */

#include "can_core.h"


FDCAN_HandleTypeDef *can_map[CAN_COUNT] =
{
    [CAN_MAIN] = &hfdcan2
};

static can_rx_frame_t can_rx[CAN_COUNT];




can_id_t can_from_handle(FDCAN_HandleTypeDef *hcan)
{
    for(int i = 0; i < CAN_COUNT; i++)
    {
        if(can_map[i]->Instance == hcan->Instance)
        {
            return (can_id_t)i;
        }
    }

    return (can_id_t)0;
}


void HAL_FDCAN_RxFifo0Callback(FDCAN_HandleTypeDef *hfdcan, uint32_t RxFifo0ITs)
{
    can_id_t can;
    can = can_from_handle(hfdcan);
    if (RxFifo0ITs & FDCAN_IT_RX_FIFO0_NEW_MESSAGE)
    {
        if(HAL_FDCAN_GetRxMessage(hfdcan, FDCAN_RX_FIFO0, &can_rx[can].header, can_rx[can].data) != HAL_OK)
        {
            return;
        }
        can_rx[can].ready = 1;
        HAL_FDCAN_ActivateNotification(hfdcan, FDCAN_IT_RX_FIFO0_NEW_MESSAGE, 0);
    }
}


void can_core_init(void)
{
    FDCAN_FilterTypeDef fd_can_filter;

    fd_can_filter.IdType        = FDCAN_EXTENDED_ID;
    fd_can_filter.FilterIndex   = 0;
    //  fd_can_filter.FilterID1 = 0x1C000000; TODO set filter to 1C after tests
    //  fd_can_filter.FilterID2 = 0xFF000000;
    fd_can_filter.FilterID1 = 0x00000000;
    fd_can_filter.FilterID2 = 0x00000000;
    fd_can_filter.FilterType    = FDCAN_FILTER_MASK;
    fd_can_filter.FilterConfig  = FDCAN_FILTER_TO_RXFIFO0;

    HAL_FDCAN_ConfigFilter(can_map[CAN_MAIN], &fd_can_filter);
    HAL_FDCAN_ConfigGlobalFilter(
            can_map[CAN_MAIN],
            FDCAN_ACCEPT_IN_RX_FIFO0,
            FDCAN_ACCEPT_IN_RX_FIFO0,
            FDCAN_FILTER_REMOTE,
            FDCAN_FILTER_REMOTE
            );

    HAL_FDCAN_Start( can_map[CAN_MAIN] );
    HAL_FDCAN_ActivateNotification(can_map[CAN_MAIN], FDCAN_IT_RX_FIFO0_NEW_MESSAGE, 0);


}


void can_process(void)
{
    for(int i = 0; i < CAN_COUNT; i++)
    {
        if(can_rx[i].ready)
        {
            can_rx[i].ready = 0;
            can_parse_frame( (can_id_t)i, &can_rx[i] );
        }
    }
}

void can_send_message(can_id_t can, message_t *msg)
{
    FDCAN_TxHeaderTypeDef tx_header = can_encode_message(msg);

    if (HAL_FDCAN_AddMessageToTxFifoQ( can_map[can] , &tx_header, msg->data) != HAL_OK)
        {
            Error_Handler();
        }
}

