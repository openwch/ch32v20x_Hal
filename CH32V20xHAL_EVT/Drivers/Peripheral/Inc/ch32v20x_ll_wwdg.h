/**
  ******************************************************************************
  * @file    ch32v20x_ll_wwdg.h
  * @author  MCU Application Team
  * @brief   Header file of WWDG LL module.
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

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __ch32v20x_LL_WWDG_H
#define __ch32v20x_LL_WWDG_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "ch32v20x.h"

/** @addtogroup ch32v20x_LL_Driver
  * @{
  */

#if defined (WWDG)

/* ch32v20x LL WWDG implementation.
   Registers: CTLR (T counter and WDGA activation), CFGR (W window, WDGTB
   time base, EWI early wakeup interrupt enable), STATR (EWIF flag). */

#if !defined(__STATIC_INLINE)
#define __STATIC_INLINE                       static inline
#endif /* __STATIC_INLINE */

/* Exported constants --------------------------------------------------------*/
/** @defgroup WWDG_LL_EC_PRESCALER Time base (prescaler)
  * @{
  */
#define LL_WWDG_PRESCALER_1                  0x00000000U   /*!< WDGTB = 00, divider /1 */
#define LL_WWDG_PRESCALER_2                  0x00000080U   /*!< WDGTB = 01, divider /2 */
#define LL_WWDG_PRESCALER_4                  0x00000100U   /*!< WDGTB = 10, divider /4 */
#define LL_WWDG_PRESCALER_8                  0x00000180U   /*!< WDGTB = 11, divider /8 */
/**
  * @}
  */

/* Exported functions --------------------------------------------------------*/
/** @defgroup WWDG_LL_EF_Configuration Configuration
  * @{
  */

/** @brief  Set the watchdog counter (T bits, 7 bits). */
__STATIC_INLINE void LL_WWDG_SetCounter(WWDG_TypeDef *WWDGx, uint32_t Counter)
{
  MODIFY_REG(WWDGx->CTLR, WWDG_CTLR_T_Msk, Counter);
}

/** @brief  Get the watchdog counter (T bits). */
__STATIC_INLINE uint32_t LL_WWDG_GetCounter(WWDG_TypeDef *WWDGx)
{
  return (READ_BIT(WWDGx->CTLR, WWDG_CTLR_T_Msk));
}

/** @brief  Enable the watchdog (set WDGA). Once enabled it can only be reset by the MCU reset. */
__STATIC_INLINE void LL_WWDG_Enable(WWDG_TypeDef *WWDGx)
{
  SET_BIT(WWDGx->CTLR, WWDG_CTLR_WDGA_Msk);
}

/** @brief  Check whether the watchdog is enabled. */
__STATIC_INLINE uint32_t LL_WWDG_IsEnabled(WWDG_TypeDef *WWDGx)
{
  return ((READ_BIT(WWDGx->CTLR, WWDG_CTLR_WDGA_Msk) == WWDG_CTLR_WDGA_Msk) ? 1UL : 0UL);
}

/** @brief  Set the time base (prescaler). */
__STATIC_INLINE void LL_WWDG_SetPrescaler(WWDG_TypeDef *WWDGx, uint32_t Prescaler)
{
  MODIFY_REG(WWDGx->CFGR, WWDG_CFGR_WDGTB_Msk, Prescaler);
}

/** @brief  Get the time base (prescaler). */
__STATIC_INLINE uint32_t LL_WWDG_GetPrescaler(WWDG_TypeDef *WWDGx)
{
  return (READ_BIT(WWDGx->CFGR, WWDG_CFGR_WDGTB_Msk));
}

/** @brief  Set the window value (W bits, 7 bits). */
__STATIC_INLINE void LL_WWDG_SetWindow(WWDG_TypeDef *WWDGx, uint32_t Window)
{
  MODIFY_REG(WWDGx->CFGR, WWDG_CFGR_W_Msk, Window);
}

/** @brief  Get the window value (W bits). */
__STATIC_INLINE uint32_t LL_WWDG_GetWindow(WWDG_TypeDef *WWDGx)
{
  return (READ_BIT(WWDGx->CFGR, WWDG_CFGR_W_Msk));
}

/**
  * @}
  */

/** @defgroup WWDG_LL_EF_FLAG_Management FLAG Management
  * @{
  */

/** @brief  Check whether the early wakeup interrupt flag is set. */
__STATIC_INLINE uint32_t LL_WWDG_IsActiveFlag_EWKIT(WWDG_TypeDef *WWDGx)
{
  return ((READ_BIT(WWDGx->STATR, WWDG_STATR_EWIF_Msk) == WWDG_STATR_EWIF_Msk) ? 1UL : 0UL);
}

/** @brief  Clear the early wakeup interrupt flag. */
__STATIC_INLINE void LL_WWDG_ClearFlag_EWKIT(WWDG_TypeDef *WWDGx)
{
  CLEAR_BIT(WWDGx->STATR, WWDG_STATR_EWIF_Msk);
}

/**
  * @}
  */

/** @defgroup WWDG_LL_EF_IT_Management IT Management
  * @{
  */

/** @brief  Enable the early wakeup interrupt. */
__STATIC_INLINE void LL_WWDG_EnableIT_EWKIT(WWDG_TypeDef *WWDGx)
{
  SET_BIT(WWDGx->CFGR, WWDG_CFGR_EWI_Msk);
}

/** @brief  Disable the early wakeup interrupt. */
__STATIC_INLINE void LL_WWDG_DisableIT_EWKIT(WWDG_TypeDef *WWDGx)
{
  CLEAR_BIT(WWDGx->CFGR, WWDG_CFGR_EWI_Msk);
}

/** @brief  Check whether the early wakeup interrupt is enabled. */
__STATIC_INLINE uint32_t LL_WWDG_IsEnabledIT_EWKIT(WWDG_TypeDef *WWDGx)
{
  return ((READ_BIT(WWDGx->CFGR, WWDG_CFGR_EWI_Msk) == WWDG_CFGR_EWI_Msk) ? 1UL : 0UL);
}

#endif /* WWDG */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* __ch32v20x_LL_WWDG_H */
