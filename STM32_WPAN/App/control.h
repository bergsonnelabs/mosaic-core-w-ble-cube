/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    Control.h
  * @author  MCD Application Team
  * @brief   Header for Control.c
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
#ifndef CONTROL_H
#define CONTROL_H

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
  CONTROL_MODE,
  CONTROL_LEDS,
  CONTROL_TRANSIENT_ID,
  CONTROL_TRANSIENT_AMPLITUDE,
  CONTROL_TRANSIENT_TRIGGER,
  CONTROL_TEXTURE_ID,
  CONTROL_TEXTURE_AMPLITUDE,
  CONTROL_TEXTURE_PLAY,
  /* USER CODE BEGIN Service2_CharOpcode_t */

  /* USER CODE END Service2_CharOpcode_t */
  CONTROL_CHAROPCODE_LAST
} CONTROL_CharOpcode_t;

typedef enum
{
  CONTROL_MODE_READ_EVT,
  CONTROL_MODE_WRITE_NO_RESP_EVT,
  CONTROL_MODE_NOTIFY_ENABLED_EVT,
  CONTROL_MODE_NOTIFY_DISABLED_EVT,
  CONTROL_LEDS_WRITE_NO_RESP_EVT,
  CONTROL_TRANSIENT_ID_WRITE_NO_RESP_EVT,
  CONTROL_TRANSIENT_AMPLITUDE_WRITE_NO_RESP_EVT,
  CONTROL_TRANSIENT_TRIGGER_WRITE_NO_RESP_EVT,
  CONTROL_TEXTURE_ID_WRITE_NO_RESP_EVT,
  CONTROL_TEXTURE_AMPLITUDE_WRITE_NO_RESP_EVT,
  CONTROL_TEXTURE_PLAY_WRITE_NO_RESP_EVT,
  /* USER CODE BEGIN Service2_OpcodeEvt_t */

  /* USER CODE END Service2_OpcodeEvt_t */
  CONTROL_BOOT_REQUEST_EVT
} CONTROL_OpcodeEvt_t;

typedef struct
{
  uint8_t *p_Payload;
  uint8_t Length;

  /* USER CODE BEGIN Service2_Data_t */

  /* USER CODE END Service2_Data_t */
} CONTROL_Data_t;

typedef struct
{
  CONTROL_OpcodeEvt_t       EvtOpcode;
  CONTROL_Data_t             DataTransfered;
  uint16_t                ConnectionHandle;
  uint16_t                AttributeHandle;
  uint8_t                 ServiceInstance;
  /* USER CODE BEGIN Service2_NotificationEvt_t */

  /* USER CODE END Service2_NotificationEvt_t */
} CONTROL_NotificationEvt_t;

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
void CONTROL_Init(void);
void CONTROL_Notification(CONTROL_NotificationEvt_t *p_Notification);
tBleStatus CONTROL_UpdateValue(CONTROL_CharOpcode_t CharOpcode, CONTROL_Data_t *pData);
/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

#ifdef __cplusplus
}
#endif

#endif /*CONTROL_H */
