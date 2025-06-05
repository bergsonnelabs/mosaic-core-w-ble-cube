/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    System.h
  * @author  MCD Application Team
  * @brief   Header for System.c
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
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
#ifndef SYSTEM_H
#define SYSTEM_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported defines ----------------------------------------------------------*/
/* USER CODE BEGIN ED */

/* USER CODE END ED */

/* Exported types ------------------------------------------------------------*/
typedef enum
{
  SYSTEM_STATUS,
  SYSTEM_BATTERY,
  SYSTEM_CHARGE,
  SYSTEM_DEBUG,
  /* USER CODE BEGIN Service1_CharOpcode_t */

  /* USER CODE END Service1_CharOpcode_t */
  SYSTEM_CHAROPCODE_LAST
} SYSTEM_CharOpcode_t;

typedef enum
{
  SYSTEM_STATUS_READ_EVT,
  SYSTEM_STATUS_NOTIFY_ENABLED_EVT,
  SYSTEM_STATUS_NOTIFY_DISABLED_EVT,
  SYSTEM_BATTERY_READ_EVT,
  SYSTEM_BATTERY_NOTIFY_ENABLED_EVT,
  SYSTEM_BATTERY_NOTIFY_DISABLED_EVT,
  SYSTEM_CHARGE_READ_EVT,
  SYSTEM_CHARGE_NOTIFY_ENABLED_EVT,
  SYSTEM_CHARGE_NOTIFY_DISABLED_EVT,
  SYSTEM_DEBUG_READ_EVT,
  SYSTEM_DEBUG_NOTIFY_ENABLED_EVT,
  SYSTEM_DEBUG_NOTIFY_DISABLED_EVT,
  /* USER CODE BEGIN Service1_OpcodeEvt_t */

  /* USER CODE END Service1_OpcodeEvt_t */
  SYSTEM_BOOT_REQUEST_EVT
} SYSTEM_OpcodeEvt_t;

typedef struct
{
  uint8_t *p_Payload;
  uint8_t Length;

  /* USER CODE BEGIN Service1_Data_t */

  /* USER CODE END Service1_Data_t */
} SYSTEM_Data_t;

typedef struct
{
  SYSTEM_OpcodeEvt_t       EvtOpcode;
  SYSTEM_Data_t             DataTransfered;
  uint16_t                ConnectionHandle;
  uint16_t                AttributeHandle;
  uint8_t                 ServiceInstance;
  /* USER CODE BEGIN Service1_NotificationEvt_t */

  /* USER CODE END Service1_NotificationEvt_t */
} SYSTEM_NotificationEvt_t;

/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* External variables --------------------------------------------------------*/
/* USER CODE BEGIN EV */

/* USER CODE END EV */

/* Exported macros -----------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void SYSTEM_Init(void);
void SYSTEM_Notification(SYSTEM_NotificationEvt_t *p_Notification);
tBleStatus SYSTEM_UpdateValue(SYSTEM_CharOpcode_t CharOpcode, SYSTEM_Data_t *pData);
/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

#ifdef __cplusplus
}
#endif

#endif /*SYSTEM_H */
