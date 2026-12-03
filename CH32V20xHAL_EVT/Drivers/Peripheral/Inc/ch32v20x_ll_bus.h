/**
  ******************************************************************************
  * @file    ch32v20x_ll_bus.h
  * @author  MCU Application Team
  * @brief   Header file of BUS LL module.

  @verbatim
                      ##### RCC Limitations #####
  ==============================================================================
    [..]
      A delay between an RCC peripheral clock enable and the effective peripheral
      enabling should be taken into account in order to manage the peripheral read/write
      from/to registers.
      (+) This delay depends on the peripheral mapping.
        (++) AHB & APB peripherals, 1 dummy read is necessary

    [..]
      Workarounds:
      (#) For AHB & APB peripherals, a dummy read to the peripheral register has been
          inserted in each LL_{BUS}_GRP{x}_EnableClock() function.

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
#ifndef __ch32v20x_LL_BUS_H
#define __ch32v20x_LL_BUS_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "ch32v20x.h"

/** @addtogroup ch32v20x_LL_Driver
  * @{
  */

#if defined(RCC)

/* ========================================================================== */
/*                      ch32v20x LL BUS implementation                        */
/* ========================================================================== */
/* The ch32v20x gates the peripheral clocks and resets with three RCC register
   pairs, on the model of the STM32F103 (F1):
     AHBPCENR  / AHBRSTR    -> HB  (AHB)  bus  : LL_HB_GRP1_*
     APB2PCENR / APB2PRSTR  -> PB2 (APB2) bus  : LL_PB2_GRP1_*
     APB1PCENR / APB1PRSTR  -> PB1 (APB1) bus  : LL_PB1_GRP1_*
   The same registers are also reachable through the small helpers of
   ch32v20x_ll_rcc.h (LL_HB_EnableClock, LL_PB2_EnableClock, ...).
   The reset registers carry the same bit positions as the enable registers,
   but not every peripheral is resettable (for example DMA1, DMA2 and SRAM
   have no reset bit). */

/* Private macros ------------------------------------------------------------*/
#if !defined(__STATIC_INLINE)
#define __STATIC_INLINE                       static inline
#endif /* __STATIC_INLINE */

/* Exported constants --------------------------------------------------------*/
/** @defgroup BUS_LL_EC_HB_GRP1_PERIPH  HB GRP1 PERIPH
  * @{
  */
#define LL_HB_GRP1_PERIPH_DMA1        RCC_AHBPCENR_DMAEN_Msk      /*!< DMA1 clock enable */
#define LL_HB_GRP1_PERIPH_SRAM        RCC_AHBPCENR_SRAMEN_Msk      /*!< SRAM clock enable */
#define LL_HB_GRP1_PERIPH_CRC         RCC_AHBPCENR_CRCEN_Msk       /*!< CRC clock enable */
#define LL_HB_GRP1_PERIPH_USBFS       RCC_AHBPCENR_USBFSEN_Msk    /*!< USBFS clock enable */
#define LL_HB_GRP1_PERIPH_BLEC         RCC_AHBPCENR_BLECEN_Msk     /*!< BLEC clock enable */
#define LL_HB_GRP1_PERIPH_BLES         RCC_AHBPCENR_BLESEN_Msk     /*!< BLES clock enable */
/**
  * @}
  */

/** @defgroup BUS_LL_EC_PB2_GRP1_PERIPH  PB2 GRP1 PERIPH
  * @{
  */
#define LL_PB2_GRP1_PERIPH_AFIO       RCC_APB2PCENR_AFIOEN_Msk     /*!< AFIO clock enable */
#define LL_PB2_GRP1_PERIPH_IOPA       RCC_APB2PCENR_IOPAEN_Msk     /*!< GPIOA clock enable */
#define LL_PB2_GRP1_PERIPH_IOPB       RCC_APB2PCENR_IOPBEN_Msk     /*!< GPIOB clock enable */
#define LL_PB2_GRP1_PERIPH_IOPC       RCC_APB2PCENR_IOPCEN_Msk     /*!< GPIOC clock enable */
#define LL_PB2_GRP1_PERIPH_IOPD       RCC_APB2PCENR_IOPDEN_Msk     /*!< GPIOD clock enable */
#define LL_PB2_GRP1_PERIPH_ADC1       RCC_APB2PCENR_ADC1EN_Msk     /*!< ADC1 clock enable */
#define LL_PB2_GRP1_PERIPH_ADC2       RCC_APB2PCENR_ADC2EN_Msk     /*!< ADC2 clock enable */
#define LL_PB2_GRP1_PERIPH_TIM1       RCC_APB2PCENR_TIM1EN_Msk     /*!< TIM1 clock enable */
#define LL_PB2_GRP1_PERIPH_SPI1       RCC_APB2PCENR_SPI1EN_Msk     /*!< SPI1 clock enable */
#define LL_PB2_GRP1_PERIPH_USART1     RCC_APB2PCENR_USART1EN_Msk   /*!< USART1 clock enable */
/**
  * @}
  */

/** @defgroup BUS_LL_EC_PB1_GRP1_PERIPH  PB1 GRP1 PERIPH
  * @{
  */
#define LL_PB1_GRP1_PERIPH_TIM2       RCC_APB1PCENR_TIM2EN_Msk     /*!< TIM2 clock enable */
#define LL_PB1_GRP1_PERIPH_TIM3       RCC_APB1PCENR_TIM3EN_Msk     /*!< TIM3 clock enable */
#define LL_PB1_GRP1_PERIPH_TIM4       RCC_APB1PCENR_TIM4EN_Msk     /*!< TIM4 clock enable */
#define LL_PB1_GRP1_PERIPH_TIM5       RCC_APB1PCENR_TIM5EN_Msk     /*!< TIM5 clock enable */
#define LL_PB1_GRP1_PERIPH_WWDG       RCC_APB1PCENR_WWDGEN_Msk     /*!< WWDG clock enable */
#define LL_PB1_GRP1_PERIPH_SPI2       RCC_APB1PCENR_SPI2EN_Msk     /*!< SPI2 clock enable */
#define LL_PB1_GRP1_PERIPH_USART2     RCC_APB1PCENR_USART2EN_Msk   /*!< USART2 clock enable */
#define LL_PB1_GRP1_PERIPH_USART3     RCC_APB1PCENR_USART3EN_Msk   /*!< USART3 clock enable */
#define LL_PB1_GRP1_PERIPH_USART4     RCC_APB1PCENR_USART4EN_Msk   /*!< USART4 clock enable */
#define LL_PB1_GRP1_PERIPH_I2C1        RCC_APB1PCENR_I2C1EN_Msk      /*!< I2C1 clock enable */
#define LL_PB1_GRP1_PERIPH_I2C2        RCC_APB1PCENR_I2C2EN_Msk      /*!< I2C1 clock enable */
#define LL_PB1_GRP1_PERIPH_CAN1       RCC_APB1PCENR_CAN1EN_Msk     /*!< CAN1 clock enable */
#define LL_PB1_GRP1_PERIPH_BKP        RCC_APB1PCENR_BKPEN_Msk      /*!< BKP clock enable */
#define LL_PB1_GRP1_PERIPH_PWR        RCC_APB1PCENR_PWREN_Msk      /*!< PWR clock enable */
#define LL_PB1_GRP1_PERIPH_USBD       RCC_APB1PCENR_USBDEN_Msk      /*!< PWR clock enable */

/**
  * @}
  */

/* Exported functions --------------------------------------------------------*/
/** @defgroup BUS_LL_EF_HB_GRP1 HB GRP1
  * @{
  */
/** @brief  Enable the HB (AHB) peripheral clock(s). */
__STATIC_INLINE void LL_HB_GRP1_EnableClock(uint32_t Periphs) { SET_BIT(RCC->AHBPCENR, Periphs); }
/** @brief  Disable the HB (AHB) peripheral clock(s). */
__STATIC_INLINE void LL_HB_GRP1_DisableClock(uint32_t Periphs) { CLEAR_BIT(RCC->AHBPCENR, Periphs); }
/** @brief  Check whether the HB (AHB) peripheral clock(s) is/are enabled. */
__STATIC_INLINE uint32_t LL_HB_GRP1_IsEnabledClock(uint32_t Periphs)
{
  return ((READ_BIT(RCC->AHBPCENR, Periphs) == Periphs) ? 1UL : 0UL);
}
/** @brief  Force the reset of the HB (AHB) peripheral(s). */
__STATIC_INLINE void LL_HB_GRP1_ForceReset(uint32_t Periphs) { SET_BIT(RCC->AHBRSTR, Periphs); }
/** @brief  Release the reset of the HB (AHB) peripheral(s). */
__STATIC_INLINE void LL_HB_GRP1_ReleaseReset(uint32_t Periphs) { CLEAR_BIT(RCC->AHBRSTR, Periphs); }
/**
  * @}
  */

/** @defgroup BUS_LL_EF_PB2_GRP1 PB2 GRP1
  * @{
  */
/** @brief  Enable the PB2 (APB2) peripheral clock(s). */
__STATIC_INLINE void LL_PB2_GRP1_EnableClock(uint32_t Periphs) { SET_BIT(RCC->APB2PCENR, Periphs); }
/** @brief  Disable the PB2 (APB2) peripheral clock(s). */
__STATIC_INLINE void LL_PB2_GRP1_DisableClock(uint32_t Periphs) { CLEAR_BIT(RCC->APB2PCENR, Periphs); }
/** @brief  Check whether the PB2 (APB2) peripheral clock(s) is/are enabled. */
__STATIC_INLINE uint32_t LL_PB2_GRP1_IsEnabledClock(uint32_t Periphs)
{
  return ((READ_BIT(RCC->APB2PCENR, Periphs) == Periphs) ? 1UL : 0UL);
}
/** @brief  Force the reset of the PB2 (APB2) peripheral(s). */
__STATIC_INLINE void LL_PB2_GRP1_ForceReset(uint32_t Periphs) { SET_BIT(RCC->APB2PRSTR, Periphs); }
/** @brief  Release the reset of the PB2 (APB2) peripheral(s). */
__STATIC_INLINE void LL_PB2_GRP1_ReleaseReset(uint32_t Periphs) { CLEAR_BIT(RCC->APB2PRSTR, Periphs); }
/**
  * @}
  */

/** @defgroup BUS_LL_EF_PB1_GRP1 PB1 GRP1
  * @{
  */
/** @brief  Enable the PB1 (APB1) peripheral clock(s). */
__STATIC_INLINE void LL_PB1_GRP1_EnableClock(uint32_t Periphs) { SET_BIT(RCC->APB1PCENR, Periphs); }
/** @brief  Disable the PB1 (APB1) peripheral clock(s). */
__STATIC_INLINE void LL_PB1_GRP1_DisableClock(uint32_t Periphs) { CLEAR_BIT(RCC->APB1PCENR, Periphs); }
/** @brief  Check whether the PB1 (APB1) peripheral clock(s) is/are enabled. */
__STATIC_INLINE uint32_t LL_PB1_GRP1_IsEnabledClock(uint32_t Periphs)
{
  return ((READ_BIT(RCC->APB1PCENR, Periphs) == Periphs) ? 1UL : 0UL);
}
/** @brief  Force the reset of the PB1 (APB1) peripheral(s). */
__STATIC_INLINE void LL_PB1_GRP1_ForceReset(uint32_t Periphs) { SET_BIT(RCC->APB1PRSTR, Periphs); }
/** @brief  Release the reset of the PB1 (APB1) peripheral(s). */
__STATIC_INLINE void LL_PB1_GRP1_ReleaseReset(uint32_t Periphs) { CLEAR_BIT(RCC->APB1PRSTR, Periphs); }
/**
  * @}
  */

#endif /* defined(RCC) */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* __ch32v20x_LL_BUS_H */

