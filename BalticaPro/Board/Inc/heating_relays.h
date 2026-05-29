/*
 * heating_relays.h
 *
 *  Created on: 2026. gada 24. maijs
 *      Author: User
 */

#ifndef INC_HEATING_RELAYS_H_
#define INC_HEATING_RELAYS_H_

#include "main.h"


void heting_relays_init(void);

void heating_relay_control(uint8_t relay_number, uint8_t power_level);

#endif /* INC_HEATING_RELAYS_H_ */
