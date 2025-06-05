/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    Control_app.c
  * @author  MCD Application Team
  * @brief   Control_app application definition.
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

/* Includes ------------------------------------------------------------------*/
#include "main.h"
#include "app_common.h"
#include "log_module.h"
#include "app_ble.h"
#include "ll_sys_if.h"
#include "dbg_trace.h"
#include "ble.h"
#include "control_app.h"
#include "control.h"
#include "stm32_rtos.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

typedef enum
{
  Mode_NOTIFICATION_OFF,
  Mode_NOTIFICATION_ON,
  /* USER CODE BEGIN Service2_APP_SendInformation_t */

  /* USER CODE END Service2_APP_SendInformation_t */
  CONTROL_APP_SENDINFORMATION_LAST
} CONTROL_APP_SendInformation_t;

typedef struct
{
  CONTROL_APP_SendInformation_t     Mode_Notification_Status;
  /* USER CODE BEGIN Service2_APP_Context_t */

  /* USER CODE END Service2_APP_Context_t */
  uint16_t              ConnectionHandle;
} CONTROL_APP_Context_t;

/* Private defines -----------------------------------------------------------*/
/* USER CODE BEGIN PD */

/* USER CODE END PD */

/* External variables --------------------------------------------------------*/
/* USER CODE BEGIN EV */

/* USER CODE END EV */

/* Private macros ------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/
static CONTROL_APP_Context_t CONTROL_APP_Context;

uint8_t a_CONTROL_UpdateCharData[247];

/* USER CODE BEGIN PV */

/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
static void CONTROL_Mode_SendNotification(void);

/* USER CODE BEGIN PFP */

/* USER CODE END PFP */

/* Functions Definition ------------------------------------------------------*/
void CONTROL_Notification(CONTROL_NotificationEvt_t *p_Notification)
{
  /* USER CODE BEGIN Service2_Notification_1 */

  /* USER CODE END Service2_Notification_1 */
  switch(p_Notification->EvtOpcode)
  {
    /* USER CODE BEGIN Service2_Notification_Service2_EvtOpcode */

    /* USER CODE END Service2_Notification_Service2_EvtOpcode */

    case CONTROL_MODE_READ_EVT:
      /* USER CODE BEGIN Service2Char1_READ_EVT */

      /* USER CODE END Service2Char1_READ_EVT */
      break;

    case CONTROL_MODE_WRITE_NO_RESP_EVT:
      /* USER CODE BEGIN Service2Char1_WRITE_NO_RESP_EVT */

      /* USER CODE END Service2Char1_WRITE_NO_RESP_EVT */
      break;

    case CONTROL_MODE_NOTIFY_ENABLED_EVT:
      /* USER CODE BEGIN Service2Char1_NOTIFY_ENABLED_EVT */

      /* USER CODE END Service2Char1_NOTIFY_ENABLED_EVT */
      break;

    case CONTROL_MODE_NOTIFY_DISABLED_EVT:
      /* USER CODE BEGIN Service2Char1_NOTIFY_DISABLED_EVT */

      /* USER CODE END Service2Char1_NOTIFY_DISABLED_EVT */
      break;

    case CONTROL_LEDS_WRITE_NO_RESP_EVT:
      /* USER CODE BEGIN Service2Char2_WRITE_NO_RESP_EVT */

      /* USER CODE END Service2Char2_WRITE_NO_RESP_EVT */
      break;

    case CONTROL_TRANSIENT_ID_WRITE_NO_RESP_EVT:
      /* USER CODE BEGIN Service2Char3_WRITE_NO_RESP_EVT */

      /* USER CODE END Service2Char3_WRITE_NO_RESP_EVT */
      break;

    case CONTROL_TRANSIENT_AMPLITUDE_WRITE_NO_RESP_EVT:
      /* USER CODE BEGIN Service2Char4_WRITE_NO_RESP_EVT */

      /* USER CODE END Service2Char4_WRITE_NO_RESP_EVT */
      break;

    case CONTROL_TRANSIENT_TRIGGER_WRITE_NO_RESP_EVT:
      /* USER CODE BEGIN Service2Char5_WRITE_NO_RESP_EVT */

      /* USER CODE END Service2Char5_WRITE_NO_RESP_EVT */
      break;

    case CONTROL_TEXTURE_ID_WRITE_NO_RESP_EVT:
      /* USER CODE BEGIN Service2Char6_WRITE_NO_RESP_EVT */

      /* USER CODE END Service2Char6_WRITE_NO_RESP_EVT */
      break;

    case CONTROL_TEXTURE_AMPLITUDE_WRITE_NO_RESP_EVT:
      /* USER CODE BEGIN Service2Char7_WRITE_NO_RESP_EVT */

      /* USER CODE END Service2Char7_WRITE_NO_RESP_EVT */
      break;

    case CONTROL_TEXTURE_PLAY_WRITE_NO_RESP_EVT:
      /* USER CODE BEGIN Service2Char8_WRITE_NO_RESP_EVT */

      /* USER CODE END Service2Char8_WRITE_NO_RESP_EVT */
      break;

    default:
      /* USER CODE BEGIN Service2_Notification_default */

      /* USER CODE END Service2_Notification_default */
      break;
  }
  /* USER CODE BEGIN Service2_Notification_2 */

  /* USER CODE END Service2_Notification_2 */
  return;
}

void CONTROL_APP_EvtRx(CONTROL_APP_ConnHandleNotEvt_t *p_Notification)
{
  /* USER CODE BEGIN Service2_APP_EvtRx_1 */

  /* USER CODE END Service2_APP_EvtRx_1 */

  switch(p_Notification->EvtOpcode)
  {
    /* USER CODE BEGIN Service2_APP_EvtRx_Service2_EvtOpcode */

    /* USER CODE END Service2_APP_EvtRx_Service2_EvtOpcode */
    case CONTROL_CONN_HANDLE_EVT :
      /* USER CODE BEGIN Service2_APP_CONN_HANDLE_EVT */

      /* USER CODE END Service2_APP_CONN_HANDLE_EVT */
      break;

    case CONTROL_DISCON_HANDLE_EVT :
      /* USER CODE BEGIN Service2_APP_DISCON_HANDLE_EVT */

      /* USER CODE END Service2_APP_DISCON_HANDLE_EVT */
      break;

    default:
      /* USER CODE BEGIN Service2_APP_EvtRx_default */

      /* USER CODE END Service2_APP_EvtRx_default */
      break;
  }

  /* USER CODE BEGIN Service2_APP_EvtRx_2 */

  /* USER CODE END Service2_APP_EvtRx_2 */

  return;
}

void CONTROL_APP_Init(void)
{
  UNUSED(CONTROL_APP_Context);
  CONTROL_Init();

  /* USER CODE BEGIN Service2_APP_Init */

  /* USER CODE END Service2_APP_Init */
  return;
}

/* USER CODE BEGIN FD */

/* USER CODE END FD */

/*************************************************************
 *
 * LOCAL FUNCTIONS
 *
 *************************************************************/
__USED void CONTROL_Mode_SendNotification(void) /* Property Notification */
{
  CONTROL_APP_SendInformation_t notification_on_off = Mode_NOTIFICATION_OFF;
  CONTROL_Data_t control_notification_data;

  control_notification_data.p_Payload = (uint8_t*)a_CONTROL_UpdateCharData;
  control_notification_data.Length = 0;

  /* USER CODE BEGIN Service2Char1_NS_1 */

  /* USER CODE END Service2Char1_NS_1 */

  if (notification_on_off != Mode_NOTIFICATION_OFF)
  {
    CONTROL_UpdateValue(CONTROL_MODE, &control_notification_data);
  }

  /* USER CODE BEGIN Service2Char1_NS_Last */

  /* USER CODE END Service2Char1_NS_Last */

  return;
}

/* USER CODE BEGIN FD_LOCAL_FUNCTIONS */

/* USER CODE END FD_LOCAL_FUNCTIONS */
