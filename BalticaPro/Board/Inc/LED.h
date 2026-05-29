/*
 * LED.h
 *
 *  Created on: 2026. gada 21. apr.
 *      Author: User
 */

#ifndef INC_LED_H_
#define INC_LED_H_

#include "main.h"

#define BLINKING_PERIOD 200

void LED_Off(void);
void LED_Green_On(void);
void LED_Yellow_On(void);

void LED_Start_Blinking(void);
void LED_Communication_Blinking(void);

void led_toggle_red(void);

#endif /* INC_LED_H_ */
