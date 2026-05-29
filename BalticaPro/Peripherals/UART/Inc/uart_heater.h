/*
 * uart_heater.h
 *
 *  Created on: 2026. gada 22. apr.
 *      Author: User
 */

#ifndef UART_INC_UART_HEATER_H_
#define UART_INC_UART_HEATER_H_

#include "uart_core.h"

extern UART_HandleTypeDef hlpuart1;

void Check_Connection_To_Heater( uint8_t *tx_buffer );



void Start_Heater( uint8_t *tx_buffer );
void Stop_Heater( uint8_t *tx_buffer );
void Get_Heating_System_Information( uint8_t *tx_buffer );
void Get_Heater_Information( uint8_t *tx_buffer );
void Get_Heater_Serial_Number(uint8_t *tx_buffer);
void Get_Heater_Software_Version(uint8_t *tx_buffer);
void Get_Heater_System_Parameters( uint8_t *tx_buffer );
void Change_Heater_System_Parameters( uint8_t *tx_buffer );
void Start_Circulation_Pump( uint8_t *tx_buffer );

void Send_Command_To_Heater( uint8_t *tx_buffer );
uint8_t Process_Heater_Response( uint8_t *rx_buffer );

#endif /* UART_INC_UART_HEATER_H_ */
