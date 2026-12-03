/**
  ******************************************************************************
  * @file    ch32v20x_hal_opa.h
  * @author  MCU Application Team
  * @brief   Header file of OPA (Operational Amplifier) HAL module for ch32v20x.
  *
  *          The OPA is configured through the OPA_CTLR register located at
  *          address 0x40023804 (offset 0x04 in the EXTEND block), which is
  *          described in the ch32v20x reference manual chapter "Operational
  *          amplifier (OPA)".
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2016 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  *******************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __ch32v20x_HAL_OPA_H
#define __ch32v20x_HAL_OPA_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "ch32v20x_hal_def.h"

/** @addtogroup ch32v20x_HAL_Driver
  * @{
  */



#ifdef HAL_OPA_MODULE_ENABLED

/** @defgroup OPA OPA
  * @brief OPA HAL module driver
  * @{
  */

/* Exported types ------------------------------------------------------------*/

/** @defgroup OPA_Exported_Types OPA Exported Types
  * @{
  */

/**
  * @brief  HAL OPA State structure definition
  */
typedef enum
{
  HAL_OPA_STATE_RESET = 0x00U,   /*!< OPA not yet initialized or disabled */
  HAL_OPA_STATE_READY = 0x01U,   /*!< OPA initialized and ready for use   */
  HAL_OPA_STATE_BUSY  = 0x02U    /*!< OPA internal process is ongoing     */
} HAL_OPA_StateTypeDef;

/**
  * @brief  OPA Init Structure definition
  */
typedef struct
{
  uint32_t Number;             /*!< OPA instance selection: OPA_NUM_1 or OPA_NUM_2 */

  uint32_t PositiveInput;      /*!< OPA positive input selection (PSELx):
                                    OPA1: CH0P=PB15, CH1P=PB0
                                    OPA2: CH0P=PB14, CH1P=PA7 */

  uint32_t NegativeInput;      /*!< OPA negative input selection (NSELx):
                                    OPA1: CH0N=PB11, CH1N=PA6
                                    OPA2: CH0N=PB10, CH1N=PA5 */

  uint32_t OutputChannel;      /*!< OPA output channel selection (MODEx):
                                    OPA1: OUT0=PA3, OUT1=PB1
                                    OPA2: OUT0=PA2, OUT1=PA4 */
} OPA_InitTypeDef;

/**
  * @brief  OPA Handle Structure definition
  */
typedef struct
{
  OPA_TypeDef               *Instance;   /*!< OPA registers base address      */

  OPA_InitTypeDef            Init;       /*!< OPA initialization parameters   */

  HAL_LockTypeDef            Lock;       /*!< OPA locking object              */

  __IO HAL_OPA_StateTypeDef  State;      /*!< OPA communication state         */
} OPA_HandleTypeDef;

/**
  * @}
  */

/* Exported constants --------------------------------------------------------*/

/** @defgroup OPA_Exported_Constants OPA Exported Constants
  * @{
  */

/** @defgroup OPA_Number OPA Instance Number
  * @{
  */
#define OPA_NUM_1                       0x00000000U              /*!< OPA1 (OPA_CR bits [3:0]) */
#define OPA_NUM_2                       0x00000001U              /*!< OPA2 (OPA_CR bits [7:4]) */
/**
  * @}
  */

/** @defgroup OPA_Positive_Input OPA Positive Input (PSELx)
  * @{
  */
#define OPA_POSITIVE_CH0                0x00000000U              /*!< OPA1: PB15, OPA2: PB14 */
#define OPA_POSITIVE_CH1                0x00000001U              /*!< OPA1: PB0,  OPA2: PA7  */
/**
  * @}
  */

/** @defgroup OPA_Negative_Input OPA Negative Input (NSELx)
  * @{
  */
#define OPA_NEGATIVE_CH0                0x00000000U              /*!< OPA1: PB11, OPA2: PB10 */
#define OPA_NEGATIVE_CH1                0x00000001U              /*!< OPA1: PA6,  OPA2: PA5  */
/**
  * @}
  */

/** @defgroup OPA_Output_Channel OPA Output Channel (MODEx)
  * @{
  */
#define OPA_OUTPUT_CH0                  0x00000000U              /*!< OPA1: PA3, OPA2: PA2 */
#define OPA_OUTPUT_CH1                  0x00000001U              /*!< OPA1: PB1, OPA2: PA4 */
/**
  * @}
  */

/**
  * @}
  */

/* Exported macros -----------------------------------------------------------*/

/** @defgroup OPA_Exported_Macros OPA Exported Macros
  * @{
  */

/** @brief Reset OPA handle state
  * @param  __HANDLE__ OPA Handle
  * @retval None
  */
#define __HAL_OPA_RESET_HANDLE_STATE(__HANDLE__)  ((__HANDLE__)->State = HAL_OPA_STATE_RESET)

/** @brief Shift of the configuration field inside OPA_CR (OPA1: 0, OPA2: 4)
  * @param  __HANDLE__ OPA Handle
  * @retval Bit offset of the selected OPA instance
  */
#define OPA_SHIFT(__HANDLE__)                     (((__HANDLE__)->Init.Number == OPA_NUM_2) ? 4U : 0U)

/** @brief Enable the OPA (ENx = 1)
  * @param  __HANDLE__ OPA Handle
  * @retval None
  */
#define __HAL_OPA_ENABLE(__HANDLE__)              SET_BIT((__HANDLE__)->Instance->CR, (OPA_CTLR_EN1 << OPA_SHIFT(__HANDLE__)))

/** @brief Disable the OPA (ENx = 0)
  * @param  __HANDLE__ OPA Handle
  * @retval None
  */
#define __HAL_OPA_DISABLE(__HANDLE__)             CLEAR_BIT((__HANDLE__)->Instance->CR, (OPA_CTLR_EN1 << OPA_SHIFT(__HANDLE__)))

/** @brief Check whether the OPA is enabled
  * @param  __HANDLE__ OPA Handle
  * @retval SET or RESET
  */
#define __HAL_OPA_IS_ENABLED(__HANDLE__)          (READ_BIT((__HANDLE__)->Instance->CR, (OPA_CTLR_EN1 << OPA_SHIFT(__HANDLE__))) == (OPA_CTLR_EN1 << OPA_SHIFT(__HANDLE__)))

/** @brief Get the OPA configuration register value
  * @param  __HANDLE__ OPA Handle
  * @retval OPA_CR register value
  */
#define __HAL_OPA_GET_CONFIG(__HANDLE__)          READ_REG((__HANDLE__)->Instance->CR)

/**
  * @}
  */

/* Exported functions --------------------------------------------------------*/

/** @defgroup OPA_Exported_Functions OPA Exported Functions
  * @{
  */

/** @defgroup OPA_Exported_Functions_Group1 Initialization and de-initialization functions
  * @{
  */
HAL_StatusTypeDef HAL_OPA_Init(OPA_HandleTypeDef *hopa);
HAL_StatusTypeDef HAL_OPA_DeInit(OPA_HandleTypeDef *hopa);
void HAL_OPA_MspInit(OPA_HandleTypeDef *hopa);
void HAL_OPA_MspDeInit(OPA_HandleTypeDef *hopa);
/**
  * @}
  */

/** @defgroup OPA_Exported_Functions_Group2 Peripheral control functions
  * @{
  */
HAL_StatusTypeDef HAL_OPA_Start(OPA_HandleTypeDef *hopa);
HAL_StatusTypeDef HAL_OPA_Stop(OPA_HandleTypeDef *hopa);
/**
  * @}
  */

/** @defgroup OPA_Exported_Functions_Group3 Peripheral state functions
  * @{
  */
HAL_OPA_StateTypeDef HAL_OPA_GetState(const OPA_HandleTypeDef *hopa);
/**
  * @}
  */

/**
  * @}
  */

/* Private macros ------------------------------------------------------------*/

/** @defgroup OPA_Private_Macros OPA Private Macros
  * @{
  */
#define IS_OPA_ALL_INSTANCE(__INSTANCE__)   ((__INSTANCE__) == OPA)

#define IS_OPA_NUMBER(__NUMBER__)           (((__NUMBER__) == OPA_NUM_1) || \
                                             ((__NUMBER__) == OPA_NUM_2))

#define IS_OPA_POSITIVEINPUT(__INPUT__)     (((__INPUT__) == OPA_POSITIVE_CH0) || \
                                             ((__INPUT__) == OPA_POSITIVE_CH1))

#define IS_OPA_NEGATIVEINPUT(__INPUT__)     (((__INPUT__) == OPA_NEGATIVE_CH0) || \
                                             ((__INPUT__) == OPA_NEGATIVE_CH1))

#define IS_OPA_OUTPUT(__OUTPUT__)           (((__OUTPUT__) == OPA_OUTPUT_CH0) || \
                                             ((__OUTPUT__) == OPA_OUTPUT_CH1))
/**
  * @}
  */

/**
  * @}
  */

#endif /* HAL_OPA_MODULE_ENABLED */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* __ch32v20x_HAL_OPA_H */
