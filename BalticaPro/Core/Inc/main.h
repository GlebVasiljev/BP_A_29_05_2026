/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32g0xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

void HAL_TIM_MspPostInit(TIM_HandleTypeDef *htim);

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define EXTERNAL_START_Pin GPIO_PIN_13
#define EXTERNAL_START_GPIO_Port GPIOC
#define RELAY2_Pin GPIO_PIN_0
#define RELAY2_GPIO_Port GPIOA
#define EXTERNAL_SENSOR1_Pin GPIO_PIN_1
#define EXTERNAL_SENSOR1_GPIO_Port GPIOA
#define LPUART1_HEATER_TX_Pin GPIO_PIN_2
#define LPUART1_HEATER_TX_GPIO_Port GPIOA
#define LPUART1_HEATER_RX_Pin GPIO_PIN_3
#define LPUART1_HEATER_RX_GPIO_Port GPIOA
#define CONTROL_PANEL_1_TX_Pin GPIO_PIN_4
#define CONTROL_PANEL_1_TX_GPIO_Port GPIOA
#define CONTROL_PANEL_1_RX_Pin GPIO_PIN_5
#define CONTROL_PANEL_1_RX_GPIO_Port GPIOA
#define CONTROL_PANEL_2_TX_Pin GPIO_PIN_0
#define CONTROL_PANEL_2_TX_GPIO_Port GPIOB
#define CONTROL_PANEL_2_RX_Pin GPIO_PIN_1
#define CONTROL_PANEL_2_RX_GPIO_Port GPIOB
#define CAN_STBY_Pin GPIO_PIN_2
#define CAN_STBY_GPIO_Port GPIOB
#define CONTROL_PANEL_3_TX_Pin GPIO_PIN_10
#define CONTROL_PANEL_3_TX_GPIO_Port GPIOB
#define CONTROL_PANEL_3_RX_Pin GPIO_PIN_11
#define CONTROL_PANEL_3_RX_GPIO_Port GPIOB
#define RGB_G_Pin GPIO_PIN_14
#define RGB_G_GPIO_Port GPIOB
#define RGB_R_Pin GPIO_PIN_15
#define RGB_R_GPIO_Port GPIOB
#define RGB_B_Pin GPIO_PIN_8
#define RGB_B_GPIO_Port GPIOA
#define RELAY1_Pin GPIO_PIN_9
#define RELAY1_GPIO_Port GPIOA
#define LPUART2_ESP32_TX_Pin GPIO_PIN_6
#define LPUART2_ESP32_TX_GPIO_Port GPIOC
#define LPUART2_ESP32_RX_Pin GPIO_PIN_7
#define LPUART2_ESP32_RX_GPIO_Port GPIOC
#define EEPROM_WC_Pin GPIO_PIN_10
#define EEPROM_WC_GPIO_Port GPIOA
#define MCU_RESET_Pin GPIO_PIN_2
#define MCU_RESET_GPIO_Port GPIOD
#define LIN_NSLEEP_Pin GPIO_PIN_3
#define LIN_NSLEEP_GPIO_Port GPIOD
#define LIN_NWAKE_Pin GPIO_PIN_3
#define LIN_NWAKE_GPIO_Port GPIOB
#define PWM_COOLANT_PUMP2_Pin GPIO_PIN_4
#define PWM_COOLANT_PUMP2_GPIO_Port GPIOB
#define PWM_FAN1_Pin GPIO_PIN_5
#define PWM_FAN1_GPIO_Port GPIOB
#define LIN_TX_Pin GPIO_PIN_6
#define LIN_TX_GPIO_Port GPIOB
#define LIN_RX_Pin GPIO_PIN_7
#define LIN_RX_GPIO_Port GPIOB
#define PWM_FAN2_Pin GPIO_PIN_8
#define PWM_FAN2_GPIO_Port GPIOB
#define PWN_FUEL_PUMP_Pin GPIO_PIN_9
#define PWN_FUEL_PUMP_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
