/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    System_app.c
  * @author  MCD Application Team
  * @brief   System_app application definition.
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
#include "system_app.h"
#include "system.h"
#include "stm32_rtos.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

typedef enum
{
  Status_NOTIFICATION_OFF,
  Status_NOTIFICATION_ON,
  Battery_NOTIFICATION_OFF,
  Battery_NOTIFICATION_ON,
  Charge_NOTIFICATION_OFF,
  Charge_NOTIFICATION_ON,
  Debug_NOTIFICATION_OFF,
  Debug_NOTIFICATION_ON,
  /* USER CODE BEGIN Service1_APP_SendInformation_t */

  /* USER CODE END Service1_APP_SendInformation_t */
  SYSTEM_APP_SENDINFORMATION_LAST
} SYSTEM_APP_SendInformation_t;

typedef struct
{
  SYSTEM_APP_SendInformation_t     Status_Notification_Status;
  SYSTEM_APP_SendInformation_t     Battery_Notification_Status;
  SYSTEM_APP_SendInformation_t     Charge_Notification_Status;
  SYSTEM_APP_SendInformation_t     Debug_Notification_Status;
  /* USER CODE BEGIN Service1_APP_Context_t */

  /* USER CODE END Service1_APP_Context_t */
  uint16_t              ConnectionHandle;
} SYSTEM_APP_Context_t;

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
static SYSTEM_APP_Context_t SYSTEM_APP_Context;

uint8_t a_SYSTEM_UpdateCharData[247];

/* USER CODE BEGIN PV */

/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
static void SYSTEM_Status_SendNotification(void);
static void SYSTEM_Battery_SendNotification(void);
static void SYSTEM_Charge_SendNotification(void);
static void SYSTEM_Debug_SendNotification(void);

/* USER CODE BEGIN PFP */

/* USER CODE END PFP */

/* Functions Definition ------------------------------------------------------*/
void SYSTEM_Notification(SYSTEM_NotificationEvt_t *p_Notification)
{
  /* USER CODE BEGIN Service1_Notification_1 */

  /* USER CODE END Service1_Notification_1 */
  switch(p_Notification->EvtOpcode)
  {
    /* USER CODE BEGIN Service1_Notification_Service1_EvtOpcode */

    /* USER CODE END Service1_Notification_Service1_EvtOpcode */

    case SYSTEM_STATUS_READ_EVT:
      /* USER CODE BEGIN Service1Char1_READ_EVT */

      /* USER CODE END Service1Char1_READ_EVT */
      break;

    case SYSTEM_STATUS_NOTIFY_ENABLED_EVT:
      /* USER CODE BEGIN Service1Char1_NOTIFY_ENABLED_EVT */

      /* USER CODE END Service1Char1_NOTIFY_ENABLED_EVT */
      break;

    case SYSTEM_STATUS_NOTIFY_DISABLED_EVT:
      /* USER CODE BEGIN Service1Char1_NOTIFY_DISABLED_EVT */

      /* USER CODE END Service1Char1_NOTIFY_DISABLED_EVT */
      break;

    case SYSTEM_BATTERY_READ_EVT:
      /* USER CODE BEGIN Service1Char2_READ_EVT */

      /* USER CODE END Service1Char2_READ_EVT */
      break;

    case SYSTEM_BATTERY_NOTIFY_ENABLED_EVT:
      /* USER CODE BEGIN Service1Char2_NOTIFY_ENABLED_EVT */

      /* USER CODE END Service1Char2_NOTIFY_ENABLED_EVT */
      break;

    case SYSTEM_BATTERY_NOTIFY_DISABLED_EVT:
      /* USER CODE BEGIN Service1Char2_NOTIFY_DISABLED_EVT */

      /* USER CODE END Service1Char2_NOTIFY_DISABLED_EVT */
      break;

    case SYSTEM_CHARGE_READ_EVT:
      /* USER CODE BEGIN Service1Char3_READ_EVT */

      /* USER CODE END Service1Char3_READ_EVT */
      break;

    case SYSTEM_CHARGE_NOTIFY_ENABLED_EVT:
      /* USER CODE BEGIN Service1Char3_NOTIFY_ENABLED_EVT */

      /* USER CODE END Service1Char3_NOTIFY_ENABLED_EVT */
      break;

    case SYSTEM_CHARGE_NOTIFY_DISABLED_EVT:
      /* USER CODE BEGIN Service1Char3_NOTIFY_DISABLED_EVT */

      /* USER CODE END Service1Char3_NOTIFY_DISABLED_EVT */
      break;

    case SYSTEM_DEBUG_READ_EVT:
      /* USER CODE BEGIN Service1Char4_READ_EVT */

      /* USER CODE END Service1Char4_READ_EVT */
      break;

    case SYSTEM_DEBUG_NOTIFY_ENABLED_EVT:
      /* USER CODE BEGIN Service1Char4_NOTIFY_ENABLED_EVT */

      /* USER CODE END Service1Char4_NOTIFY_ENABLED_EVT */
      break;

    case SYSTEM_DEBUG_NOTIFY_DISABLED_EVT:
      /* USER CODE BEGIN Service1Char4_NOTIFY_DISABLED_EVT */

      /* USER CODE END Service1Char4_NOTIFY_DISABLED_EVT */
      break;

    default:
      /* USER CODE BEGIN Service1_Notification_default */

      /* USER CODE END Service1_Notification_default */
      break;
  }
  /* USER CODE BEGIN Service1_Notification_2 */

  /* USER CODE END Service1_Notification_2 */
  return;
}

void SYSTEM_APP_EvtRx(SYSTEM_APP_ConnHandleNotEvt_t *p_Notification)
{
  /* USER CODE BEGIN Service1_APP_EvtRx_1 */

  /* USER CODE END Service1_APP_EvtRx_1 */

  switch(p_Notification->EvtOpcode)
  {
    /* USER CODE BEGIN Service1_APP_EvtRx_Service1_EvtOpcode */

    /* USER CODE END Service1_APP_EvtRx_Service1_EvtOpcode */
    case SYSTEM_CONN_HANDLE_EVT :
      /* USER CODE BEGIN Service1_APP_CONN_HANDLE_EVT */

      /* USER CODE END Service1_APP_CONN_HANDLE_EVT */
      break;

    case SYSTEM_DISCON_HANDLE_EVT :
      /* USER CODE BEGIN Service1_APP_DISCON_HANDLE_EVT */

      /* USER CODE END Service1_APP_DISCON_HANDLE_EVT */
      break;

    default:
      /* USER CODE BEGIN Service1_APP_EvtRx_default */

      /* USER CODE END Service1_APP_EvtRx_default */
      break;
  }

  /* USER CODE BEGIN Service1_APP_EvtRx_2 */

  /* USER CODE END Service1_APP_EvtRx_2 */

  return;
}

void SYSTEM_APP_Init(void)
{
  UNUSED(SYSTEM_APP_Context);
  SYSTEM_Init();

  /* USER CODE BEGIN Service1_APP_Init */

  /* USER CODE END Service1_APP_Init */
  return;
}

/* USER CODE BEGIN FD */

/* USER CODE END FD */

/*************************************************************
 *
 * LOCAL FUNCTIONS
 *
 *************************************************************/
__USED void SYSTEM_Status_SendNotification(void) /* Property Notification */
{
  SYSTEM_APP_SendInformation_t notification_on_off = Status_NOTIFICATION_OFF;
  SYSTEM_Data_t system_notification_data;

  system_notification_data.p_Payload = (uint8_t*)a_SYSTEM_UpdateCharData;
  system_notification_data.Length = 0;

  /* USER CODE BEGIN Service1Char1_NS_1 */

  /* USER CODE END Service1Char1_NS_1 */

  if (notification_on_off != Status_NOTIFICATION_OFF)
  {
    SYSTEM_UpdateValue(SYSTEM_STATUS, &system_notification_data);
  }

  /* USER CODE BEGIN Service1Char1_NS_Last */

  /* USER CODE END Service1Char1_NS_Last */

  return;
}

__USED void SYSTEM_Battery_SendNotification(void) /* Property Notification */
{
  SYSTEM_APP_SendInformation_t notification_on_off = Battery_NOTIFICATION_OFF;
  SYSTEM_Data_t system_notification_data;

  system_notification_data.p_Payload = (uint8_t*)a_SYSTEM_UpdateCharData;
  system_notification_data.Length = 0;

  /* USER CODE BEGIN Service1Char2_NS_1 */

  /* USER CODE END Service1Char2_NS_1 */

  if (notification_on_off != Battery_NOTIFICATION_OFF)
  {
    SYSTEM_UpdateValue(SYSTEM_BATTERY, &system_notification_data);
  }

  /* USER CODE BEGIN Service1Char2_NS_Last */

  /* USER CODE END Service1Char2_NS_Last */

  return;
}

__USED void SYSTEM_Charge_SendNotification(void) /* Property Notification */
{
  SYSTEM_APP_SendInformation_t notification_on_off = Charge_NOTIFICATION_OFF;
  SYSTEM_Data_t system_notification_data;

  system_notification_data.p_Payload = (uint8_t*)a_SYSTEM_UpdateCharData;
  system_notification_data.Length = 0;

  /* USER CODE BEGIN Service1Char3_NS_1 */

  /* USER CODE END Service1Char3_NS_1 */

  if (notification_on_off != Charge_NOTIFICATION_OFF)
  {
    SYSTEM_UpdateValue(SYSTEM_CHARGE, &system_notification_data);
  }

  /* USER CODE BEGIN Service1Char3_NS_Last */

  /* USER CODE END Service1Char3_NS_Last */

  return;
}

__USED void SYSTEM_Debug_SendNotification(void) /* Property Notification */
{
  SYSTEM_APP_SendInformation_t notification_on_off = Debug_NOTIFICATION_OFF;
  SYSTEM_Data_t system_notification_data;

  system_notification_data.p_Payload = (uint8_t*)a_SYSTEM_UpdateCharData;
  system_notification_data.Length = 0;

  /* USER CODE BEGIN Service1Char4_NS_1 */

  /* USER CODE END Service1Char4_NS_1 */

  if (notification_on_off != Debug_NOTIFICATION_OFF)
  {
    SYSTEM_UpdateValue(SYSTEM_DEBUG, &system_notification_data);
  }

  /* USER CODE BEGIN Service1Char4_NS_Last */

  /* USER CODE END Service1Char4_NS_Last */

  return;
}

/* USER CODE BEGIN FD_LOCAL_FUNCTIONS */

/* USER CODE END FD_LOCAL_FUNCTIONS */
