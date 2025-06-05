/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    Control.c
  * @author  MCD Application Team
  * @brief   Control definition.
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
#include "log_module.h"
#include "common_blesvc.h"
#include "control.h"

/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/

/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

typedef struct{
  uint16_t  ControlSvcHdle;                  /**< Control Service Handle */
  uint16_t  ModeCharHdle;                  /**< MODE Characteristic Handle */
  uint16_t  LedsCharHdle;                  /**< LEDS Characteristic Handle */
  uint16_t  Transient_IdCharHdle;                  /**< TRANSIENT_ID Characteristic Handle */
  uint16_t  Transient_AmplitudeCharHdle;                  /**< TRANSIENT_AMPLITUDE Characteristic Handle */
  uint16_t  Transient_TriggerCharHdle;                  /**< TRANSIENT_TRIGGER Characteristic Handle */
  uint16_t  Texture_IdCharHdle;                  /**< TEXTURE_ID Characteristic Handle */
  uint16_t  Texture_AmplitudeCharHdle;                  /**< TEXTURE_AMPLITUDE Characteristic Handle */
  uint16_t  Texture_PlayCharHdle;                  /**< TEXTURE_PLAY Characteristic Handle */
/* USER CODE BEGIN Context */
  /* Place holder for Characteristic Descriptors Handle*/

/* USER CODE END Context */
}CONTROL_Context_t;

/* Private defines -----------------------------------------------------------*/
#define UUID_128_SUPPORTED  1

#if (UUID_128_SUPPORTED == 1)
#define BM_UUID_LENGTH  UUID_TYPE_128
#else
#define BM_UUID_LENGTH  UUID_TYPE_16
#endif

#define BM_REQ_CHAR_SIZE    (3)

/* USER CODE BEGIN PD */

/* USER CODE END PD */

/* External variables --------------------------------------------------------*/
/* USER CODE BEGIN EV */

/* USER CODE END EV */

/* Private macros ------------------------------------------------------------*/
#define CHARACTERISTIC_DESCRIPTOR_ATTRIBUTE_OFFSET         2
#define CHARACTERISTIC_VALUE_ATTRIBUTE_OFFSET              1
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/
static const uint16_t SizeMode = 1;
static const uint16_t SizeLeds = 1;
static const uint16_t SizeTransient_Id = 1;
static const uint16_t SizeTransient_Amplitude = 1;
static const uint16_t SizeTransient_Trigger = 1;
static const uint16_t SizeTexture_Id = 1;
static const uint16_t SizeTexture_Amplitude = 1;
static const uint16_t SizeTexture_Play = 1;

static CONTROL_Context_t CONTROL_Context;

/* USER CODE BEGIN PV */

/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
static SVCCTL_EvtAckStatus_t CONTROL_EventHandler(void *p_pckt);

/* USER CODE BEGIN PFP */

/* USER CODE END PFP */

/* Functions Definition ------------------------------------------------------*/
/* USER CODE BEGIN PFD */

/* USER CODE END PFD */

/* Private functions ----------------------------------------------------------*/

#define COPY_UUID_128(uuid_struct, uuid_15, uuid_14, uuid_13, uuid_12, uuid_11, uuid_10, uuid_9, uuid_8, uuid_7, uuid_6, uuid_5, uuid_4, uuid_3, uuid_2, uuid_1, uuid_0) \
do {\
    uuid_struct[0] = uuid_0; uuid_struct[1] = uuid_1; uuid_struct[2] = uuid_2; uuid_struct[3] = uuid_3; \
    uuid_struct[4] = uuid_4; uuid_struct[5] = uuid_5; uuid_struct[6] = uuid_6; uuid_struct[7] = uuid_7; \
    uuid_struct[8] = uuid_8; uuid_struct[9] = uuid_9; uuid_struct[10] = uuid_10; uuid_struct[11] = uuid_11; \
    uuid_struct[12] = uuid_12; uuid_struct[13] = uuid_13; uuid_struct[14] = uuid_14; uuid_struct[15] = uuid_15; \
}while(0)

/*
 The following 128bits UUIDs have been generated from the random UUID
 generator:
 0000FD40CC7A482A984A7F2ED5B3E58F: Service 128bits UUID
 0000FD418E2245419D4C21EDAE82ED19: Characteristic 128bits UUID
 0000FD428E2245419D4C21EDAE82ED19: Characteristic 128bits UUID
 0000FD438E2245419D4C21EDAE82ED19: Characteristic 128bits UUID
 0000FD438E2245419D4C21EDAE82ED19: Characteristic 128bits UUID
 0000FD448E2245419D4C21EDAE82ED19: Characteristic 128bits UUID
 0000FD458E2245419D4C21EDAE82ED19: Characteristic 128bits UUID
 0000FD468E2245419D4C21EDAE82ED19: Characteristic 128bits UUID
 0000FD478E2245419D4C21EDAE82ED19: Characteristic 128bits UUID
 */
#define COPY_CONTROL_UUID(uuid_struct)       COPY_UUID_128(uuid_struct,0x00,0x00,0xfd,0x40,0xcc,0x7a,0x48,0x2a,0x98,0x4a,0x7f,0x2e,0xd5,0xb3,0xe5,0x8f)
#define COPY_MODE_UUID(uuid_struct)       COPY_UUID_128(uuid_struct,0x00,0x00,0xfd,0x41,0x8e,0x22,0x45,0x41,0x9d,0x4c,0x21,0xed,0xae,0x82,0xed,0x19)
#define COPY_LEDS_UUID(uuid_struct)       COPY_UUID_128(uuid_struct,0x00,0x00,0xfd,0x42,0x8e,0x22,0x45,0x41,0x9d,0x4c,0x21,0xed,0xae,0x82,0xed,0x19)
#define COPY_TRANSIENT_ID_UUID(uuid_struct)       COPY_UUID_128(uuid_struct,0x00,0x00,0xfd,0x43,0x8e,0x22,0x45,0x41,0x9d,0x4c,0x21,0xed,0xae,0x82,0xed,0x19)
#define COPY_TRANSIENT_AMPLITUDE_UUID(uuid_struct)       COPY_UUID_128(uuid_struct,0x00,0x00,0xfd,0x43,0x8e,0x22,0x45,0x41,0x9d,0x4c,0x21,0xed,0xae,0x82,0xed,0x19)
#define COPY_TRANSIENT_TRIGGER_UUID(uuid_struct)       COPY_UUID_128(uuid_struct,0x00,0x00,0xfd,0x44,0x8e,0x22,0x45,0x41,0x9d,0x4c,0x21,0xed,0xae,0x82,0xed,0x19)
#define COPY_TEXTURE_ID_UUID(uuid_struct)       COPY_UUID_128(uuid_struct,0x00,0x00,0xfd,0x45,0x8e,0x22,0x45,0x41,0x9d,0x4c,0x21,0xed,0xae,0x82,0xed,0x19)
#define COPY_TEXTURE_AMPLITUDE_UUID(uuid_struct)       COPY_UUID_128(uuid_struct,0x00,0x00,0xfd,0x46,0x8e,0x22,0x45,0x41,0x9d,0x4c,0x21,0xed,0xae,0x82,0xed,0x19)
#define COPY_TEXTURE_PLAY_UUID(uuid_struct)       COPY_UUID_128(uuid_struct,0x00,0x00,0xfd,0x47,0x8e,0x22,0x45,0x41,0x9d,0x4c,0x21,0xed,0xae,0x82,0xed,0x19)

/* USER CODE BEGIN PF */

/* USER CODE END PF */

/**
 * @brief  Event handler
 * @param  p_Event: Address of the buffer holding the p_Event
 * @retval Ack: Return whether the p_Event has been managed or not
 */
static SVCCTL_EvtAckStatus_t CONTROL_EventHandler(void *p_Event)
{
  SVCCTL_EvtAckStatus_t return_value;
  hci_event_pckt *p_event_pckt;
  evt_blecore_aci *p_blecore_evt;
  aci_gatt_attribute_modified_event_rp0 *p_attribute_modified;
  CONTROL_NotificationEvt_t                 notification;
  /* USER CODE BEGIN Service2_EventHandler_1 */

  /* USER CODE END Service2_EventHandler_1 */

  return_value = SVCCTL_EvtNotAck;
  p_event_pckt = (hci_event_pckt *)(((hci_uart_pckt*)p_Event)->data);

  switch(p_event_pckt->evt)
  {
    case HCI_VENDOR_SPECIFIC_DEBUG_EVT_CODE:
      p_blecore_evt = (evt_blecore_aci*)p_event_pckt->data;
      switch(p_blecore_evt->ecode)
      {
        case ACI_GATT_ATTRIBUTE_MODIFIED_VSEVT_CODE:
        {
          /* USER CODE BEGIN EVT_BLUE_GATT_ATTRIBUTE_MODIFIED_BEGIN */

          /* USER CODE END EVT_BLUE_GATT_ATTRIBUTE_MODIFIED_BEGIN */
          p_attribute_modified = (aci_gatt_attribute_modified_event_rp0*)p_blecore_evt->data;
          notification.ConnectionHandle         = p_attribute_modified->Connection_Handle;
          notification.AttributeHandle          = p_attribute_modified->Attr_Handle;
          notification.DataTransfered.Length    = p_attribute_modified->Attr_Data_Length;
          notification.DataTransfered.p_Payload = p_attribute_modified->Attr_Data;
          if(p_attribute_modified->Attr_Handle == (CONTROL_Context.ModeCharHdle + CHARACTERISTIC_DESCRIPTOR_ATTRIBUTE_OFFSET))
          {
            return_value = SVCCTL_EvtAckFlowEnable;
            /* USER CODE BEGIN Service2_Char_1 */

            /* USER CODE END Service2_Char_1 */
            switch(p_attribute_modified->Attr_Data[0])
            {
              /* USER CODE BEGIN Service2_Char_1_attribute_modified */

              /* USER CODE END Service2_Char_1_attribute_modified */

              /* Disabled Notification management */
              case (!(COMSVC_Notification)):
                /* USER CODE BEGIN Service2_Char_1_Disabled_BEGIN */

                /* USER CODE END Service2_Char_1_Disabled_BEGIN */
                notification.EvtOpcode = CONTROL_MODE_NOTIFY_DISABLED_EVT;
                CONTROL_Notification(&notification);
                /* USER CODE BEGIN Service2_Char_1_Disabled_END */

                /* USER CODE END Service2_Char_1_Disabled_END */
                break;

              /* Enabled Notification management */
              case COMSVC_Notification:
                /* USER CODE BEGIN Service2_Char_1_COMSVC_Notification_BEGIN */

                /* USER CODE END Service2_Char_1_COMSVC_Notification_BEGIN */
                notification.EvtOpcode = CONTROL_MODE_NOTIFY_ENABLED_EVT;
                CONTROL_Notification(&notification);
                /* USER CODE BEGIN Service2_Char_1_COMSVC_Notification_END */

                /* USER CODE END Service2_Char_1_COMSVC_Notification_END */
                break;

              default:
                /* USER CODE BEGIN Service2_Char_1_default */

                /* USER CODE END Service2_Char_1_default */
                break;
            }
          }

          else if(p_attribute_modified->Attr_Handle == (CONTROL_Context.ModeCharHdle + CHARACTERISTIC_VALUE_ATTRIBUTE_OFFSET))
          {
            return_value = SVCCTL_EvtAckFlowEnable;

            notification.EvtOpcode = CONTROL_MODE_WRITE_NO_RESP_EVT;
            /* USER CODE BEGIN Service2_Char_1_ACI_GATT_ATTRIBUTE_MODIFIED_VSEVT_CODE */

            /* USER CODE END Service2_Char_1_ACI_GATT_ATTRIBUTE_MODIFIED_VSEVT_CODE */
            CONTROL_Notification(&notification);
          }
          else if(p_attribute_modified->Attr_Handle == (CONTROL_Context.LedsCharHdle + CHARACTERISTIC_VALUE_ATTRIBUTE_OFFSET))
          {
            return_value = SVCCTL_EvtAckFlowEnable;

            notification.EvtOpcode = CONTROL_LEDS_WRITE_NO_RESP_EVT;
            /* USER CODE BEGIN Service2_Char_2_ACI_GATT_ATTRIBUTE_MODIFIED_VSEVT_CODE */

            /* USER CODE END Service2_Char_2_ACI_GATT_ATTRIBUTE_MODIFIED_VSEVT_CODE */
            CONTROL_Notification(&notification);
          }
          else if(p_attribute_modified->Attr_Handle == (CONTROL_Context.Transient_IdCharHdle + CHARACTERISTIC_VALUE_ATTRIBUTE_OFFSET))
          {
            return_value = SVCCTL_EvtAckFlowEnable;

            notification.EvtOpcode = CONTROL_TRANSIENT_ID_WRITE_NO_RESP_EVT;
            /* USER CODE BEGIN Service2_Char_3_ACI_GATT_ATTRIBUTE_MODIFIED_VSEVT_CODE */

            /* USER CODE END Service2_Char_3_ACI_GATT_ATTRIBUTE_MODIFIED_VSEVT_CODE */
            CONTROL_Notification(&notification);
          }
          else if(p_attribute_modified->Attr_Handle == (CONTROL_Context.Transient_AmplitudeCharHdle + CHARACTERISTIC_VALUE_ATTRIBUTE_OFFSET))
          {
            return_value = SVCCTL_EvtAckFlowEnable;

            notification.EvtOpcode = CONTROL_TRANSIENT_AMPLITUDE_WRITE_NO_RESP_EVT;
            /* USER CODE BEGIN Service2_Char_4_ACI_GATT_ATTRIBUTE_MODIFIED_VSEVT_CODE */

            /* USER CODE END Service2_Char_4_ACI_GATT_ATTRIBUTE_MODIFIED_VSEVT_CODE */
            CONTROL_Notification(&notification);
          }
          else if(p_attribute_modified->Attr_Handle == (CONTROL_Context.Transient_TriggerCharHdle + CHARACTERISTIC_VALUE_ATTRIBUTE_OFFSET))
          {
            return_value = SVCCTL_EvtAckFlowEnable;

            notification.EvtOpcode = CONTROL_TRANSIENT_TRIGGER_WRITE_NO_RESP_EVT;
            /* USER CODE BEGIN Service2_Char_5_ACI_GATT_ATTRIBUTE_MODIFIED_VSEVT_CODE */

            /* USER CODE END Service2_Char_5_ACI_GATT_ATTRIBUTE_MODIFIED_VSEVT_CODE */
            CONTROL_Notification(&notification);
          }
          else if(p_attribute_modified->Attr_Handle == (CONTROL_Context.Texture_IdCharHdle + CHARACTERISTIC_VALUE_ATTRIBUTE_OFFSET))
          {
            return_value = SVCCTL_EvtAckFlowEnable;

            notification.EvtOpcode = CONTROL_TEXTURE_ID_WRITE_NO_RESP_EVT;
            /* USER CODE BEGIN Service2_Char_6_ACI_GATT_ATTRIBUTE_MODIFIED_VSEVT_CODE */

            /* USER CODE END Service2_Char_6_ACI_GATT_ATTRIBUTE_MODIFIED_VSEVT_CODE */
            CONTROL_Notification(&notification);
          }
          else if(p_attribute_modified->Attr_Handle == (CONTROL_Context.Texture_AmplitudeCharHdle + CHARACTERISTIC_VALUE_ATTRIBUTE_OFFSET))
          {
            return_value = SVCCTL_EvtAckFlowEnable;

            notification.EvtOpcode = CONTROL_TEXTURE_AMPLITUDE_WRITE_NO_RESP_EVT;
            /* USER CODE BEGIN Service2_Char_7_ACI_GATT_ATTRIBUTE_MODIFIED_VSEVT_CODE */

            /* USER CODE END Service2_Char_7_ACI_GATT_ATTRIBUTE_MODIFIED_VSEVT_CODE */
            CONTROL_Notification(&notification);
          }
          else if(p_attribute_modified->Attr_Handle == (CONTROL_Context.Texture_PlayCharHdle + CHARACTERISTIC_VALUE_ATTRIBUTE_OFFSET))
          {
            return_value = SVCCTL_EvtAckFlowEnable;

            notification.EvtOpcode = CONTROL_TEXTURE_PLAY_WRITE_NO_RESP_EVT;
            /* USER CODE BEGIN Service2_Char_8_ACI_GATT_ATTRIBUTE_MODIFIED_VSEVT_CODE */

            /* USER CODE END Service2_Char_8_ACI_GATT_ATTRIBUTE_MODIFIED_VSEVT_CODE */
            CONTROL_Notification(&notification);
          }

          /* USER CODE BEGIN EVT_BLUE_GATT_ATTRIBUTE_MODIFIED_END */

          /* USER CODE END EVT_BLUE_GATT_ATTRIBUTE_MODIFIED_END */
          break;/* ACI_GATT_ATTRIBUTE_MODIFIED_VSEVT_CODE */
        }
        case ACI_GATT_READ_PERMIT_REQ_VSEVT_CODE :
        {
          /* USER CODE BEGIN EVT_BLUE_GATT_READ_PERMIT_REQ_BEGIN */

          /* USER CODE END EVT_BLUE_GATT_READ_PERMIT_REQ_BEGIN */

          /* USER CODE BEGIN EVT_BLUE_GATT_READ_PERMIT_REQ_END */

          /* USER CODE END EVT_BLUE_GATT_READ_PERMIT_REQ_END */
          break;/* ACI_GATT_READ_PERMIT_REQ_VSEVT_CODE */
        }
        case ACI_GATT_WRITE_PERMIT_REQ_VSEVT_CODE:
        {
          /* USER CODE BEGIN EVT_BLUE_GATT_WRITE_PERMIT_REQ_BEGIN */

          /* USER CODE END EVT_BLUE_GATT_WRITE_PERMIT_REQ_BEGIN */

          /* USER CODE BEGIN EVT_BLUE_GATT_WRITE_PERMIT_REQ_END */

          /* USER CODE END EVT_BLUE_GATT_WRITE_PERMIT_REQ_END */
          break;/* ACI_GATT_WRITE_PERMIT_REQ_VSEVT_CODE */
        }
        case ACI_GATT_TX_POOL_AVAILABLE_VSEVT_CODE:
        {
          aci_gatt_tx_pool_available_event_rp0 *p_tx_pool_available_event;
          p_tx_pool_available_event = (aci_gatt_tx_pool_available_event_rp0 *) p_blecore_evt->data;
          UNUSED(p_tx_pool_available_event);

          /* USER CODE BEGIN ACI_GATT_TX_POOL_AVAILABLE_VSEVT_CODE */

          /* USER CODE END ACI_GATT_TX_POOL_AVAILABLE_VSEVT_CODE */
          break;/* ACI_GATT_TX_POOL_AVAILABLE_VSEVT_CODE*/
        }
        case ACI_ATT_EXCHANGE_MTU_RESP_VSEVT_CODE:
        {
          aci_att_exchange_mtu_resp_event_rp0 *p_exchange_mtu;
          p_exchange_mtu = (aci_att_exchange_mtu_resp_event_rp0 *)  p_blecore_evt->data;
          UNUSED(p_exchange_mtu);

          /* USER CODE BEGIN ACI_ATT_EXCHANGE_MTU_RESP_VSEVT_CODE */

          /* USER CODE END ACI_ATT_EXCHANGE_MTU_RESP_VSEVT_CODE */
          break;/* ACI_ATT_EXCHANGE_MTU_RESP_VSEVT_CODE */
        }
        /* USER CODE BEGIN BLECORE_EVT */

        /* USER CODE END BLECORE_EVT */
        default:
          /* USER CODE BEGIN EVT_DEFAULT */

          /* USER CODE END EVT_DEFAULT */
          break;
      }
      /* USER CODE BEGIN EVT_VENDOR */

      /* USER CODE END EVT_VENDOR */
      break; /* HCI_VENDOR_SPECIFIC_DEBUG_EVT_CODE */

      /* USER CODE BEGIN EVENT_PCKT_CASES */

      /* USER CODE END EVENT_PCKT_CASES */

    default:
      /* USER CODE BEGIN EVENT_PCKT */

      /* USER CODE END EVENT_PCKT */
      break;
  }

  /* USER CODE BEGIN Service2_EventHandler_2 */

  /* USER CODE END Service2_EventHandler_2 */

  return(return_value);
}/* end CONTROL_EventHandler */

/* Public functions ----------------------------------------------------------*/

/**
 * @brief  Service initialization
 * @param  None
 * @retval None
 */
void CONTROL_Init(void)
{
  Char_UUID_t  uuid;
  tBleStatus ret;
  uint8_t max_attr_record;

  /* USER CODE BEGIN SVCCTL_InitService2Svc_1 */

  /* USER CODE END SVCCTL_InitService2Svc_1 */

  /**
   *  Register the event handler to the BLE controller
   */
  SVCCTL_RegisterSvcHandler(CONTROL_EventHandler);

  /**
   * Control
   *
   * Max_Attribute_Records = 1 + 2*8 + 1*no_of_char_with_notify_or_indicate_property + 1*no_of_char_with_broadcast_property
   * service_max_attribute_record = 1 for Control +
   *                                2 for MODE +
   *                                2 for LEDS +
   *                                2 for TRANSIENT_ID +
   *                                2 for TRANSIENT_AMPLITUDE +
   *                                2 for TRANSIENT_TRIGGER +
   *                                2 for TEXTURE_ID +
   *                                2 for TEXTURE_AMPLITUDE +
   *                                2 for TEXTURE_PLAY +
   *                                1 for MODE configuration descriptor +
   *                              = 18
   * This value doesn't take into account number of descriptors manually added
   * In case of descriptors added, please update the max_attr_record value accordingly in the next SVCCTL_InitService User Section
   */
  max_attr_record = 18;

  /* USER CODE BEGIN SVCCTL_InitService */
  /* max_attr_record to be updated if descriptors have been added */

  /* USER CODE END SVCCTL_InitService */

  COPY_CONTROL_UUID(uuid.Char_UUID_128);
  ret = aci_gatt_add_service(UUID_TYPE_128,
                             (Service_UUID_t *) &uuid,
                             PRIMARY_SERVICE,
                             max_attr_record,
                             &(CONTROL_Context.ControlSvcHdle));
  if (ret != BLE_STATUS_SUCCESS)
  {
    LOG_INFO_APP("  Fail   : aci_gatt_add_service command: Control, error code: 0x%x \n\r", ret);
  }
  else
  {
    LOG_INFO_APP("  Success: aci_gatt_add_service command: Control \n\r");
  }

  /**
   * MODE
   */
  COPY_MODE_UUID(uuid.Char_UUID_128);
  ret = aci_gatt_add_char(CONTROL_Context.ControlSvcHdle,
                          UUID_TYPE_128,
                          (Char_UUID_t *) &uuid,
                          SizeMode,
                          CHAR_PROP_READ | CHAR_PROP_WRITE_WITHOUT_RESP | CHAR_PROP_NOTIFY,
                          ATTR_PERMISSION_NONE,
                          GATT_NOTIFY_ATTRIBUTE_WRITE,
                          0x10,
                          CHAR_VALUE_LEN_CONSTANT,
                          &(CONTROL_Context.ModeCharHdle));
  if (ret != BLE_STATUS_SUCCESS)
  {
    LOG_INFO_APP("  Fail   : aci_gatt_add_char command   : MODE, error code: 0x%2X\n", ret);
  }
  else
  {
    LOG_INFO_APP("  Success: aci_gatt_add_char command   : MODE\n");
  }

  /* USER CODE BEGIN SVCCTL_InitService2Char1 */
  /* Place holder for Characteristic Descriptors */

  /* USER CODE END SVCCTL_InitService2Char1 */

  /**
   * LEDS
   */
  COPY_LEDS_UUID(uuid.Char_UUID_128);
  ret = aci_gatt_add_char(CONTROL_Context.ControlSvcHdle,
                          UUID_TYPE_128,
                          (Char_UUID_t *) &uuid,
                          SizeLeds,
                          CHAR_PROP_WRITE_WITHOUT_RESP,
                          ATTR_PERMISSION_NONE,
                          GATT_NOTIFY_ATTRIBUTE_WRITE,
                          0x10,
                          CHAR_VALUE_LEN_CONSTANT,
                          &(CONTROL_Context.LedsCharHdle));
  if (ret != BLE_STATUS_SUCCESS)
  {
    LOG_INFO_APP("  Fail   : aci_gatt_add_char command   : LEDS, error code: 0x%2X\n", ret);
  }
  else
  {
    LOG_INFO_APP("  Success: aci_gatt_add_char command   : LEDS\n");
  }

  /* USER CODE BEGIN SVCCTL_InitService2Char2 */
  /* Place holder for Characteristic Descriptors */

  /* USER CODE END SVCCTL_InitService2Char2 */

  /**
   * TRANSIENT_ID
   */
  COPY_TRANSIENT_ID_UUID(uuid.Char_UUID_128);
  ret = aci_gatt_add_char(CONTROL_Context.ControlSvcHdle,
                          UUID_TYPE_128,
                          (Char_UUID_t *) &uuid,
                          SizeTransient_Id,
                          CHAR_PROP_WRITE_WITHOUT_RESP,
                          ATTR_PERMISSION_NONE,
                          GATT_NOTIFY_ATTRIBUTE_WRITE,
                          0x10,
                          CHAR_VALUE_LEN_CONSTANT,
                          &(CONTROL_Context.Transient_IdCharHdle));
  if (ret != BLE_STATUS_SUCCESS)
  {
    LOG_INFO_APP("  Fail   : aci_gatt_add_char command   : TRANSIENT_ID, error code: 0x%2X\n", ret);
  }
  else
  {
    LOG_INFO_APP("  Success: aci_gatt_add_char command   : TRANSIENT_ID\n");
  }

  /* USER CODE BEGIN SVCCTL_InitService2Char3 */
  /* Place holder for Characteristic Descriptors */

  /* USER CODE END SVCCTL_InitService2Char3 */

  /**
   * TRANSIENT_AMPLITUDE
   */
  COPY_TRANSIENT_AMPLITUDE_UUID(uuid.Char_UUID_128);
  ret = aci_gatt_add_char(CONTROL_Context.ControlSvcHdle,
                          UUID_TYPE_128,
                          (Char_UUID_t *) &uuid,
                          SizeTransient_Amplitude,
                          CHAR_PROP_WRITE_WITHOUT_RESP,
                          ATTR_PERMISSION_NONE,
                          GATT_NOTIFY_ATTRIBUTE_WRITE,
                          0x10,
                          CHAR_VALUE_LEN_CONSTANT,
                          &(CONTROL_Context.Transient_AmplitudeCharHdle));
  if (ret != BLE_STATUS_SUCCESS)
  {
    LOG_INFO_APP("  Fail   : aci_gatt_add_char command   : TRANSIENT_AMPLITUDE, error code: 0x%2X\n", ret);
  }
  else
  {
    LOG_INFO_APP("  Success: aci_gatt_add_char command   : TRANSIENT_AMPLITUDE\n");
  }

  /* USER CODE BEGIN SVCCTL_InitService2Char4 */
  /* Place holder for Characteristic Descriptors */

  /* USER CODE END SVCCTL_InitService2Char4 */

  /**
   * TRANSIENT_TRIGGER
   */
  COPY_TRANSIENT_TRIGGER_UUID(uuid.Char_UUID_128);
  ret = aci_gatt_add_char(CONTROL_Context.ControlSvcHdle,
                          UUID_TYPE_128,
                          (Char_UUID_t *) &uuid,
                          SizeTransient_Trigger,
                          CHAR_PROP_WRITE_WITHOUT_RESP,
                          ATTR_PERMISSION_NONE,
                          GATT_NOTIFY_ATTRIBUTE_WRITE,
                          0x10,
                          CHAR_VALUE_LEN_CONSTANT,
                          &(CONTROL_Context.Transient_TriggerCharHdle));
  if (ret != BLE_STATUS_SUCCESS)
  {
    LOG_INFO_APP("  Fail   : aci_gatt_add_char command   : TRANSIENT_TRIGGER, error code: 0x%2X\n", ret);
  }
  else
  {
    LOG_INFO_APP("  Success: aci_gatt_add_char command   : TRANSIENT_TRIGGER\n");
  }

  /* USER CODE BEGIN SVCCTL_InitService2Char5 */
  /* Place holder for Characteristic Descriptors */

  /* USER CODE END SVCCTL_InitService2Char5 */

  /**
   * TEXTURE_ID
   */
  COPY_TEXTURE_ID_UUID(uuid.Char_UUID_128);
  ret = aci_gatt_add_char(CONTROL_Context.ControlSvcHdle,
                          UUID_TYPE_128,
                          (Char_UUID_t *) &uuid,
                          SizeTexture_Id,
                          CHAR_PROP_WRITE_WITHOUT_RESP,
                          ATTR_PERMISSION_NONE,
                          GATT_NOTIFY_ATTRIBUTE_WRITE,
                          0x10,
                          CHAR_VALUE_LEN_CONSTANT,
                          &(CONTROL_Context.Texture_IdCharHdle));
  if (ret != BLE_STATUS_SUCCESS)
  {
    LOG_INFO_APP("  Fail   : aci_gatt_add_char command   : TEXTURE_ID, error code: 0x%2X\n", ret);
  }
  else
  {
    LOG_INFO_APP("  Success: aci_gatt_add_char command   : TEXTURE_ID\n");
  }

  /* USER CODE BEGIN SVCCTL_InitService2Char6 */
  /* Place holder for Characteristic Descriptors */

  /* USER CODE END SVCCTL_InitService2Char6 */

  /**
   * TEXTURE_AMPLITUDE
   */
  COPY_TEXTURE_AMPLITUDE_UUID(uuid.Char_UUID_128);
  ret = aci_gatt_add_char(CONTROL_Context.ControlSvcHdle,
                          UUID_TYPE_128,
                          (Char_UUID_t *) &uuid,
                          SizeTexture_Amplitude,
                          CHAR_PROP_WRITE_WITHOUT_RESP,
                          ATTR_PERMISSION_NONE,
                          GATT_NOTIFY_ATTRIBUTE_WRITE,
                          0x10,
                          CHAR_VALUE_LEN_CONSTANT,
                          &(CONTROL_Context.Texture_AmplitudeCharHdle));
  if (ret != BLE_STATUS_SUCCESS)
  {
    LOG_INFO_APP("  Fail   : aci_gatt_add_char command   : TEXTURE_AMPLITUDE, error code: 0x%2X\n", ret);
  }
  else
  {
    LOG_INFO_APP("  Success: aci_gatt_add_char command   : TEXTURE_AMPLITUDE\n");
  }

  /* USER CODE BEGIN SVCCTL_InitService2Char7 */
  /* Place holder for Characteristic Descriptors */

  /* USER CODE END SVCCTL_InitService2Char7 */

  /**
   * TEXTURE_PLAY
   */
  COPY_TEXTURE_PLAY_UUID(uuid.Char_UUID_128);
  ret = aci_gatt_add_char(CONTROL_Context.ControlSvcHdle,
                          UUID_TYPE_128,
                          (Char_UUID_t *) &uuid,
                          SizeTexture_Play,
                          CHAR_PROP_WRITE_WITHOUT_RESP,
                          ATTR_PERMISSION_NONE,
                          GATT_NOTIFY_ATTRIBUTE_WRITE,
                          0x10,
                          CHAR_VALUE_LEN_CONSTANT,
                          &(CONTROL_Context.Texture_PlayCharHdle));
  if (ret != BLE_STATUS_SUCCESS)
  {
    LOG_INFO_APP("  Fail   : aci_gatt_add_char command   : TEXTURE_PLAY, error code: 0x%2X\n", ret);
  }
  else
  {
    LOG_INFO_APP("  Success: aci_gatt_add_char command   : TEXTURE_PLAY\n");
  }

  /* USER CODE BEGIN SVCCTL_InitService2Char8 */
  /* Place holder for Characteristic Descriptors */

  /* USER CODE END SVCCTL_InitService2Char8 */

  /* USER CODE BEGIN SVCCTL_InitService2Svc_2 */

  /* USER CODE END SVCCTL_InitService2Svc_2 */

  return;
}

/**
 * @brief  Characteristic update
 * @param  CharOpcode: Characteristic identifier
 * @param  pData: Structure holding data to update
 *
 */
tBleStatus CONTROL_UpdateValue(CONTROL_CharOpcode_t CharOpcode, CONTROL_Data_t *pData)
{
  tBleStatus ret = BLE_STATUS_INVALID_PARAMS;
  /* USER CODE BEGIN Service2_App_Update_Char_1 */

  /* USER CODE END Service2_App_Update_Char_1 */

  switch(CharOpcode)
  {
    case CONTROL_MODE:
      ret = aci_gatt_update_char_value(CONTROL_Context.ControlSvcHdle,
                                       CONTROL_Context.ModeCharHdle,
                                       0, /* charValOffset */
                                       pData->Length, /* charValueLen */
                                       (uint8_t *)pData->p_Payload);
      if (ret != BLE_STATUS_SUCCESS)
      {
        LOG_INFO_APP("  Fail   : aci_gatt_update_char_value MODE command, error code: 0x%2X\n", ret);
      }
      else
      {
        LOG_INFO_APP("  Success: aci_gatt_update_char_value MODE command\n");
      }
      /* USER CODE BEGIN Service2_Char_Value_1 */

      /* USER CODE END Service2_Char_Value_1 */
      break;

    case CONTROL_LEDS:
      ret = aci_gatt_update_char_value(CONTROL_Context.ControlSvcHdle,
                                       CONTROL_Context.LedsCharHdle,
                                       0, /* charValOffset */
                                       pData->Length, /* charValueLen */
                                       (uint8_t *)pData->p_Payload);
      if (ret != BLE_STATUS_SUCCESS)
      {
        LOG_INFO_APP("  Fail   : aci_gatt_update_char_value LEDS command, error code: 0x%2X\n", ret);
      }
      else
      {
        LOG_INFO_APP("  Success: aci_gatt_update_char_value LEDS command\n");
      }
      /* USER CODE BEGIN Service2_Char_Value_2 */

      /* USER CODE END Service2_Char_Value_2 */
      break;

    case CONTROL_TRANSIENT_ID:
      ret = aci_gatt_update_char_value(CONTROL_Context.ControlSvcHdle,
                                       CONTROL_Context.Transient_IdCharHdle,
                                       0, /* charValOffset */
                                       pData->Length, /* charValueLen */
                                       (uint8_t *)pData->p_Payload);
      if (ret != BLE_STATUS_SUCCESS)
      {
        LOG_INFO_APP("  Fail   : aci_gatt_update_char_value TRANSIENT_ID command, error code: 0x%2X\n", ret);
      }
      else
      {
        LOG_INFO_APP("  Success: aci_gatt_update_char_value TRANSIENT_ID command\n");
      }
      /* USER CODE BEGIN Service2_Char_Value_3 */

      /* USER CODE END Service2_Char_Value_3 */
      break;

    case CONTROL_TRANSIENT_AMPLITUDE:
      ret = aci_gatt_update_char_value(CONTROL_Context.ControlSvcHdle,
                                       CONTROL_Context.Transient_AmplitudeCharHdle,
                                       0, /* charValOffset */
                                       pData->Length, /* charValueLen */
                                       (uint8_t *)pData->p_Payload);
      if (ret != BLE_STATUS_SUCCESS)
      {
        LOG_INFO_APP("  Fail   : aci_gatt_update_char_value TRANSIENT_AMPLITUDE command, error code: 0x%2X\n", ret);
      }
      else
      {
        LOG_INFO_APP("  Success: aci_gatt_update_char_value TRANSIENT_AMPLITUDE command\n");
      }
      /* USER CODE BEGIN Service2_Char_Value_4 */

      /* USER CODE END Service2_Char_Value_4 */
      break;

    case CONTROL_TRANSIENT_TRIGGER:
      ret = aci_gatt_update_char_value(CONTROL_Context.ControlSvcHdle,
                                       CONTROL_Context.Transient_TriggerCharHdle,
                                       0, /* charValOffset */
                                       pData->Length, /* charValueLen */
                                       (uint8_t *)pData->p_Payload);
      if (ret != BLE_STATUS_SUCCESS)
      {
        LOG_INFO_APP("  Fail   : aci_gatt_update_char_value TRANSIENT_TRIGGER command, error code: 0x%2X\n", ret);
      }
      else
      {
        LOG_INFO_APP("  Success: aci_gatt_update_char_value TRANSIENT_TRIGGER command\n");
      }
      /* USER CODE BEGIN Service2_Char_Value_5 */

      /* USER CODE END Service2_Char_Value_5 */
      break;

    case CONTROL_TEXTURE_ID:
      ret = aci_gatt_update_char_value(CONTROL_Context.ControlSvcHdle,
                                       CONTROL_Context.Texture_IdCharHdle,
                                       0, /* charValOffset */
                                       pData->Length, /* charValueLen */
                                       (uint8_t *)pData->p_Payload);
      if (ret != BLE_STATUS_SUCCESS)
      {
        LOG_INFO_APP("  Fail   : aci_gatt_update_char_value TEXTURE_ID command, error code: 0x%2X\n", ret);
      }
      else
      {
        LOG_INFO_APP("  Success: aci_gatt_update_char_value TEXTURE_ID command\n");
      }
      /* USER CODE BEGIN Service2_Char_Value_6 */

      /* USER CODE END Service2_Char_Value_6 */
      break;

    case CONTROL_TEXTURE_AMPLITUDE:
      ret = aci_gatt_update_char_value(CONTROL_Context.ControlSvcHdle,
                                       CONTROL_Context.Texture_AmplitudeCharHdle,
                                       0, /* charValOffset */
                                       pData->Length, /* charValueLen */
                                       (uint8_t *)pData->p_Payload);
      if (ret != BLE_STATUS_SUCCESS)
      {
        LOG_INFO_APP("  Fail   : aci_gatt_update_char_value TEXTURE_AMPLITUDE command, error code: 0x%2X\n", ret);
      }
      else
      {
        LOG_INFO_APP("  Success: aci_gatt_update_char_value TEXTURE_AMPLITUDE command\n");
      }
      /* USER CODE BEGIN Service2_Char_Value_7 */

      /* USER CODE END Service2_Char_Value_7 */
      break;

    case CONTROL_TEXTURE_PLAY:
      ret = aci_gatt_update_char_value(CONTROL_Context.ControlSvcHdle,
                                       CONTROL_Context.Texture_PlayCharHdle,
                                       0, /* charValOffset */
                                       pData->Length, /* charValueLen */
                                       (uint8_t *)pData->p_Payload);
      if (ret != BLE_STATUS_SUCCESS)
      {
        LOG_INFO_APP("  Fail   : aci_gatt_update_char_value TEXTURE_PLAY command, error code: 0x%2X\n", ret);
      }
      else
      {
        LOG_INFO_APP("  Success: aci_gatt_update_char_value TEXTURE_PLAY command\n");
      }
      /* USER CODE BEGIN Service2_Char_Value_8 */

      /* USER CODE END Service2_Char_Value_8 */
      break;

    default:
      break;
  }

  /* USER CODE BEGIN Service2_App_Update_Char_2 */

  /* USER CODE END Service2_App_Update_Char_2 */

  return ret;
}
