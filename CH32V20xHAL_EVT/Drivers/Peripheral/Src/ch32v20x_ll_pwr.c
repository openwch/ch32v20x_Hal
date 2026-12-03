/**
  ******************************************************************************
  * @file    ch32v20x_ll_pwr.c
  * @brief   PWR LL module driver.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2017 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file in
  * the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  ******************************************************************************
  * @note ch32v20x-PORT:
  *   Derived from the corresponding STMicroelectronics STM32F1xx HAL driver
  *   source file. This file has been adapted for the ch32v20x (Qingke RISC-V4).
  *   Modifications are limited to the MSP layer and register access macros
  *   under the guidance of the ch32v20x reference manual.
  *   ST HAL API names, parameters and return semantics are preserved.
  *   Adaptations: Copyright (c) 2026 Adapt-HAL-V407-MRRS-AI.
  ******************************************************************************
  */
#if defined(USE_FULL_LL_DRIVER)

/* Includes ------------------------------------------------------------------*/
#include "ch32v20x_ll_pwr.h"

/** @addtogroup ch32v20x_LL_Driver
  * @{
  */

#if defined(PWR)

/** @addtogroup PWR_LL
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/* Private function prototypes -----------------------------------------------*/

/* Exported functions --------------------------------------------------------*/
/** @addtogroup PWR_LL_Exported_Functions
  * @{
  */
/** @addtogroup PWR_LL_EF_Init
  * @{
  */

/**
  * @brief  De-initialize PWR through its APB1 peripheral reset.
  * @note   This does not issue a backup-domain reset. The SRAM retention
  *         controls and RAMLV in CTLR[20:16] are not reset by this operation.
  *         Other peripherals' reset bits and clock enable bits are preserved.
  * @retval SUCCESS
  */
ErrorStatus LL_PWR_DeInit(void)
{
  /* Force reset of PWR peripheral. */
  SET_BIT(RCC->APB1PRSTR, RCC_APB1PRSTR_PWRRST_Msk);

  /* Release reset of PWR peripheral. */
  CLEAR_BIT(RCC->APB1PRSTR, RCC_APB1PRSTR_PWRRST_Msk);

  return SUCCESS;
}

/**
  * @}
  */
/**
  * @}
  */
/**
  * @}
  */
#endif /* defined(PWR) */
/**
  * @}
  */

#endif /* USE_FULL_LL_DRIVER */
