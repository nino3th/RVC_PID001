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
#include "stm32f4xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
//#define RTC_ASYNCH_PREDIV    0x7F
//#define RTC_SYNCH_PREDIV     0x0130

/* Exported functions ------------------------------------------------------- */
void MX_FREERTOS_Init(void);
void Error_Handler(void);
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

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define B1_Pin GPIO_PIN_13
#define B1_GPIO_Port GPIOC
#define WheelMotor_LeftA1_O_GPIO_Pin_Pin GPIO_PIN_0
#define WheelMotor_LeftA1_O_GPIO_Pin_GPIO_Port GPIOC
#define WheelMotor_LeftA2_O_GPIO_Pin_Pin GPIO_PIN_1
#define WheelMotor_LeftA2_O_GPIO_Pin_GPIO_Port GPIOC
#define Debug_U_TX_UART2_Pin_Pin GPIO_PIN_2
#define Debug_U_TX_UART2_Pin_GPIO_Port GPIOA
#define Debug_U_RX_UART2_Pin_Pin GPIO_PIN_3
#define Debug_U_RX_UART2_Pin_GPIO_Port GPIOA
#define LD2_Pin GPIO_PIN_5
#define LD2_GPIO_Port GPIOA
#define WheelMotor_RightB1_O_GPIO_Pin_Pin GPIO_PIN_2
#define WheelMotor_RightB1_O_GPIO_Pin_GPIO_Port GPIOB
#define WheelMotor_RightB2_O_GPIO_Pin_Pin GPIO_PIN_13
#define WheelMotor_RightB2_O_GPIO_Pin_GPIO_Port GPIOB
#define Encoder_RightA_IN_TIM_Pin_Pin GPIO_PIN_6
#define Encoder_RightA_IN_TIM_Pin_GPIO_Port GPIOC
#define Encoder_RightB_IN_TIM_Pin_Pin GPIO_PIN_7
#define Encoder_RightB_IN_TIM_Pin_GPIO_Port GPIOC
#define WheelMotor_Left_O_PWM_Pin_Pin GPIO_PIN_8
#define WheelMotor_Left_O_PWM_Pin_GPIO_Port GPIOA
#define Debug_U_TX_UART1_Pin_Pin GPIO_PIN_9
#define Debug_U_TX_UART1_Pin_GPIO_Port GPIOA
#define Debug_U_RX_UART1_Pin_Pin GPIO_PIN_10
#define Debug_U_RX_UART1_Pin_GPIO_Port GPIOA
#define WheelMotor_Right_O_PWM_Pin_Pin GPIO_PIN_11
#define WheelMotor_Right_O_PWM_Pin_GPIO_Port GPIOA
#define TMS_Pin GPIO_PIN_13
#define TMS_GPIO_Port GPIOA
#define TCK_Pin GPIO_PIN_14
#define TCK_GPIO_Port GPIOA
#define AlarmLED_U_O_GPIO_Pin_Pin GPIO_PIN_2
#define AlarmLED_U_O_GPIO_Pin_GPIO_Port GPIOD
#define SWO_Pin GPIO_PIN_3
#define SWO_GPIO_Port GPIOB
#define EncoderA_A_IN_TIM_Pin_Pin GPIO_PIN_6
#define EncoderA_A_IN_TIM_Pin_GPIO_Port GPIOB
#define EncoderA_B_IN_TIM_Pin_Pin GPIO_PIN_7
#define EncoderA_B_IN_TIM_Pin_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
