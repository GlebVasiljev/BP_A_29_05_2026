/*
 * heater_types.h
 *
 *  Created on: 19 May 2026
 *      Author: Desktop
 */

#ifndef PROTOCOL_INC_HEATER_TYPES_H_
#define PROTOCOL_INC_HEATER_TYPES_H_

#include "stdbool.h"
#include "protocol_message.h"

typedef enum
{
    HEATER_STATE_DISCONNECTED,
    HEATER_STATE_WAIT_EMPTY,
    HEATER_STATE_WAIT_SERIAL,
    HEATER_STATE_WAIT_VERSION,
    HEATER_STATE_WAIT_HEATING_SYSTEM_PARAMETERS,
    HEATER_STATE_WAIT_HEATER_PARAMETERS,
    HEATER_STATE_CONNECTED

} heater_state_t;

typedef enum
{
    ACCESSORY_HEATING_RELAY_1 = 1,
    ACCESSORY_HEATING_RELAY_2,
    ACCESSORY_COOLANT_PUMP,
    ACCESSORY_FAN_1,
    ACCESSORY_FAN_2,

    ACCESSORY_COUNT

} accessory_type_t;

typedef enum
{
    ACCESSORY_STATE_OFF,
    ACCESSORY_STATE_ON,
    ACCESSORY_STATE_ERROR,
    ACCESSORY_STATE_DATA_NOT_AVAILABLE

} accessory_state_t;

typedef struct
{
    accessory_type_t    type;
    accessory_state_t   state;
    uint8_t             power_level;

} accessory_t;

typedef struct
{
    uint8_t     working_state;
    uint8_t     working_mode;
    uint8_t     error_code;
    int8_t      intake_liquid_temperature;
    int8_t      output_liquid_temperature;
    uint16_t    voltage;
    int8_t      pcb_temperature;    /* Heater PCB */
    uint16_t    set_work_tmie;
    uint16_t    actual_work_time;
    uint16_t    flame_sensor_temperature;
    uint8_t     liquid_pump_voltage;
    bool        cabin_relay_state;
    bool        cabin_engine_state;

    uint8_t     heating_mode_set_temperature;               // Temperature setpoint for heating mode - when setpoint is reached, heater will enters waiting mode
    uint8_t     preheating_mode;                            // 0 - off | 2 - automatic preheating mode | 3 - manual preheating mode
    uint8_t     preheating_mode_set_temperature;            // Heater will switch completely off when this temperature is reached.
    bool        cabin_relay_mode;                           // 0 - automatic mode | 1 - off
    uint8_t     cabin_relay_activation_temperature;
    uint8_t     pump;                                       // random reserved byte
    bool        pump_activation_mode;                       // 0 - normal mode | 1 normal mode + always with engine on
    bool        pump_activation_in_preheator_waiting_mode;  // 0 - normal mode | 1 - disabled
    bool        car_alarm_state;                            // 0 - normal | 1 - disabled
    bool        car_engine_state_source;                    // 0 by car voltage | 1 by signal wire voltage ?

    int8_t      control_panel_1_temperature;
    int8_t      control_panel_2_temperature;
    int8_t      control_panel_3_temperature;
    int8_t      CAN_temperature;

    accessory_t accessories[ACCESSORY_COUNT];

}heating_system_parameters_t;

typedef struct
{
    uint8_t     serial_code;
    uint32_t    serial_number;
    uint8_t     model;
    uint8_t     voltage; // 1 -> 12V | 2 -> 24V
    uint8_t     osobennosti; // ??
    uint8_t     software_version;
    uint8_t     black_box_version;
    uint8_t     core_code;
    uint8_t     core_voltage; // 0 -> 12/24V | 1 -> 12V | 2 -> 24V
    uint8_t     core_software_version;
    uint8_t     core_software_subversion;

    uint8_t id;

    heating_system_parameters_t heating_system_parameters;

    bool heater_connected;
    heater_state_t state;
    uint32_t timer;

}heater_t;


typedef struct
{
    uint8_t active;

    endpoint_t requester;

    message_cmd_t cmd;

    uint32_t timestamp;

} heater_transaction_t;


#endif /* PROTOCOL_INC_HEATER_TYPES_H_ */
