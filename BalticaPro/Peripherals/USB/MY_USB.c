/*
 * MY_USB.c
 *
 *  Created on: 2026. gada 13. maijs
 *      Author: User
 */


#include "MY_USB.h"

uint8_t usbTxBuf[USBBUF_MAXLEN];
uint8_t usbRxBuf[USBBUF_MAXLEN];

uint16_t usbTxBufLen = 0;
uint16_t usbRxBufLen = 0;

uint8_t  usbRxFlag   = 0;

//    USB TEST
//    if (usbRxFlag && usbRxBufLen) {
//
//        uint32_t timeNowMS = HAL_GetTick();
//
//        usbTxBufLen = snprintf((char *) usbTxBuf, USBBUF_MAXLEN, "[%02lu:%02lu] %u\r\n", (timeNowMS / 60000), (timeNowMS / 1000) % 60, usbRxBufLen);
//
//        CDC_Transmit_FS(usbTxBuf, usbTxBufLen);
//
//        usbRxFlag = 0;
//        usbRxBufLen = 0;
//
//    }

void USB_RXCallback(uint8_t* Buf, uint32_t *Len) {

    memcpy(usbRxBuf, Buf, *Len);
    usbRxBufLen = *Len;
    usbRxFlag = 1;

}
