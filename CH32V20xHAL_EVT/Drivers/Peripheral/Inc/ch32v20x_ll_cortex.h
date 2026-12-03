/**
  ******************************************************************************
  * @file    ch32v20x_ll_cortex.h
  * @author  MCU Application Team (STM32 LL reference)
  * @brief   Header file of CORTEX LL module for ch32v20x.
  @verbatim
  ==============================================================================
                     ##### How to use this driver #####
  ==============================================================================
    [..]
    The ch32v20x embeds a RISC-V core: it has no Cortex-M SCB and no MPU, so
    only the SYSTICK part of the ST CORTEX LL driver is kept, mapped onto the
    ch32v20x system counter (SysTick->CTLR / SR / CNT / CMP):
      (+) SysTick clock source, interrupt and counter compare flag, used by
          LL_mDelay and LL_Init1msTick.

    The ST CORTEX LL APIs that have no equivalent on this device are removed:
      (+) Low power mode configuration (SCB SCR of Cortex-MCU): use __WFI() /
          __WFE() together with the PWR driver instead.
      (+) MPU API (__MPU_PRESENT is 0 on ch32v20x).
      (+) MCU info API (SCB CPUID register of Cortex-MCU).
      (+) Fault handler API (SCB SHCSR accesses of Cortex-MCU).

  @endverbatim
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

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __ch32v20x_LL_CORTEX_H
#define __ch32v20x_LL_CORTEX_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "ch32v20x.h"

/** @addtogroup ch32v20x_LL_Driver
  * @{
  */

/** @defgroup CORTEX_LL CORTEX
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/

/* Private constants ---------------------------------------------------------*/

/* Private macros ------------------------------------------------------------*/

/* Exported types ------------------------------------------------------------*/
/* Exported constants --------------------------------------------------------*/
/** @defgroup CORTEX_LL_Exported_Constants CORTEX Exported Constants
  * @{
  */

/** @defgroup CORTEX_LL_EC_CLKSOURCE_HCLK SYSTICK Clock Source
  * @{
  */
#define LL_SYSTICK_CLKSOURCE_HCLK_DIV8     0x00000000U               /*!< HCLK divided by 8 selected as SysTick clock source (STCLK = 0). */
#define LL_SYSTICK_CLKSOURCE_HCLK          SysTick_CTLR_STCLK_Msk    /*!< HCLK selected as SysTick clock source (STCLK = 1). */
/**
  * @}
  */
/**
  * @}
  */

/* Exported macro ------------------------------------------------------------*/

/* Exported functions --------------------------------------------------------*/
/** @defgroup CORTEX_LL_Exported_Functions CORTEX Exported Functions
  * @{
  */

/** @defgroup CORTEX_LL_EF_SYSTICK SYSTICK
  * @{
  */

/**
  * @brief  This function checks if the SysTick counter compare flag is active or not.
  * @note   It can be used in timeout function on application side.
  * @note   On ch32v20x the flag is not cleared by reading the status register:
  *         write SysTick->SR to clear it (see HAL_SYSTICK_IRQHandler).
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_SYSTICK_IsActiveCounterFlag(void)
{
  return ((READ_BIT(SysTick->SR, SysTick_SR_CNTIF_Msk) == SysTick_SR_CNTIF_Msk) ? 1UL : 0UL);
}

/**
  * @brief  Configures the SysTick clock source
  * @rmtoll STK_CTLR     STCLK         LL_SYSTICK_SetClkSource
  * @param  Source This parameter can be one of the following values:
  *         @arg @ref LL_SYSTICK_CLKSOURCE_HCLK_DIV8
  *         @arg @ref LL_SYSTICK_CLKSOURCE_HCLK
  * @retval None
  */
__STATIC_INLINE void LL_SYSTICK_SetClkSource(uint32_t Source)
{
  if (Source == LL_SYSTICK_CLKSOURCE_HCLK)
  {
    SET_BIT(SysTick->CTLR, LL_SYSTICK_CLKSOURCE_HCLK);
  }
  else
  {
    CLEAR_BIT(SysTick->CTLR, LL_SYSTICK_CLKSOURCE_HCLK);
  }
}

/**
  * @brief  Get the SysTick clock source
  * @rmtoll STK_CTLR     STCLK         LL_SYSTICK_GetClkSource
  * @retval Returned value can be one of the following values:
  *         @arg @ref LL_SYSTICK_CLKSOURCE_HCLK_DIV8
  *         @arg @ref LL_SYSTICK_CLKSOURCE_HCLK
  */
__STATIC_INLINE uint32_t LL_SYSTICK_GetClkSource(void)
{
  return READ_BIT(SysTick->CTLR, LL_SYSTICK_CLKSOURCE_HCLK);
}

/**
  * @brief  Enable SysTick exception request
  * @rmtoll STK_CTLR     STIE          LL_SYSTICK_EnableIT
  * @retval None
  */
__STATIC_INLINE void LL_SYSTICK_EnableIT(void)
{
  SET_BIT(SysTick->CTLR, SysTick_CTLR_STIE_Msk);
}

/**
  * @brief  Disable SysTick exception request
  * @rmtoll STK_CTLR     STIE          LL_SYSTICK_DisableIT
  * @retval None
  */
__STATIC_INLINE void LL_SYSTICK_DisableIT(void)
{
  CLEAR_BIT(SysTick->CTLR, SysTick_CTLR_STIE_Msk);
}

/**
  * @brief  Checks if the SYSTICK interrupt is enabled or disabled.
  * @rmtoll STK_CTLR     STIE          LL_SYSTICK_IsEnabledIT
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_SYSTICK_IsEnabledIT(void)
{
  return ((READ_BIT(SysTick->CTLR, SysTick_CTLR_STIE_Msk) == SysTick_CTLR_STIE_Msk) ? 1UL : 0UL);
}

/**
  * @}
  */

/* ch32v20x-ADAPT: the ST low power mode helpers of the CORTEX LL driver are
   removed. This device has no Cortex-M SCB, so the SCB SCR bits SLEEPDEEP,
   SLEEPONEXIT and SEVONPEND (LL_LPM_EnableSleep, LL_LPM_EnableDeepSleep,
   LL_LPM_EnableSleepOnExit, LL_LPM_DisableSleepOnExit, LL_LPM_EnableEventOnPend,
   LL_LPM_DisableEventOnPend and LL_LPM_ClearEvent) do not exist. Use __WFI() or
   __WFE() of the RISC-V core together with the PWR driver instead. */

/* ch32v20x-ADAPT: the ST fault handler helpers (SCB SHCSR accesses:
   LL_HANDLER_EnableFault / LL_HANDLER_DisableFault and the LL_HANDLER_FAULT_*
   constants) and the ST MCU info helpers (SCB CPUID accesses:
   LL_CPUID_GetImplementer / GetVariant / GetConstant / GetParNo / GetRevision)
   are removed. This RISC-V device has no Cortex-M SCB and no rnpn product
   revision register. */

/* ch32v20x-ADAPT: the ST MPU helpers (MPU_CTRL / MPU_RNR / MPU_RBAR / MPU_RASR
   accesses: LL_MPU_Enable, LL_MPU_Disable, LL_MPU_IsEnabled, LL_MPU_EnableRegion,
   LL_MPU_ConfigRegion, LL_MPU_DisableRegion and the LL_MPU_* constants) are
   removed: __MPU_PRESENT is 0 on ch32v20x. */
/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* __ch32v20x_LL_CORTEX_H */

