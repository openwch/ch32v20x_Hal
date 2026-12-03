/**
  ******************************************************************************
  * @file    ch32v20x_ll_crc.c
  * @author  MCU Application Team
  * @brief   CRC LL module driver.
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
#if defined(USE_FULL_LL_DRIVER) || defined(ch32v20x)

/* Includes ------------------------------------------------------------------*/
#include "ch32v20x_ll_crc.h"

#ifdef  USE_FULL_ASSERT
#include "ch32_assert.h"
#else
#define assert_param(expr) ((void)0U)
#endif /* USE_FULL_ASSERT */

/** @addtogroup ch32v20x_LL_Driver
  * @{
  */

#if defined (CRC)

/* ch32v20x LL CRC implementation */

/**
  * @brief  De-initialize the CRC unit.
  * @param  CRCx CRC Instance
  * @retval An ErrorStatus enumeration value (READY, the CH32 success value)
  */
ErrorStatus LL_CRC_DeInit(CRC_TypeDef *CRCx)
{
  /* Reset the calculation unit */
  LL_CRC_ResetCRCCalculationUnit(CRCx);

  return SUCCESS;
}

#endif /* defined (CRC) */

/**
  * @}
  */

#endif /* USE_FULL_LL_DRIVER || ch32v20x */
