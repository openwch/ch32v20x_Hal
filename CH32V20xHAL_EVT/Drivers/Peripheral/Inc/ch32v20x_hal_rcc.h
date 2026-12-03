/**
  ******************************************************************************
  * @file    ch32v20x_hal_rcc.h
  * @author  MCU Application Team
  * @brief   Header file of RCC HAL module.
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
#ifndef __CH32V20x_HAL_RCC_H
#define __CH32V20x_HAL_RCC_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "ch32v20x_hal_def.h"

/** @addtogroup CH32V20x_HAL_Driver
  * @{
  */

/** @addtogroup RCC
  * @{
  */

/* Exported types ------------------------------------------------------------*/

/** @defgroup RCC_Exported_Types RCC Exported Types
  * @{
  */

/**
  * @brief  RCC PLL configuration structure definition
  */

typedef struct
{
  uint32_t PLLState;      /*!< PLLState: The new state of the PLL.
                              This parameter can be a value of @ref RCC_PLL_Config */

  uint32_t PLLSource;     /*!< PLLSource: PLL entry clock source.
                              This parameter must be a value of @ref RCC_PLL_Clock_Source */

  uint32_t PLLMUL;        /*!< PLLMUL: Multiplication factor for PLL VCO input clock
                              This parameter must be a value of @ref RCCEx_PLL_Multiplication_Factor */
} RCC_PLLInitTypeDef;

/**
  * @brief  RCC System, AHB and APB busses clock configuration structure definition
  */
typedef struct
{
  uint32_t ClockType;             /*!< The clock to be configured.
                                       This parameter can be a value of @ref RCC_System_Clock_Type */

  uint32_t SYSCLKSource;          /*!< The clock source (SYSCLKS) used as system clock.
                                       This parameter can be a value of @ref RCC_System_Clock_Source */

  uint32_t AHBCLKDivider;         /*!< The AHB clock (HCLK) divider. This clock is derived from the system clock (SYSCLK).
                                       This parameter can be a value of @ref RCC_AHB_Clock_Source */

  uint32_t APB1CLKDivider;        /*!< The APB1 clock (PCLK1) divider. This clock is derived from the AHB clock (HCLK).
                                       This parameter can be a value of @ref RCC_APB1_APB2_Clock_Source */

  uint32_t APB2CLKDivider;        /*!< The APB2 clock (PCLK2) divider. This clock is derived from the AHB clock (HCLK).
                                       This parameter can be a value of @ref RCC_APB1_APB2_Clock_Source */
} RCC_ClkInitTypeDef;

/**
  * @brief  RCC Internal/External Oscillator (HSE, HSI, LSE and LSI) configuration structure definition
  */
typedef struct
{
  uint32_t OscillatorType;       /*!< The oscillators to be configured.
                                       This parameter can be a value of @ref RCC_Oscillator_Type */

  uint32_t HSEState;              /*!< The new state of the HSE.
                                       This parameter can be a value of @ref RCC_HSE_Config */

  uint32_t HSEPredivValue;       /*!<  The Prediv1 factor value (named PREDIV1 or PLLXTPRE in RM)
                                       This parameter can be a value of @ref RCCEx_Prediv1_Factor */

  uint32_t LSEState;              /*!<  The new state of the LSE.
                                        This parameter can be a value of @ref RCC_LSE_Config */

  uint32_t HSIState;              /*!< The new state of the HSI.
                                       This parameter can be a value of @ref RCC_HSI_Config */

  uint32_t HSIPredivValue;       /*!<  The Prediv1 factor value (named PREDIV1 or PLLXTPRE in RM)
                                       This parameter can be a value of @ref RCCEx_Prediv1_Factor */


  uint32_t HSICalibrationValue;   /*!< The HSI calibration trimming value (default is RCC_HSICALIBRATION_DEFAULT).
                                       This parameter must be a number between Min_Data = 0x00 and Max_Data = 0x1F */

  uint32_t LSIState;              /*!<  The new state of the LSI.
                                        This parameter can be a value of @ref RCC_LSI_Config */

  RCC_PLLInitTypeDef PLL;         /*!< PLL structure parameters */


} RCC_OscInitTypeDef;

/**
  * @brief  RCC extended clocks structure definition
  */
typedef struct
{
  uint32_t PeriphClockSelection;      /*!< The Extended Clock to be configured.
                                       This parameter can be a value of @ref RCCEx_Periph_Clock_Selection */

  uint32_t RTCClockSelection;         /*!< specifies the RTC clock source.
                                       This parameter can be a value of @ref RCC_RTC_Clock_Source */

  uint32_t AdcClockSelection;         /*!< ADC clock source
                                       This parameter can be a value of @ref RCCEx_ADC_Prescaler */
} RCC_PeriphCLKInitTypeDef;

/* Exported constants --------------------------------------------------------*/
/** @defgroup RCC_Exported_Constants RCC Exported Constants
  * @{
  */

/** @defgroup RCC_PLL_Clock_Source PLL Clock Source
  * @{
  */
#define RCC_PLLSOURCE_HSI          0x00000000U   /*!< HSI clock as PLL entry clock source */
#define RCC_PLLSOURCE_HSE          0x00010000U   /*!< HSE clock as PLL entry clock source */

/**
  * @}
  */

/** @defgroup RCC_Oscillator_Type Oscillator Type
  * @{
  */
#define RCC_OSCILLATORTYPE_NONE            0x00000000U
#define RCC_OSCILLATORTYPE_HSE             0x00000001U
#define RCC_OSCILLATORTYPE_HSI             0x00000002U
#define RCC_OSCILLATORTYPE_LSE             0x00000004U
#define RCC_OSCILLATORTYPE_LSI             0x00000008U
/**
  * @}
  */


/** @defgroup RCC_HSE_Config HSE Config
  * @{
  */
#define RCC_HSE_OFF                      0x00000000U                                /*!< HSE clock deactivation */
#define RCC_HSE_ON                       RCC_CTLR_HSEON                               /*!< HSE clock activation */
#define RCC_HSE_BYPASS                   ((uint32_t)(RCC_CTLR_HSEBYP | RCC_CTLR_HSEON)) /*!< External clock source for HSE clock */
/**
  * @}
  */

/** @defgroup RCC_LSE_Config LSE Config
  * @{
  */
#define RCC_LSE_OFF                      0x00000000U                                    /*!< LSE clock deactivation */
#define RCC_LSE_ON                       RCC_BDCTLR_LSEON                                 /*!< LSE clock activation */
#define RCC_LSE_BYPASS                   ((uint32_t)(RCC_BDCTLR_LSEBYP | RCC_BDCTLR_LSEON)) /*!< External clock source for LSE clock */

/**
  * @}
  */

/** @defgroup RCC_HSI_Config HSI Config
  * @{
  */
#define RCC_HSI_OFF                      0x00000000U                      /*!< HSI clock deactivation */
#define RCC_HSI_ON                       RCC_CTLR_HSION                     /*!< HSI clock activation */

#define RCC_HSICALIBRATION_DEFAULT       0x10U         /* Default HSI calibration trimming value */

/**
  * @}
  */

/** @defgroup RCC_LSI_Config LSI Config
  * @{
  */
#define RCC_LSI_OFF                      0x00000000U              /*!< LSI clock deactivation */
#define RCC_LSI_ON                       RCC_RSTSCKR_LSION            /*!< LSI clock activation */

/**
  * @}
  */

/** @defgroup RCC_PLL_Config PLL Config
  * @{
  */
#define RCC_PLL_NONE                      0x00000000U  /*!< PLL is not configured */
#define RCC_PLL_OFF                       0x00000001U  /*!< PLL deactivation */
#define RCC_PLL_ON                        0x00000002U  /*!< PLL activation */

/**
  * @}
  */

/** @defgroup RCC_System_Clock_Type System Clock Type
  * @{
  */
#define RCC_CLOCKTYPE_SYSCLK             0x00000001U /*!< SYSCLK to configure */
#define RCC_CLOCKTYPE_HCLK               0x00000002U /*!< HCLK to configure */
#define RCC_CLOCKTYPE_PCLK1              0x00000004U /*!< PCLK1 to configure */
#define RCC_CLOCKTYPE_PCLK2              0x00000008U /*!< PCLK2 to configure */

/**
  * @}
  */

/** @defgroup RCC_System_Clock_Source System Clock Source
  * @{
  */
#define RCC_SYSCLKSOURCE_HSI             0x00000000U /*!< HSI selected as system clock */
#define RCC_SYSCLKSOURCE_HSE             0x00000001U /*!< HSE selected as system clock */
#define RCC_SYSCLKSOURCE_PLLCLK          0x00000002U /*!< PLL selected as system clock */

/**
  * @}
  */

/** @defgroup RCC_System_Clock_Source_Status System Clock Source Status
  * @{
  */
#define RCC_SYSCLKSOURCE_STATUS_HSI      0x00000000U            /*!< HSI used as system clock */
#define RCC_SYSCLKSOURCE_STATUS_HSE      0x00000004U            /*!< HSE used as system clock */
#define RCC_SYSCLKSOURCE_STATUS_PLLCLK   0x00000008U            /*!< PLL used as system clock */

/**
  * @}
  */

/** @defgroup RCC_AHB_Clock_Source AHB Clock Source
  * @{
  */
#define RCC_SYSCLK_DIV1                  0x00000000U   /*!< SYSCLK not divided */
#define RCC_SYSCLK_DIV2                  0x00000080U   /*!< SYSCLK divided by 2 */
#define RCC_SYSCLK_DIV4                  0x00000090U   /*!< SYSCLK divided by 4 */
#define RCC_SYSCLK_DIV8                  0x000000A0U   /*!< SYSCLK divided by 8 */
#define RCC_SYSCLK_DIV16                 0x000000B0U  /*!< SYSCLK divided by 16 */
#define RCC_SYSCLK_DIV64                 0x000000C0U  /*!< SYSCLK divided by 64 */
#define RCC_SYSCLK_DIV128                0x000000D0U /*!< SYSCLK divided by 128 */
#define RCC_SYSCLK_DIV256                0x000000E0U /*!< SYSCLK divided by 256 */
#define RCC_SYSCLK_DIV512                0x000000F0U /*!< SYSCLK divided by 512 */

/**
  * @}
  */

/**
  * @}
  */

/** @defgroup RCC_APB1_APB2_Clock_Source APB1 APB2 Clock Source
  * @{
  */
#define RCC_HCLK_DIV1                    0x00000000U  /*!< HCLK not divided */
#define RCC_HCLK_DIV2                    0x00000400U  /*!< HCLK divided by 2 */
#define RCC_HCLK_DIV4                    0x00000500U  /*!< HCLK divided by 4 */
#define RCC_HCLK_DIV8                    0x00000600U  /*!< HCLK divided by 8 */
#define RCC_HCLK_DIV16                   0x00000700U /*!< HCLK divided by 16 */

/**
  * @}
  */

/** @defgroup RCC_RTC_Clock_Source RTC Clock Source
  * @{
  */
#define RCC_RTCCLKSOURCE_NO_CLK          0x00000000U                 /*!< No clock */
#define RCC_RTCCLKSOURCE_LSE             0x00000100U                  /*!< LSE oscillator clock used as RTC clock */
#define RCC_RTCCLKSOURCE_LSI             0x00000200U                  /*!< LSI oscillator clock used as RTC clock */
#if defined(CH32V20x_D8) || defined(CH32V20x_D8W)
#define RCC_RTCCLKSOURCE_HSE_Div512    ((uint32_t)0x00000300)
#else
#define RCC_RTCCLKSOURCE_HSE_Div128    ((uint32_t)0x00000300)
#endif

/**
  * @}
  */


/** @defgroup RCC_MCO_Index MCO Index
  * @{
  */
#define RCC_MCO1                         0x00000000U
#define RCC_MCO                          RCC_MCO1               /*!< MCO1 to be compliant with other families with 2 MCOs*/

/**
  * @}
  */

/** @defgroup RCC_MCOx_Clock_Prescaler MCO Clock Prescaler
  * @{
  */
#define RCC_MCODIV_1                    0x00000000U

/**
  * @}
  */

/** @defgroup RCC_Interrupt Interrupts
  * @{
  */
#define RCC_IT_LSIRDY                    RCC_INTR_LSIRDYF   /*!< LSI Ready Interrupt flag */
#define RCC_IT_LSERDY                    RCC_INTR_LSERDYF   /*!< LSE Ready Interrupt flag */
#define RCC_IT_HSIRDY                    RCC_INTR_HSIRDYF  /*!< HSI Ready Interrupt flag */
#define RCC_IT_HSERDY                    RCC_INTR_HSERDYF   /*!< HSE Ready Interrupt flag */
#define RCC_IT_PLLRDY                    RCC_INTR_PLLRDYF   /*!< PLL Ready Interrupt flag */
#define RCC_IT_CSS                       RCC_INTR_CSSF    /*!< Clock Security System Interrupt flag */
/**
  * @}
  */

/** @defgroup RCC_Flag Flags
  *        Elements values convention: XXXYYYYYb
  *           - YYYYY  : Flag position in the register
  *           - XXX  : Register index
  *                 - 001: CTLR register
  *                 - 010: BDCTLR register
  *                 - 011: CSR register
  * @{
  */
/* Flags in the CTLR register */
#define RCC_FLAG_HSIRDY                  ((uint8_t)((CTLR_REG_INDEX << 5U) | RCC_CTLR_HSIRDY_Pos)) /*!< Internal High Speed clock ready flag */
#define RCC_FLAG_HSERDY                  ((uint8_t)((CTLR_REG_INDEX << 5U) | RCC_CTLR_HSERDY_Pos)) /*!< External High Speed clock ready flag */
#define RCC_FLAG_PLLRDY                  ((uint8_t)((CTLR_REG_INDEX << 5U) | RCC_CTLR_PLLRDY_Pos)) /*!< PLL clock ready flag */

/* Flags in the CSR register */
#define RCC_FLAG_LSIRDY                  ((uint8_t)((RSTSCKR_REG_INDEX << 5U) | RCC_RSTSCKR_LSIRDY_Pos))   /*!< Internal Low Speed oscillator Ready */
#define RCC_FLAG_PINRST                  ((uint8_t)((RSTSCKR_REG_INDEX << 5U) | RCC_RSTSCKR_PINRSTF_Pos))  /*!< PIN reset flag */
#define RCC_FLAG_PORRST                  ((uint8_t)((RSTSCKR_REG_INDEX << 5U) | RCC_RSTSCKR_PORRSTF_Pos))  /*!< POR/PDR reset flag */
#define RCC_FLAG_SFTRST                  ((uint8_t)((RSTSCKR_REG_INDEX << 5U) | RCC_RSTSCKR_SFTRSTF_Pos))  /*!< Software Reset flag */
#define RCC_FLAG_IWDGRST                 ((uint8_t)((RSTSCKR_REG_INDEX << 5U) | RCC_RSTSCKR_IWDGRSTF_Pos)) /*!< Independent Watchdog reset flag */
#define RCC_FLAG_WWDGRST                 ((uint8_t)((RSTSCKR_REG_INDEX << 5U) | RCC_RSTSCKR_WWDGRSTF_Pos)) /*!< Window watchdog reset flag */


/* Flags in the BDCTLR register */
#define RCC_FLAG_LSERDY                  ((uint8_t)((BDCTLR_REG_INDEX << 5U) | RCC_BDCTLR_LSERDY_Pos)) /*!< External Low Speed oscillator Ready */

/* ETHPre register */
#if defined(CH32V20x_D8) || defined(CH32V20x_D8W)
#define RCC_ETHPRE_Div1                  RCC_CFGR0_ETHPRE_Div1
#define RCC_ETHPRE_Div2                  RCC_CFGR0_ETHPRE_Div2
#endif

/**
  * @}
  */

/**
  * @}
  */

/* Exported macro ------------------------------------------------------------*/

/** @defgroup RCC_Exported_Macros RCC Exported Macros
  * @{
  */

/** @defgroup RCC_Peripheral_Clock_Enable_Disable Peripheral Clock Enable Disable
  * @brief  Enable or disable the AHB1 peripheral clock.
  * @note   After reset, the peripheral clock (used for registers read/write access)
  *         is disabled and the application software has to enable this clock before
  *         using it.
  * @{
  */
#define __HAL_RCC_DMA_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->AHBPCENR, RCC_AHBPCENR_DMAEN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->AHBPCENR, RCC_AHBPCENR_DMAEN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)                                     

#define __HAL_RCC_SRAM_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->AHBPCENR, RCC_AHBPCENR_SRAMEN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->AHBPCENR, RCC_AHBPCENR_SRAMEN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)

#define __HAL_RCC_CRC_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->AHBPCENR, RCC_AHBPCENR_CRCEN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->AHBPCENR, RCC_AHBPCENR_CRCEN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)

#define __HAL_RCC_DVP_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->AHBPCENR, RCC_AHBPCENR_DVPEN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->AHBPCENR, RCC_AHBPCENR_DVPEN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)

#define __HAL_RCC_USBFS_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->AHBPCENR, RCC_AHBPCENR_USBFSEN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->AHBPCENR, RCC_AHBPCENR_USBFSEN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)                                      

#define __HAL_RCC_BLEC_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->AHBPCENR, RCC_AHBPCENR_BLECEN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->AHBPCENR, RCC_AHBPCENR_BLECEN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)  

#define __HAL_RCC_BLES_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->AHBPCENR, RCC_AHBPCENR_BLESEN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->AHBPCENR, RCC_AHBPCENR_BLESEN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)                                                                                                                 

#ifdef CH32V20x_D8W
#define __HAL_RCC_BLE_CRC_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->AHBPCENR, (RCC_AHBPCENR_CRCEN|RCC_AHBPCENR_BLECEN|RCC_AHBPCENR_BLESEN));\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->AHBPCENR, (RCC_AHBPCENR_CRCEN|RCC_AHBPCENR_BLECEN|RCC_AHBPCENR_BLESEN));\
                                        UNUSED(tmpreg); \
                                      } while(0U)  
#endif

#define __HAL_RCC_DMA_CLK_DISABLE()      (RCC->AHBPCENR &= ~(RCC_AHBPCENR_DMAEN))
#define __HAL_RCC_SRAM_CLK_DISABLE()      (RCC->AHBPCENR &= ~(RCC_AHBPCENR_SRAMEN))
#define __HAL_RCC_CRC_CLK_DISABLE()       (RCC->AHBPCENR &= ~(RCC_AHBPCENR_CRCEN))
#define __HAL_RCC_DVP_CLK_DISABLE()      (RCC->AHBPCENR &= ~(RCC_AHBPCENR_DVPEN))
#define __HAL_RCC_USBFS_CLK_DISABLE()     (RCC->AHBPCENR &= ~(RCC_AHBPCENR_USBFSEN))
#define __HAL_RCC_BLEC_CLK_DISABLE()      (RCC->AHBPCENR &= ~(RCC_AHBPCENR_BLECEN))
#define __HAL_RCC_BLES_CLK_DISABLE()       (RCC->AHBPCENR &= ~(RCC_AHBPCENR_BLESEN))
#ifdef CH32V20x_D8W
#define __HAL_RCC_BLE_CRC_DISABLE()      (RCC->AHBPCENR &= ~(RCC_AHBPCENR_CRCEN|RCC_AHBPCENR_BLECEN|RCC_AHBPCENR_BLESEN))
#endif

/**
  * @}
  */

/** @defgroup RCC_AHB_Peripheral_Clock_Enable_Disable_Status AHB Peripheral Clock Enable Disable Status
  * @brief  Get the enable or disable status of the AHB peripheral clock.
  * @note   After reset, the peripheral clock (used for registers read/write access)
  *         is disabled and the application software has to enable this clock before
  *         using it.
  * @{
  */

#define __HAL_RCC_DMA_IS_CLK_ENABLED()       ((RCC->AHBPCENR & (RCC_AHBPCENR_DMAEN)) != RESET)
#define __HAL_RCC_DMA_IS_CLK_DISABLED()      ((RCC->AHBPCENR & (RCC_AHBPCENR_DMAEN)) == RESET)
#define __HAL_RCC_SRAM_IS_CLK_ENABLED()       ((RCC->AHBPCENR & (RCC_AHBPCENR_SRAMEN)) != RESET)
#define __HAL_RCC_SRAM_IS_CLK_DISABLED()      ((RCC->AHBPCENR & (RCC_AHBPCENR_SRAMEN)) == RESET)
#define __HAL_RCC_CRC_IS_CLK_ENABLED()       ((RCC->AHBPCENR & (RCC_AHBPCENR_CRCEN)) != RESET)
#define __HAL_RCC_CRC_IS_CLK_DISABLED()      ((RCC->AHBPCENR & (RCC_AHBPCENR_CRCEN)) == RESET)
#define __HAL_RCC_DVP_IS_CLK_ENABLED()       ((RCC->AHBPCENR & (RCC_AHBPCENR_DVPEN)) != RESET)
#define __HAL_RCC_DVP_IS_CLK_DISABLED()      ((RCC->AHBPCENR & (RCC_AHBPCENR_DVPEN)) == RESET)
#define __HAL_RCC_USBFS_IS_CLK_ENABLED()     ((RCC->AHBPCENR & (RCC_AHBPCENR_USBFSEN)) != RESET)
#define __HAL_RCC_USBFS_IS_CLK_DISABLED()    ((RCC->AHBPCENR & (RCC_AHBPCENR_USBFSEN)) == RESET)
#define __HAL_RCC_BLEC_IS_CLK_ENABLED()       ((RCC->AHBPCENR & (RCC_AHBPCENR_BLECEN)) != RESET)
#define __HAL_RCC_BLEC_IS_CLK_DISABLED()      ((RCC->AHBPCENR & (RCC_AHBPCENR_BLECEN)) == RESET)
#define __HAL_RCC_BLES_IS_CLK_ENABLED()       ((RCC->AHBPCENR & (RCC_AHBPCENR_BLESEN)) != RESET)
#define __HAL_RCC_BLES_IS_CLK_DISABLED()      ((RCC->AHBPCENR & (RCC_AHBPCENR_BLESEN)) == RESET)

/**
  * @}
  */

/** @defgroup RCC_APB1_Clock_Enable_Disable APB1 Clock Enable Disable
  * @brief  Enable or disable the Low Speed APB (APB1) peripheral clock.
  * @note   After reset, the peripheral clock (used for registers read/write access)
  *         is disabled and the application software has to enable this clock before
  *         using it.
  * @{
  */
#define __HAL_RCC_TIM2_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB1PCENR, RCC_APB1PCENR_TIM2EN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB1PCENR, RCC_APB1PCENR_TIM2EN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)

#define __HAL_RCC_TIM3_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB1PCENR, RCC_APB1PCENR_TIM3EN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB1PCENR, RCC_APB1PCENR_TIM3EN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)

#define __HAL_RCC_TIM4_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB1PCENR, RCC_APB1PCENR_TIM4EN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB1PCENR, RCC_APB1PCENR_TIM4EN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)

#define __HAL_RCC_TIM5_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB1PCENR, RCC_APB1PCENR_TIM5EN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB1PCENR, RCC_APB1PCENR_TIM5EN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)


#define __HAL_RCC_WWDG_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB1PCENR, RCC_APB1PCENR_WWDGEN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB1PCENR, RCC_APB1PCENR_WWDGEN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)

#define __HAL_RCC_USART2_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB1PCENR, RCC_APB1PCENR_USART2EN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB1PCENR, RCC_APB1PCENR_USART2EN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)

#define __HAL_RCC_USART3_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB1PCENR, RCC_APB1PCENR_USART3EN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB1PCENR, RCC_APB1PCENR_USART3EN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)

#define __HAL_RCC_USART4_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB1PCENR, RCC_APB1PCENR_USART4EN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB1PCENR, RCC_APB1PCENR_USART4EN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)


#define __HAL_RCC_I2C1_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB1PCENR, RCC_APB1PCENR_I2C1EN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB1PCENR, RCC_APB1PCENR_I2C1EN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)

#define __HAL_RCC_I2C2_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB1PCENR, RCC_APB1PCENR_I2C2EN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB1PCENR, RCC_APB1PCENR_I2C2EN);\
                                        UNUSED(tmpreg); \
                                      } while(0U) 

#define __HAL_RCC_CAN1_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB1PCENR, RCC_APB1PCENR_CAN1EN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB1PCENR, RCC_APB1PCENR_CAN1EN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)                                                                            

#define __HAL_RCC_BKP_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB1PCENR, RCC_APB1PCENR_BKPEN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB1PCENR, RCC_APB1PCENR_BKPEN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)

#define __HAL_RCC_PWR_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB1PCENR, RCC_APB1PCENR_PWREN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB1PCENR, RCC_APB1PCENR_PWREN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)

#define __HAL_RCC_TIM2_CLK_DISABLE()      (RCC->APB1PCENR &= ~(RCC_APB1PCENR_TIM2EN))
#define __HAL_RCC_TIM3_CLK_DISABLE()      (RCC->APB1PCENR &= ~(RCC_APB1PCENR_TIM3EN))
#define __HAL_RCC_TIM4_CLK_DISABLE()      (RCC->APB1PCENR &= ~(RCC_APB1PCENR_TIM4EN))
#define __HAL_RCC_TIM5_CLK_DISABLE()      (RCC->APB1PCENR &= ~(RCC_APB1PCENR_TIM5EN))
#define __HAL_RCC_WWDG_CLK_DISABLE()      (RCC->APB1PCENR &= ~(RCC_APB1PCENR_WWDGEN))
#define __HAL_RCC_USART2_CLK_DISABLE()    (RCC->APB1PCENR &= ~(RCC_APB1PCENR_USART2EN))
#define __HAL_RCC_USART3_CLK_DISABLE()    (RCC->APB1PCENR &= ~(RCC_APB1PCENR_USART3EN))
#define __HAL_RCC_USART4_CLK_DISABLE()    (RCC->APB1PCENR &= ~(RCC_APB1PCENR_USART4EN))
#define __HAL_RCC_I2C1_CLK_DISABLE()      (RCC->APB1PCENR &= ~(RCC_APB1PCENR_I2C1EN))
#define __HAL_RCC_I2C2_CLK_DISABLE()      (RCC->APB1PCENR &= ~(RCC_APB1PCENR_I2C2EN))
#define __HAL_RCC_CAN1_CLK_DISABLE()      (RCC->APB1PCENR &= ~(RCC_APB1PCENR_CAN1EN))
#define __HAL_RCC_BKP_CLK_DISABLE()       (RCC->APB1PCENR &= ~(RCC_APB1PCENR_BKPEN))
#define __HAL_RCC_PWR_CLK_DISABLE()       (RCC->APB1PCENR &= ~(RCC_APB1PCENR_PWREN))

/**
  * @}
  */

/** @defgroup RCC_APB1_Peripheral_Clock_Enable_Disable_Status APB1 Peripheral Clock Enable Disable Status
  * @brief  Get the enable or disable status of the APB1 peripheral clock.
  * @note   After reset, the peripheral clock (used for registers read/write access)
  *         is disabled and the application software has to enable this clock before
  *         using it.
  * @{
  */

#define __HAL_RCC_TIM2_IS_CLK_ENABLED()       ((RCC->APB1PCENR & (RCC_APB1PCENR_TIM2EN)) != RESET)
#define __HAL_RCC_TIM2_IS_CLK_DISABLED()      ((RCC->APB1PCENR & (RCC_APB1PCENR_TIM2EN)) == RESET)
#define __HAL_RCC_TIM3_IS_CLK_ENABLED()       ((RCC->APB1PCENR & (RCC_APB1PCENR_TIM3EN)) != RESET)
#define __HAL_RCC_TIM3_IS_CLK_DISABLED()      ((RCC->APB1PCENR & (RCC_APB1PCENR_TIM3EN)) == RESET)
#define __HAL_RCC_TIM4_IS_CLK_ENABLED()       ((RCC->APB1PCENR & (RCC_APB1PCENR_TIM4EN)) != RESET)
#define __HAL_RCC_TIM4_IS_CLK_DISABLED()      ((RCC->APB1PCENR & (RCC_APB1PCENR_TIM4EN)) == RESET)
#define __HAL_RCC_TIM5_IS_CLK_ENABLED()       ((RCC->APB1PCENR & (RCC_APB1PCENR_TIM5EN)) != RESET)
#define __HAL_RCC_TIM5_IS_CLK_DISABLED()      ((RCC->APB1PCENR & (RCC_APB1PCENR_TIM5EN)) == RESET)
#define __HAL_RCC_WWDG_IS_CLK_ENABLED()       ((RCC->APB1PCENR & (RCC_APB1PCENR_WWDGEN)) != RESET)
#define __HAL_RCC_WWDG_IS_CLK_DISABLED()      ((RCC->APB1PCENR & (RCC_APB1PCENR_WWDGEN)) == RESET)
#define __HAL_RCC_USART2_IS_CLK_ENABLED()     ((RCC->APB1PCENR & (RCC_APB1PCENR_USART2EN)) != RESET)
#define __HAL_RCC_USART2_IS_CLK_DISABLED()    ((RCC->APB1PCENR & (RCC_APB1PCENR_USART2EN)) == RESET)
#define __HAL_RCC_USART3_IS_CLK_ENABLED()     ((RCC->APB1PCENR & (RCC_APB1PCENR_USART3EN)) != RESET)
#define __HAL_RCC_USART3_IS_CLK_DISABLED()    ((RCC->APB1PCENR & (RCC_APB1PCENR_USART3EN)) == RESET)
#define __HAL_RCC_USART4_IS_CLK_ENABLED()     ((RCC->APB1PCENR & (RCC_APB1PCENR_USART4EN)) != RESET)
#define __HAL_RCC_USART4_IS_CLK_DISABLED()    ((RCC->APB1PCENR & (RCC_APB1PCENR_USART5EN)) == RESET)
#define __HAL_RCC_I2C1_IS_CLK_ENABLED()       ((RCC->APB1PCENR & (RCC_APB1PCENR_I2C1EN)) != RESET)
#define __HAL_RCC_I2C1_IS_CLK_DISABLED()      ((RCC->APB1PCENR & (RCC_APB1PCENR_I2C1EN)) == RESET)
#define __HAL_RCC_I2C2_IS_CLK_ENABLED()       ((RCC->APB1PCENR & (RCC_APB1PCENR_I2C2EN)) != RESET)
#define __HAL_RCC_I2C2_IS_CLK_DISABLED()      ((RCC->APB1PCENR & (RCC_APB1PCENR_I2C2EN)) == RESET)
#define __HAL_RCC_BKP_IS_CLK_ENABLED()        ((RCC->APB1PCENR & (RCC_APB1PCENR_BKPEN)) != RESET)
#define __HAL_RCC_BKP_IS_CLK_DISABLED()       ((RCC->APB1PCENR & (RCC_APB1PCENR_BKPEN)) == RESET)
#define __HAL_RCC_PWR_IS_CLK_ENABLED()        ((RCC->APB1PCENR & (RCC_APB1PCENR_PWREN)) != RESET)
#define __HAL_RCC_PWR_IS_CLK_DISABLED()       ((RCC->APB1PCENR & (RCC_APB1PCENR_PWREN)) == RESET)

/**
  * @}
  */

/** @defgroup RCC_APB2_Clock_Enable_Disable APB2 Clock Enable Disable
  * @brief  Enable or disable the High Speed APB (APB2) peripheral clock.
  * @note   After reset, the peripheral clock (used for registers read/write access)
  *         is disabled and the application software has to enable this clock before
  *         using it.
  * @{
  */
#define __HAL_RCC_AFIO_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB2PCENR, RCC_APB2PCENR_AFIOEN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB2PCENR, RCC_APB2PCENR_AFIOEN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)

#define __HAL_RCC_GPIOA_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB2PCENR, RCC_APB2PCENR_IOPAEN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB2PCENR, RCC_APB2PCENR_IOPAEN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)

#define __HAL_RCC_GPIOB_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB2PCENR, RCC_APB2PCENR_IOPBEN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB2PCENR, RCC_APB2PCENR_IOPBEN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)

#define __HAL_RCC_GPIOC_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB2PCENR, RCC_APB2PCENR_IOPCEN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB2PCENR, RCC_APB2PCENR_IOPCEN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)

#define __HAL_RCC_GPIOD_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB2PCENR, RCC_APB2PCENR_IOPDEN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB2PCENR, RCC_APB2PCENR_IOPDEN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)

#define __HAL_RCC_ADC1_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB2PCENR, RCC_APB2PCENR_ADC1EN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB2PCENR, RCC_APB2PCENR_ADC1EN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)

#define __HAL_RCC_ADC2_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB2PCENR, RCC_APB2PCENR_ADC2EN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB2PCENR, RCC_APB2PCENR_ADC2EN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)                                      

#define __HAL_RCC_TIM1_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB2PCENR, RCC_APB2PCENR_TIM1EN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB2PCENR, RCC_APB2PCENR_TIM1EN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)

#define __HAL_RCC_SPI1_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB2PCENR, RCC_APB2PCENR_SPI1EN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB2PCENR, RCC_APB2PCENR_SPI1EN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)

#define __HAL_RCC_USART1_CLK_ENABLE()   do { \
                                        __IO uint32_t tmpreg; \
                                        SET_BIT(RCC->APB2PCENR, RCC_APB2PCENR_USART1EN);\
                                        /* Delay after an RCC peripheral clock enabling */\
                                        tmpreg = READ_BIT(RCC->APB2PCENR, RCC_APB2PCENR_USART1EN);\
                                        UNUSED(tmpreg); \
                                      } while(0U)

#define __HAL_RCC_AFIO_CLK_DISABLE()      (RCC->APB2PCENR &= ~(RCC_APB2PCENR_AFIOEN))
#define __HAL_RCC_GPIOA_CLK_DISABLE()     (RCC->APB2PCENR &= ~(RCC_APB2PCENR_IOPAEN))
#define __HAL_RCC_GPIOB_CLK_DISABLE()     (RCC->APB2PCENR &= ~(RCC_APB2PCENR_IOPBEN))
#define __HAL_RCC_GPIOC_CLK_DISABLE()     (RCC->APB2PCENR &= ~(RCC_APB2PCENR_IOPCEN))
#define __HAL_RCC_GPIOD_CLK_DISABLE()     (RCC->APB2PCENR &= ~(RCC_APB2PCENR_IOPDEN))
#define __HAL_RCC_ADC1_CLK_DISABLE()      (RCC->APB2PCENR &= ~(RCC_APB2PCENR_ADC1EN))
#define __HAL_RCC_ADC2_CLK_DISABLE()      (RCC->APB2PCENR &= ~(RCC_APB2PCENR_ADC2EN))
#define __HAL_RCC_TIM1_CLK_DISABLE()      (RCC->APB2PCENR &= ~(RCC_APB2PCENR_TIM1EN))
#define __HAL_RCC_SPI1_CLK_DISABLE()      (RCC->APB2PCENR &= ~(RCC_APB2PCENR_SPI1EN))
#define __HAL_RCC_USART1_CLK_DISABLE()    (RCC->APB2PCENR &= ~(RCC_APB2PCENR_USART1EN))

/**
  * @}
  */

/** @defgroup RCC_APB2_Peripheral_Clock_Enable_Disable_Status APB2 Peripheral Clock Enable Disable Status
  * @brief  Get the enable or disable status of the APB2 peripheral clock.
  * @note   After reset, the peripheral clock (used for registers read/write access)
  *         is disabled and the application software has to enable this clock before
  *         using it.
  * @{
  */

#define __HAL_RCC_AFIO_IS_CLK_ENABLED()       ((RCC->APB2PCENR & (RCC_APB2PCENR_AFIOEN)) != RESET)
#define __HAL_RCC_AFIO_IS_CLK_DISABLED()      ((RCC->APB2PCENR & (RCC_APB2PCENR_AFIOEN)) == RESET)
#define __HAL_RCC_GPIOA_IS_CLK_ENABLED()      ((RCC->APB2PCENR & (RCC_APB2PCENR_IOPAEN)) != RESET)
#define __HAL_RCC_GPIOA_IS_CLK_DISABLED()     ((RCC->APB2PCENR & (RCC_APB2PCENR_IOPAEN)) == RESET)
#define __HAL_RCC_GPIOB_IS_CLK_ENABLED()      ((RCC->APB2PCENR & (RCC_APB2PCENR_IOPBEN)) != RESET)
#define __HAL_RCC_GPIOB_IS_CLK_DISABLED()     ((RCC->APB2PCENR & (RCC_APB2PCENR_IOPBEN)) == RESET)
#define __HAL_RCC_GPIOC_IS_CLK_ENABLED()      ((RCC->APB2PCENR & (RCC_APB2PCENR_IOPCEN)) != RESET)
#define __HAL_RCC_GPIOC_IS_CLK_DISABLED()     ((RCC->APB2PCENR & (RCC_APB2PCENR_IOPCEN)) == RESET)
#define __HAL_RCC_GPIOD_IS_CLK_ENABLED()      ((RCC->APB2PCENR & (RCC_APB2PCENR_IOPDEN)) != RESET)
#define __HAL_RCC_GPIOD_IS_CLK_DISABLED()     ((RCC->APB2PCENR & (RCC_APB2PCENR_IOPDEN)) == RESET)
#define __HAL_RCC_ADC1_IS_CLK_ENABLED()       ((RCC->APB2PCENR & (RCC_APB2PCENR_ADC1EN)) != RESET)
#define __HAL_RCC_ADC1_IS_CLK_DISABLED()      ((RCC->APB2PCENR & (RCC_APB2PCENR_ADC1EN)) == RESET)
#define __HAL_RCC_ADC2_IS_CLK_ENABLED()       ((RCC->APB2PCENR & (RCC_APB2PCENR_ADC2EN)) != RESET)
#define __HAL_RCC_ADC2_IS_CLK_DISABLED()      ((RCC->APB2PCENR & (RCC_APB2PCENR_ADC2EN)) == RESET)
#define __HAL_RCC_TIM1_IS_CLK_ENABLED()       ((RCC->APB2PCENR & (RCC_APB2PCENR_TIM1EN)) != RESET)
#define __HAL_RCC_TIM1_IS_CLK_DISABLED()      ((RCC->APB2PCENR & (RCC_APB2PCENR_TIM1EN)) == RESET)
#define __HAL_RCC_SPI1_IS_CLK_ENABLED()       ((RCC->APB2PCENR & (RCC_APB2PCENR_SPI1EN)) != RESET)
#define __HAL_RCC_SPI1_IS_CLK_DISABLED()      ((RCC->APB2PCENR & (RCC_APB2PCENR_SPI1EN)) == RESET)
#define __HAL_RCC_USART1_IS_CLK_ENABLED()     ((RCC->APB2PCENR & (RCC_APB2PCENR_USART1EN)) != RESET)
#define __HAL_RCC_USART1_IS_CLK_DISABLED()    ((RCC->APB2PCENR & (RCC_APB2PCENR_USART1EN)) == RESET)

/**
  * @}
  */

/** @defgroup RCC_APB1_Force_Release_Reset APB1 Force Release Reset
  * @brief  Force or release APB1 peripheral reset.
  * @{
  */
#define __HAL_RCC_PB1_FORCE_RESET()       (RCC->APB1PRSTR = 0xFFFFFFFFU)
#define __HAL_RCC_TIM2_FORCE_RESET()       (RCC->APB1PRSTR |= (RCC_APB1PRSTR_TIM2RST))
#define __HAL_RCC_TIM3_FORCE_RESET()       (RCC->APB1PRSTR |= (RCC_APB1PRSTR_TIM3RST))
#define __HAL_RCC_TIM4_FORCE_RESET()       (RCC->APB1PRSTR |= (RCC_APB1PRSTR_TIM4RST))
#define __HAL_RCC_TIM5_FORCE_RESET()       (RCC->APB1PRSTR |= (RCC_APB1PRSTR_TIM5RST))


#define __HAL_RCC_WWDG_FORCE_RESET()       (RCC->APB1PRSTR |= (RCC_APB1PRSTR_WWDGRST))
#define __HAL_RCC_USART2_FORCE_RESET()     (RCC->APB1PRSTR |= (RCC_APB1PRSTR_USART2RST))
#define __HAL_RCC_USART3_FORCE_RESET()     (RCC->APB1PRSTR |= (RCC_APB1PRSTR_USART3RST))
#define __HAL_RCC_USART4_FORCE_RESET()     (RCC->APB1PRSTR |= (RCC_APB1PRSTR_USART4RST))
#define __HAL_RCC_I2C1_FORCE_RESET()       (RCC->APB1PRSTR |= (RCC_APB1PRSTR_I2C1RST))
#define __HAL_RCC_I2C2_FORCE_RESET()       (RCC->APB1PRSTR |= (RCC_APB1PRSTR_I2C2RST))
#define __HAL_RCC_CAN1_FORCE_RESET()       (RCC->APB1PRSTR |= (RCC_APB1PRSTR_CAN1RST))
#define __HAL_RCC_BKP_FORCE_RESET()        (RCC->APB1PRSTR |= (RCC_APB1PRSTR_BKPRST))
#define __HAL_RCC_PWR_FORCE_RESET()        (RCC->APB1PRSTR |= (RCC_APB1PRSTR_PWRRST))

#define __HAL_RCC_PB1_RELEASE_RESET()      (RCC->APB1PRSTR = 0x00)
#define __HAL_RCC_TIM2_RELEASE_RESET()       (RCC->APB1PRSTR &= ~(RCC_APB1PRSTR_TIM2RST))
#define __HAL_RCC_TIM3_RELEASE_RESET()       (RCC->APB1PRSTR &= ~(RCC_APB1PRSTR_TIM3RST))
#define __HAL_RCC_TIM4_RELEASE_RESET()       (RCC->APB1PRSTR &= ~(RCC_APB1PRSTR_TIM4RST))
#define __HAL_RCC_TIM5_RELEASE_RESET()       (RCC->APB1PRSTR &= ~(RCC_APB1PRSTR_TIM5RST))
#define __HAL_RCC_WWDG_RELEASE_RESET()       (RCC->APB1PRSTR &= ~(RCC_APB1PRSTR_WWDGRST))
#define __HAL_RCC_USART2_RELEASE_RESET()     (RCC->APB1PRSTR &= ~(RCC_APB1PRSTR_USART2RST))
#define __HAL_RCC_USART3_RELEASE_RESET()     (RCC->APB1PRSTR &= ~(RCC_APB1PRSTR_USART3RST))
#define __HAL_RCC_USART4_RELEASE_RESET()     (RCC->APB1PRSTR &= ~(RCC_APB1PRSTR_USART4RST))
#define __HAL_RCC_I2C1_RELEASE_RESET()       (RCC->APB1PRSTR &= ~(RCC_APB1PRSTR_I2C1RST))
#define __HAL_RCC_I2C2_RELEASE_RESET()       (RCC->APB1PRSTR &= ~(RCC_APB1PRSTR_I2C2RST))
#define __HAL_RCC_CAN1_RELEASE_RESET()       (RCC->APB1PRSTR &= ~(RCC_APB1PRSTR_CAN1RST))
#define __HAL_RCC_BKP_RELEASE_RESET()        (RCC->APB1PRSTR &= ~(RCC_APB1PRSTR_BKPRST))
#define __HAL_RCC_PWR_RELEASE_RESET()        (RCC->APB1PRSTR &= ~(RCC_APB1PRSTR_PWRRST))

/**
  * @}
  */

/** @defgroup RCC_APB2_Force_Release_Reset APB2 Force Release Reset
  * @brief  Force or release APB2 peripheral reset.
  * @{
  */
#define __HAL_RCC_PB2_FORCE_RESET()       (RCC->APB2PRSTR = 0xFFFFFFFFU)
#define __HAL_RCC_AFIO_FORCE_RESET()       (RCC->APB2PRSTR |= (RCC_APB2PRSTR_AFIORST))
#define __HAL_RCC_GPIOA_FORCE_RESET()      (RCC->APB2PRSTR |= (RCC_APB2PRSTR_IOPARST))
#define __HAL_RCC_GPIOB_FORCE_RESET()      (RCC->APB2PRSTR |= (RCC_APB2PRSTR_IOPBRST))
#define __HAL_RCC_GPIOC_FORCE_RESET()      (RCC->APB2PRSTR |= (RCC_APB2PRSTR_IOPCRST))
#define __HAL_RCC_GPIOD_FORCE_RESET()      (RCC->APB2PRSTR |= (RCC_APB2PRSTR_IOPDRST))
#define __HAL_RCC_ADC1_FORCE_RESET()       (RCC->APB2PRSTR |= (RCC_APB2PRSTR_ADC1RST))
#define __HAL_RCC_ADC2_FORCE_RESET()       (RCC->APB2PRSTR |= (RCC_APB2PRSTR_ADC2RST))

#define __HAL_RCC_TIM1_FORCE_RESET()       (RCC->APB2PRSTR |= (RCC_APB2PRSTR_TIM1RST))
#define __HAL_RCC_SPI1_FORCE_RESET()       (RCC->APB2PRSTR |= (RCC_APB2PRSTR_SPI1RST))
#define __HAL_RCC_USART1_FORCE_RESET()     (RCC->APB2PRSTR |= (RCC_APB2PRSTR_USART1RST))

#define __HAL_RCC_PB2_RELEASE_RESET()      (RCC->APB2PRSTR = 0x00)
#define __HAL_RCC_AFIO_RELEASE_RESET()       (RCC->APB2PRSTR &= ~(RCC_APB2PRSTR_AFIORST))
#define __HAL_RCC_GPIOA_RELEASE_RESET()      (RCC->APB2PRSTR &= ~(RCC_APB2PRSTR_IOPARST))
#define __HAL_RCC_GPIOB_RELEASE_RESET()      (RCC->APB2PRSTR &= ~(RCC_APB2PRSTR_IOPBRST))
#define __HAL_RCC_GPIOC_RELEASE_RESET()      (RCC->APB2PRSTR &= ~(RCC_APB2PRSTR_IOPCRST))
#define __HAL_RCC_GPIOD_RELEASE_RESET()      (RCC->APB2PRSTR &= ~(RCC_APB2PRSTR_IOPDRST))
#define __HAL_RCC_ADC1_RELEASE_RESET()       (RCC->APB2PRSTR &= ~(RCC_APB2PRSTR_ADC1RST))
#define __HAL_RCC_ADC2_RELEASE_RESET()       (RCC->APB2PRSTR &= ~(RCC_APB2PRSTR_ADC2RST))

#define __HAL_RCC_TIM1_RELEASE_RESET()       (RCC->APB2PRSTR &= ~(RCC_APB2PRSTR_TIM1RST))
#define __HAL_RCC_SPI1_RELEASE_RESET()       (RCC->APB2PRSTR &= ~(RCC_APB2PRSTR_SPI1RST))
#define __HAL_RCC_USART1_RELEASE_RESET()     (RCC->APB2PRSTR &= ~(RCC_APB2PRSTR_USART1RST))

/**
  * @}
  */

/** @defgroup RCC_HB_Force_Release_Reset HB Force Release Reset
  * @brief  Force or release APB2 peripheral reset.
  * @{
  */
#define __HAL_RCC_HB_FORCE_RESET()       (RCC->AHBRSTR = 0xFFFFFFFFU)
#define __HAL_RCC_DVP_FORCE_RESET()      (RCC->AHBRSTR |= (RCC_AHBRSTR_DVPRST))
#define __HAL_RCC_ETHMAC_FORCE_RESET()   (RCC->AHBRSTR |= (RCC_AHBRSTR_ETHMACRST))
#define __HAL_RCC_USBFS_FORCE_RESET()    (RCC->AHBRSTR |= (RCC_AHBRSTR_USBFSRST))

#define __HAL_RCC_HB_RELEASE_RESET()      (RCC->AHBRSTR = 0x00)
#define __HAL_RCC_DVP_RELEASE_RESET()     (RCC->AHBRSTR &= ~(RCC_AHBRSTR_DVPRST))
#define __HAL_RCC_ETHMAC_RELEASE_RESET()  (RCC->AHBRSTR &= ~(RCC_AHBRSTR_ETHMACRST))
#define __HAL_RCC_USBFS_RELEASE_RESET()   (RCC->AHBRSTR &= ~(RCC_AHBRSTR_USBFSRST))

/**
  * @}
  */ 

#define RCC_PLL_MUL2                    RCC_CFGR0_PLLMULL2
#define RCC_PLL_MUL3                    RCC_CFGR0_PLLMULL3
#define RCC_PLL_MUL4                    RCC_CFGR0_PLLMULL4
#define RCC_PLL_MUL5                    RCC_CFGR0_PLLMULL5
#define RCC_PLL_MUL6                    RCC_CFGR0_PLLMULL6
#define RCC_PLL_MUL7                    RCC_CFGR0_PLLMULL7
#define RCC_PLL_MUL8                    RCC_CFGR0_PLLMULL8
#define RCC_PLL_MUL9                    RCC_CFGR0_PLLMULL9
#define RCC_PLL_MUL10                   RCC_CFGR0_PLLMULL10
#define RCC_PLL_MUL11                   RCC_CFGR0_PLLMULL11
#define RCC_PLL_MUL12                   RCC_CFGR0_PLLMULL12
#define RCC_PLL_MUL13                   RCC_CFGR0_PLLMULL13
#define RCC_PLL_MUL14                   RCC_CFGR0_PLLMULL14
#define RCC_PLL_MUL15                   RCC_CFGR0_PLLMULL15
#define RCC_PLL_MUL16                   RCC_CFGR0_PLLMULL16
#define RCC_PLL_MUL18                   RCC_CFGR0_PLLMULL18 


#if defined(CH32V20x_D8) || defined(CH32V20x_D8W)
    #define RCC_HSE_PREDIV_DIV2              0x00C00000U
    #define RCC_HSE_PREDIV_DIV4              0x00000000U
    #define RCC_HSE_PREDIV_DIV8              0x00020000U
#else
    #define RCC_HSE_PREDIV_DIV1              0x00000000U
    #define RCC_HSE_PREDIV_DIV2              (RCC_CFGR0_PLLSRC|RCC_CFGR0_PLLXTPRE)
#endif 

#if defined(CH32V20x_D8) || defined(CH32V20x_D8W)
    #define RCC_USBCLKSource_PLLCLK_Div5    0x00000003U
#endif
    #define RCC_USBCLKSource_PLLCLK_Div1    0x00000000U
    #define RCC_USBCLKSource_PLLCLK_Div2    0x00000001U
    #define RCC_USBCLKSource_PLLCLK_Div3    0x00000002U


#define RCC_HSI_PREDIV_DIV2              0x00000000U
#define RCC_HSI_PREDIV_DIV1              0x00000010U


#if defined(CH32V20x_D8) || defined(CH32V20x_D8W)
#define __HAL_RCC_HSE_PREDIV_CONFIG(__HSE_PREDIV_VALUE__) \
                  MODIFY_REG(RCC->CFGR0,RCC_CFGR0_PLLXTPRE|RCC_CFGR0_USBPRE, (uint32_t)(__HSE_PREDIV_VALUE__))
#else
#define __HAL_RCC_HSE_PREDIV_CONFIG(__HSE_PREDIV_VALUE__) \
                  MODIFY_REG(RCC->CFGR0,RCC_CFGR0_PLLXTPRE, (uint32_t)(__HSE_PREDIV_VALUE__))
#endif 

#define __HAL_RCC_HSI_PREDIV_CONFIG(__HSI_PREDIV_VALUE__) \
                  MODIFY_REG(EXTEN->CTR,EXTEND_CTR_HSIPRE, (uint32_t)(__HSI_PREDIV_VALUE__))

#if defined(CH32V20x_D8) || defined(CH32V20x_D8W)
/** @brief  Configure the ETHPRE Divx.
  * @note   RCC_ETHPRE_Div2/RCC_ETHPRE_Div1
  */
#define __HAL_RCC_ETH_PREDIV_CONFIG(__ETH_PREDIV_VALUE__) \
                  MODIFY_REG(RCC->CFGR0,RCC_CFGR0_ETHPRE, (uint32_t)(__ETH_PREDIV_VALUE__))

#endif 

/** @brief  Configure the USBCLK Divx.
  * @note   RCC_USBCLKSource_PLLCLK_Div1
  *         RCC_USBCLKSource_PLLCLK_Div2
  *         RCC_USBCLKSource_PLLCLK_Div3
  *         RCC_USBCLKSource_PLLCLK_Div5
  */
#define __HAL_RCC_USBCLK_PREDIV_CONFIG(__USBCLK_VALUE__) \
                  MODIFY_REG(RCC->CFGR0,RCC_CFGR0_USBPRE, (uint32_t)(__USBCLK_VALUE__))

#define RCC_MCOSOURCE_NOCLOCK           ((uint32_t)RCC_CFGR0_MCO_NOCLOCK)
#define RCC_MCOSOURCE_SYSCLK            ((uint32_t)RCC_CFGR0_MCO_SYSCLK)
#define RCC_MCOSOURCE_HSI               ((uint32_t)RCC_CFGR0_MCO_HSI)
#define RCC_MCOSOURCE_HSE               ((uint32_t)RCC_CFGR0_MCO_HSE)
#define RCC_MCOSOURCE_PLLCLK            ((uint32_t)RCC_CFGR0_MCO_PLLCLK_DIV2)

#define IS_RCC_MCOSOURCE(__SOURCE__) (((__SOURCE__) == RCC_MCOSOURCE_SYSCLK)  || ((__SOURCE__) == RCC_MCOSOURCE_HSI) \
                                    || ((__SOURCE__) == RCC_MCOSOURCE_HSE)     || ((__SOURCE__) == RCC_MCOSOURCE_PLLCLK) \
                                    || ((__SOURCE__) == RCC_MCOSOURCE_NOCLOCK))

#define __HAL_RCC_HSE_GET_PREDIV() READ_BIT(RCC->CFGR0, RCC_CFGR0_PLLXTPRE|RCC_CFGR0_USBPRE)


/** @defgroup RCC_HSI_Configuration HSI Configuration
  * @{
  */

/** @brief  Macros to enable or disable the Internal High Speed oscillator (HSI).
  * @note   The HSI is stopped by hardware when entering STOP and STANDBY modes.
  * @note   HSI can not be stopped if it is used as system clock source. In this case,
  *         you have to select another source of the system clock then stop the HSI.
  * @note   After enabling the HSI, the application software should wait on HSIRDY
  *         flag to be set indicating that HSI clock is stable and can be used as
  *         system clock source.
  * @note   When the HSI is stopped, HSIRDY flag goes low after 6 HSI oscillator
  *         clock cycles.
  */
#define __HAL_RCC_HSI_ENABLE()  (RCC->CTLR |= RCC_CTLR_HSION )
#define __HAL_RCC_HSI_DISABLE() (RCC->CTLR &=~ RCC_CTLR_HSION )

/** @brief  Macro to adjust the Internal High Speed oscillator (HSI) calibration value.
  * @note   The calibration is used to compensate for the variations in voltage
  *         and temperature that influence the frequency of the internal HSI RC.
  * @param  _HSICALIBRATIONVALUE_ specifies the calibration trimming value.
  *         (default is RCC_HSICALIBRATION_DEFAULT).
  *         This parameter must be a number between 0 and 0x1F.
  */
#define __HAL_RCC_HSI_CALIBRATIONVALUE_ADJUST(_HSICALIBRATIONVALUE_) \
          (MODIFY_REG(RCC->CTLR, RCC_CTLR_HSITRIM, (uint32_t)(_HSICALIBRATIONVALUE_) << RCC_CTLR_HSITRIM_Pos))

/**
  * @}
  */

/** @defgroup RCC_LSI_Configuration  LSI Configuration
  * @{
  */

/** @brief Macro to enable the Internal Low Speed oscillator (LSI).
  * @note   After enabling the LSI, the application software should wait on
  *         LSIRDY flag to be set indicating that LSI clock is stable and can
  *         be used to clock the IWDG and/or the RTC.
  */
#define __HAL_RCC_LSI_ENABLE()  (RCC->RSTSCKR |= RCC_RSTSCKR_LSION )

/** @brief Macro to disable the Internal Low Speed oscillator (LSI).
  * @note   LSI can not be disabled if the IWDG is running.
  * @note   When the LSI is stopped, LSIRDY flag goes low after 6 LSI oscillator
  *         clock cycles.
  */
#define __HAL_RCC_LSI_DISABLE() (RCC->RSTSCKR &=~ RCC_RSTSCKR_LSION )

/**
  * @}
  */

/** @defgroup RCC_HSE_Configuration HSE Configuration
  * @{
  */

/**
  * @brief  Macro to configure the External High Speed oscillator (HSE).
  * @note   Transition HSE Bypass to HSE On and HSE On to HSE Bypass are not
  *         supported by this macro. User should request a transition to HSE Off
  *         first and then HSE On or HSE Bypass.
  * @note   After enabling the HSE (RCC_HSE_ON or RCC_HSE_Bypass), the application
  *         software should wait on HSERDY flag to be set indicating that HSE clock
  *         is stable and can be used to clock the PLL and/or system clock.
  * @note   HSE state can not be changed if it is used directly or through the
  *         PLL as system clock. In this case, you have to select another source
  *         of the system clock then change the HSE state (ex. disable it).
  * @note   The HSE is stopped by hardware when entering STOP and STANDBY modes.
  * @note   This function reset the CSSON bit, so if the clock security system(CSS)
  *         was previously enabled you have to enable it again after calling this
  *         function.
  * @param  __STATE__ specifies the new state of the HSE.
  *          This parameter can be one of the following values:
  *            @arg @ref RCC_HSE_OFF turn OFF the HSE oscillator, HSERDY flag goes low after
  *                              6 HSE oscillator clock cycles.
  *            @arg @ref RCC_HSE_ON turn ON the HSE oscillator
  *            @arg @ref RCC_HSE_BYPASS HSE oscillator bypassed with external clock
  */
#define __HAL_RCC_HSE_CONFIG(__STATE__)                                     \
                    do{                                                     \
                      if ((__STATE__) == RCC_HSE_ON)                        \
                      {                                                     \
                        SET_BIT(RCC->CTLR, RCC_CTLR_HSEON);                     \
                      }                                                     \
                      else if ((__STATE__) == RCC_HSE_OFF)                  \
                      {                                                     \
                        CLEAR_BIT(RCC->CTLR, RCC_CTLR_HSEON);                   \
                        CLEAR_BIT(RCC->CTLR, RCC_CTLR_HSEBYP);                  \
                      }                                                     \
                      else if ((__STATE__) == RCC_HSE_BYPASS)               \
                      {                                                     \
                        SET_BIT(RCC->CTLR, RCC_CTLR_HSEBYP);                    \
                        SET_BIT(RCC->CTLR, RCC_CTLR_HSEON);                     \
                      }                                                     \
                      else                                                  \
                      {                                                     \
                        CLEAR_BIT(RCC->CTLR, RCC_CTLR_HSEON);                   \
                        CLEAR_BIT(RCC->CTLR, RCC_CTLR_HSEBYP);                  \
                      }                                                     \
                    }while(0U)

/**
  * @}
  */

/** @defgroup RCC_LSE_Configuration LSE Configuration
  * @{
  */

/**
  * @brief  Macro to configure the External Low Speed oscillator (LSE).
  * @note Transitions LSE Bypass to LSE On and LSE On to LSE Bypass are not supported by this macro.
  * @note   As the LSE is in the Backup domain and write access is denied to
  *         this domain after reset, you have to enable write access using
  *         @ref HAL_PWR_EnableBkUpAccess() function before to configure the LSE
  *         (to be done once after reset).
  * @note   After enabling the LSE (RCC_LSE_ON or RCC_LSE_BYPASS), the application
  *         software should wait on LSERDY flag to be set indicating that LSE clock
  *         is stable and can be used to clock the RTC.
  * @param  __STATE__ specifies the new state of the LSE.
  *         This parameter can be one of the following values:
  *            @arg @ref RCC_LSE_OFF turn OFF the LSE oscillator, LSERDY flag goes low after
  *                              6 LSE oscillator clock cycles.
  *            @arg @ref RCC_LSE_ON turn ON the LSE oscillator.
  *            @arg @ref RCC_LSE_BYPASS LSE oscillator bypassed with external clock.
  */
#define __HAL_RCC_LSE_CONFIG(__STATE__)                                     \
                    do{                                                     \
                      if ((__STATE__) == RCC_LSE_ON)                        \
                      {                                                     \
                        SET_BIT(RCC->BDCTLR, RCC_BDCTLR_LSEON);                   \
                      }                                                     \
                      else if ((__STATE__) == RCC_LSE_OFF)                  \
                      {                                                     \
                        CLEAR_BIT(RCC->BDCTLR, RCC_BDCTLR_LSEON);                 \
                        CLEAR_BIT(RCC->BDCTLR, RCC_BDCTLR_LSEBYP);                \
                      }                                                     \
                      else if ((__STATE__) == RCC_LSE_BYPASS)               \
                      {                                                     \
                        SET_BIT(RCC->BDCTLR, RCC_BDCTLR_LSEBYP);                  \
                        SET_BIT(RCC->BDCTLR, RCC_BDCTLR_LSEON);                   \
                      }                                                     \
                      else                                                  \
                      {                                                     \
                        CLEAR_BIT(RCC->BDCTLR, RCC_BDCTLR_LSEON);                 \
                        CLEAR_BIT(RCC->BDCTLR, RCC_BDCTLR_LSEBYP);                \
                      }                                                     \
                    }while(0U)

/**
  * @}
  */

/** @defgroup RCC_PLL_Configuration PLL Configuration
  * @{
  */

/** @brief Macro to enable the main PLL.
  * @note   After enabling the main PLL, the application software should wait on
  *         PLLRDY flag to be set indicating that PLL clock is stable and can
  *         be used as system clock source.
  * @note   The main PLL is disabled by hardware when entering STOP and STANDBY modes.
  */
#define __HAL_RCC_PLL_ENABLE()          (RCC->CTLR|=RCC_CTLR_PLLON)

/** @brief Macro to disable the main PLL.
  * @note   The main PLL can not be disabled if it is used as system clock source
  */
#define __HAL_RCC_PLL_DISABLE()         (RCC->CTLR&=~RCC_CTLR_PLLON)

/** @brief Macro to configure the main PLL clock source and multiplication factors.
  * @note   This function must be used only when the main PLL is disabled.
  *
  * @param  __RCC_PLLSOURCE__ specifies the PLL entry clock source.
  *          This parameter can be one of the following values:
  *            @arg @ref RCC_PLLSOURCE_HSI HSI oscillator clock selected as PLL clock entry 
  *            @arg @ref RCC_PLLSOURCE_HSI_DIV2 HSI DIV2 oscillator clock selected as PLL clock entry
  *            @arg @ref RCC_PLLSOURCE_HSE HSE oscillator clock selected as PLL clock entry
  *            @arg @ref RCC_PLLSOURCE_HSE_DIV2 HSE DIV2 oscillator clock selected as PLL clock entry
  *            @arg @ref RCC_PLLSOURCE_HSE_DIV4 HSE DIV4 oscillator clock selected as PLL clock entry
  *            @arg @ref RCC_PLLSOURCE_HSE_DIV8 HSE DIV8 oscillator clock selected as PLL clock entry 
  * @param  __PLLMUL__ specifies the multiplication factor for PLL VCO output clock

  *             @arg @ref RCC_PLL_MUL2   PLLVCO = PLL clock entry x 2
  *             @arg @ref RCC_PLL_MUL3   PLLVCO = PLL clock entry x 3
  *             @arg @ref RCC_PLL_MUL2   PLLVCO = PLL clock entry x 4
  *             @arg @ref RCC_PLL_MUL3   PLLVCO = PLL clock entry x 5
  *             @arg @ref RCC_PLL_MUL2   PLLVCO = PLL clock entry x 6
  *             @arg @ref RCC_PLL_MUL3   PLLVCO = PLL clock entry x 7
  *             @arg @ref RCC_PLL_MUL8   PLLVCO = PLL clock entry x 8
  *             @arg @ref RCC_PLL_MUL9   PLLVCO = PLL clock entry x 9
  *             @arg @ref RCC_PLL_MUL10  PLLVCO = PLL clock entry x 10
  *             @arg @ref RCC_PLL_MUL11  PLLVCO = PLL clock entry x 11
  *             @arg @ref RCC_PLL_MUL12  PLLVCO = PLL clock entry x 12
  *             @arg @ref RCC_PLL_MUL13  PLLVCO = PLL clock entry x 13
  *             @arg @ref RCC_PLL_MUL14  PLLVCO = PLL clock entry x 14
  *             @arg @ref RCC_PLL_MUL15  PLLVCO = PLL clock entry x 15
  *             @arg @ref RCC_PLL_MUL16  PLLVCO = PLL clock entry x 16
  *             @arg @ref RCC_PLL_MUL17  PLLVCO = PLL clock entry x 17
  *
  */
#define __HAL_RCC_PLL_CONFIG(__RCC_PLLSOURCE__, __PLLMUL__)\
          MODIFY_REG(RCC->CFGR0, (RCC_CFGR0_PLLSRC | RCC_CFGR0_PLLMULL),((__RCC_PLLSOURCE__) | (__PLLMUL__) ))

/** @brief  Get oscillator clock selected as PLL input clock
  * @retval The clock source used for PLL entry. The returned value can be one
  *         of the following:
  *             @arg @ref RCC_PLLSOURCE_HSI_DIV2 HSI oscillator clock selected as PLL input clock
  *             @arg @ref RCC_PLLSOURCE_HSE HSE oscillator clock selected as PLL input clock
  */
#define __HAL_RCC_GET_PLL_OSCSOURCE() ((uint32_t)(READ_BIT(RCC->CFGR0, RCC_CFGR0_PLLSRC)))

/** @brief  Macro to configure the ADCx clock (x=1 to 3 depending on devices).
  * @param  __ADCCLKSOURCE__ specifies the ADC clock source.
  *          This parameter can be one of the following values:
  *            @arg @ref RCC_ADCPCLK2_DIV2 PCLK2 clock divided by 2 selected as ADC clock
  *            @arg @ref RCC_ADCPCLK2_DIV4 PCLK2 clock divided by 4 selected as ADC clock
  *            @arg @ref RCC_ADCPCLK2_DIV6 PCLK2 clock divided by 6 selected as ADC clock
  *            @arg @ref RCC_ADCPCLK2_DIV8 PCLK2 clock divided by 8 selected as ADC clock
  */
#define __HAL_RCC_ADC_CONFIG(__ADCCLKSOURCE__) \
                  MODIFY_REG(RCC->CFGR0, RCC_CFGR0_ADCPRE, (uint32_t)(__ADCCLKSOURCE__))

/** @brief  Macro to get the ADC clock (ADCxCLK, x=1 to 3 depending on devices).
  * @retval The clock source can be one of the following values:
  *            @arg @ref RCC_ADCPCLK2_DIV2 PCLK2 clock divided by 2 selected as ADC clock
  *            @arg @ref RCC_ADCPCLK2_DIV4 PCLK2 clock divided by 4 selected as ADC clock
  *            @arg @ref RCC_ADCPCLK2_DIV6 PCLK2 clock divided by 6 selected as ADC clock
  *            @arg @ref RCC_ADCPCLK2_DIV8 PCLK2 clock divided by 8 selected as ADC clock
  */
#define __HAL_RCC_GET_ADC_SOURCE() ((uint32_t)(READ_BIT(RCC->CFGR0, RCC_CFGR0_ADCPRE)))


/**
  * @}
  */

/** @defgroup RCC_Get_Clock_source Get Clock source
  * @{
  */

/**
  * @brief  Macro to configure the system clock source.
  * @param  __SYSCLKSOURCE__ specifies the system clock source.
  *          This parameter can be one of the following values:
  *              @arg @ref RCC_SYSCLKSOURCE_HSI HSI oscillator is used as system clock source.
  *              @arg @ref RCC_SYSCLKSOURCE_HSE HSE oscillator is used as system clock source.
  *              @arg @ref RCC_SYSCLKSOURCE_PLLCLK PLL output is used as system clock source.
  */
#define __HAL_RCC_SYSCLK_CONFIG(__SYSCLKSOURCE__) \
                  MODIFY_REG(RCC->CFGR0, RCC_CFGR0_SW, (__SYSCLKSOURCE__))

/** @brief  Macro to get the clock source used as system clock.
  * @retval The clock source used as system clock. The returned value can be one
  *         of the following:
  *             @arg @ref RCC_SYSCLKSOURCE_STATUS_HSI HSI used as system clock
  *             @arg @ref RCC_SYSCLKSOURCE_STATUS_HSE HSE used as system clock
  *             @arg @ref RCC_SYSCLKSOURCE_STATUS_PLLCLK PLL used as system clock
  */
#define __HAL_RCC_GET_SYSCLK_SOURCE() ((uint32_t)(READ_BIT(RCC->CFGR0,RCC_CFGR0_SWS)))

/**
  * @}
  */

/** @defgroup RCCEx_MCOx_Clock_Config RCC Extended MCOx Clock Config
  * @{
  */
/** @brief  Macro to configure the MCO clock.
  * @param  __MCOCLKSOURCE__ specifies the MCO clock source.
  *         This parameter can be one of the following values:
  *            @arg @ref RCC_MCOSOURCE_NOCLOCK No clock selected as MCO clock
  *            @arg @ref RCC_MCOSOURCE_SYSCLK  System clock (SYSCLK) selected as MCO clock
  *            @arg @ref RCC_MCOSOURCE_HSI HSI selected as MCO clock
  *            @arg @ref RCC_MCOSOURCE_HSE HSE selected as MCO clock
  *            @arg @ref RCC_MCOSOURCE_PLLCLK  PLL clock divided by 2 selected as MCO clock
  * @param  __MCODIV__ specifies the MCO clock prescaler.
  *         This parameter can be one of the following values:
  *            @arg @ref RCC_MCODIV_1 No division applied on MCO clock source
  */

#define __HAL_RCC_MCO1_CONFIG(__MCOCLKSOURCE__, __MCODIV__) \
                 MODIFY_REG(RCC->CFGR0, RCC_CFGR0_MCO, (__MCOCLKSOURCE__))


/**
  * @}
  */

/** @defgroup RCC_RTC_Clock_Configuration RCC RTC Clock Configuration
* @{
*/

/** @brief Macro to configure the RTC clock (RTCCLK).
  * @note   As the RTC clock configuration bits are in the Backup domain and write
  *         access is denied to this domain after reset, you have to enable write
  *         access using the Power Backup Access macro before to configure
  *         the RTC clock source (to be done once after reset).
  * @note   Once the RTC clock is configured it can't be changed unless the
  *         Backup domain is reset using @ref __HAL_RCC_BACKUPRESET_FORCE() macro, or by
  *         a Power On Reset (POR).
  *
  * @param  __RTC_CLKSOURCE__ specifies the RTC clock source.
  *          This parameter can be one of the following values:
  *             @arg @ref RCC_RTCCLKSOURCE_NO_CLK No clock selected as RTC clock
  *             @arg @ref RCC_RTCCLKSOURCE_LSE LSE selected as RTC clock
  *             @arg @ref RCC_RTCCLKSOURCE_LSI LSI selected as RTC clock
  *             @arg @ref RCC_RTCCLKSOURCE_HSE_Div128 HSE divided by 128 selected as RTC clock(CH32V20x_D6)
  *             @arg @ref RCC_RTCCLKSOURCE_HSE_Div512 HSE divided by 512 selected as RTC clock(CH32V20x_D8,CH32V20x_D8W)
  * @note   If the LSE or LSI is used as RTC clock source, the RTC continues to
  *         work in STOP and STANDBY modes, and can be used as wakeup source.
  *         However, when the HSE clock is used as RTC clock source, the RTC
  *         cannot be used in STOP and STANDBY modes.
  * @note   The maximum input clock frequency for RTC is 1MHz (when using HSE as
  *         RTC clock source).
  */
#define __HAL_RCC_RTC_CONFIG(__RTC_CLKSOURCE__) MODIFY_REG(RCC->BDCTLR, RCC_BDCTLR_RTCSEL, (__RTC_CLKSOURCE__))

/** @brief Macro to get the RTC clock source.
  * @retval The clock source can be one of the following values:
  *            @arg @ref RCC_RTCCLKSOURCE_NO_CLK No clock selected as RTC clock
  *            @arg @ref RCC_RTCCLKSOURCE_LSE LSE selected as RTC clock
  *            @arg @ref RCC_RTCCLKSOURCE_LSI LSI selected as RTC clock
  *            @arg @ref RCC_RTCCLKSOURCE_HSE_DIV128 HSE divided by 128 selected as RTC clock
  */
#define __HAL_RCC_GET_RTC_SOURCE() (READ_BIT(RCC->BDCTLR, RCC_BDCTLR_RTCSEL))

/** @brief Macro to enable the the RTC clock.
  * @note   These macros must be used only after the RTC clock source was selected.
  */
#define __HAL_RCC_RTC_ENABLE()          (SET_BIT(RCC->BDCTLR, RCC_BDCTLR_RTCEN))

/** @brief Macro to disable the the RTC clock.
  * @note  These macros must be used only after the RTC clock source was selected.
  */
#define __HAL_RCC_RTC_DISABLE()         (CLEAR_BIT(RCC->BDCTLR, RCC_BDCTLR_RTCEN))

/**
  * @}
  */

/** @defgroup RCC_Flags_Interrupts_Management Flags Interrupts Management
  * @brief macros to manage the specified RCC Flags and interrupts.
  * @{
  */

/** @brief Enable RCC interrupt.
  * @param  __INTERRUPT__ specifies the RCC interrupt sources to be enabled.
  *          This parameter can be any combination of the following values:
  *            @arg @ref RCC_IT_LSIRDY LSI ready interrupt
  *            @arg @ref RCC_IT_LSERDY LSE ready interrupt
  *            @arg @ref RCC_IT_HSIRDY HSI ready interrupt
  *            @arg @ref RCC_IT_HSERDY HSE ready interrupt
  *            @arg @ref RCC_IT_PLLRDY main PLL ready interrupt
  */
#define __HAL_RCC_ENABLE_IT(__INTERRUPT__) (*(__IO uint8_t *) RCC_INTR_BYTE1_ADDRESS |= (__INTERRUPT__))

/** @brief Disable RCC interrupt.
  * @param  __INTERRUPT__ specifies the RCC interrupt sources to be disabled.
  *          This parameter can be any combination of the following values:
  *            @arg @ref RCC_IT_LSIRDY LSI ready interrupt
  *            @arg @ref RCC_IT_LSERDY LSE ready interrupt
  *            @arg @ref RCC_IT_HSIRDY HSI ready interrupt
  *            @arg @ref RCC_IT_HSERDY HSE ready interrupt
  *            @arg @ref RCC_IT_PLLRDY main PLL ready interrupt
  @endif
  */
#define __HAL_RCC_DISABLE_IT(__INTERRUPT__) (*(__IO uint8_t *) RCC_INTR_BYTE1_ADDRESS &= (uint8_t)(~(__INTERRUPT__)))

/** @brief Clear the RCC's interrupt pending bits.
  * @param  __INTERRUPT__ specifies the interrupt pending bit to clear.
  *          This parameter can be any combination of the following values:
  *            @arg @ref RCC_IT_LSIRDY LSI ready interrupt.
  *            @arg @ref RCC_IT_LSERDY LSE ready interrupt.
  *            @arg @ref RCC_IT_HSIRDY HSI ready interrupt.
  *            @arg @ref RCC_IT_HSERDY HSE ready interrupt.
  *            @arg @ref RCC_IT_PLLRDY Main PLL ready interrupt.
  @endif
  *            @arg @ref RCC_IT_CSS Clock Security System interrupt
  */
#define __HAL_RCC_CLEAR_IT(__INTERRUPT__) (*(__IO uint8_t *) RCC_INTR_BYTE2_ADDRESS = (__INTERRUPT__))

/** @brief Check the RCC's interrupt has occurred or not.
  * @param  __INTERRUPT__ specifies the RCC interrupt source to check.
  *          This parameter can be one of the following values:
  *            @arg @ref RCC_IT_LSIRDY LSI ready interrupt.
  *            @arg @ref RCC_IT_LSERDY LSE ready interrupt.
  *            @arg @ref RCC_IT_HSIRDY HSI ready interrupt.
  *            @arg @ref RCC_IT_HSERDY HSE ready interrupt.
  *            @arg @ref RCC_IT_PLLRDY Main PLL ready interrupt.
  *            @arg @ref RCC_IT_CSS Clock Security System interrupt
  * @retval The new state of __INTERRUPT__ (TRUE or FALSE).
  */
#define __HAL_RCC_GET_IT(__INTERRUPT__) ((RCC->INTR & (__INTERRUPT__)) == (__INTERRUPT__))

/** @brief Set RMVF bit to clear the reset flags.
  *         The reset flags are RCC_FLAG_PINRST, RCC_FLAG_PORRST, RCC_FLAG_SFTRST,
  *         RCC_FLAG_IWDGRST, RCC_FLAG_WWDGRST, RCC_FLAG_LPWRRST
  */
#define __HAL_RCC_CLEAR_RESET_FLAGS() SET_BIT(RCC->RSTSCKR, RCC_RSTSCKR_RMVF_Msk)

/** @brief  Check RCC flag is set or not.
  * @param  __FLAG__ specifies the flag to check.
  *          This parameter can be one of the following values:
  *            @arg @ref RCC_FLAG_HSIRDY HSI oscillator clock ready.
  *            @arg @ref RCC_FLAG_HSERDY HSE oscillator clock ready.
  *            @arg @ref RCC_FLAG_PLLRDY Main PLL clock ready.
  *            @arg @ref RCC_FLAG_LSERDY LSE oscillator clock ready.
  *            @arg @ref RCC_FLAG_LSIRDY LSI oscillator clock ready.
  *            @arg @ref RCC_FLAG_PINRST  Pin reset.
  *            @arg @ref RCC_FLAG_PORRST  POR/PDR reset.
  *            @arg @ref RCC_FLAG_SFTRST  Software reset.
  *            @arg @ref RCC_FLAG_IWDGRST Independent Watchdog reset.
  *            @arg @ref RCC_FLAG_WWDGRST Window Watchdog reset.
  *            @arg @ref RCC_FLAG_LPWRRST Low Power reset.
  * @retval The new state of __FLAG__ (TRUE or FALSE).
  */
#define __HAL_RCC_GET_FLAG(__FLAG__) (((((__FLAG__) >> 5U) == CTLR_REG_INDEX)?   RCC->CTLR   : \
                                      ((((__FLAG__) >> 5U) == BDCTLR_REG_INDEX)? RCC->BDCTLR : \
                                                                              RCC->RSTSCKR)) & (1U << ((__FLAG__) & RCC_FLAG_MASK)))
/**
  * @}
  */

/** @addtogroup RCC_Private_Constants
  * @{
  */

/** @defgroup RCC_Timeout RCC Timeout
  * @{
  */

/* Disable Backup domain write protection state change timeout */
#define RCC_DBP_TIMEOUT_VALUE          100U    /* 100 ms */
/* LSE state change timeout */
#define RCC_LSE_TIMEOUT_VALUE          LSE_STARTUP_TIMEOUT
#define CLOCKSWITCH_TIMEOUT_VALUE      5000    /* 5 s    */
#define HSE_TIMEOUT_VALUE              HSE_STARTUP_TIMEOUT
#define HSI_TIMEOUT_VALUE              2U      /* 2 ms (minimum Tick + 1) */
#define LSI_TIMEOUT_VALUE              2U      /* 2 ms (minimum Tick + 1) */
#define PLL_TIMEOUT_VALUE              2U      /* 2 ms (minimum Tick + 1) */

/**
  * @}
  */

/** @defgroup RCC_Register_Offset Register offsets
  * @{
  */
#define RCC_OFFSET                (RCC_BASE - PERIPH_BASE)
#define RCC_CTLR_OFFSET             0x00U
#define RCC_CFGR0_OFFSET            0x04U
#define RCC_INTR_OFFSET             0x08U
#define RCC_BDCTLR_OFFSET           0x20U
#define RCC_RSTSCKR_OFFSET          0x24U

#define HAL_RCC_CTLR_HSION     SET_BIT(RCC->CTLR, RCC_CTLR_HSION) 
#define HAL_RCC_CTLR_HSEON     SET_BIT(RCC->CTLR, RCC_CTLR_HSEON) 
#define HAL_RCC_CTLR_PLLON     SET_BIT(RCC->CTLR, RCC_CTLR_PLLON) 
#define HAL_RCC_CTLR_CSSON     SET_BIT(RCC->CTLR, RCC_CTLR_CSSON) 

#define HAL_RCC_RSTSCKR_LSION    SET_BIT(RCC->RSTSCKR, RCC_RSTSCKR_LSION)
#define HAL_RCC_RSTSCKR_RMVF     SET_BIT(RCC->RSTSCKR, RCC_RSTSCKR_RMVF)

#define HAL_RCC_BDCTLR_LSEON    SET_BIT(RCC->BDCTLR, RCC_BDCTLR_LSEON)
#define HAL_RCC_BDCTLR_LSEBYP   SET_BIT(RCC->RSTSCKR, RCC_BDCTLR_LSEBYP) 
#define HAL_RCC_BDCTLR_RTCEN    SET_BIT(RCC->BDCTLR, RCC_BDCTLR_RTCEN)
#define HAL_RCC_BDCTLR_BDRST   SET_BIT(RCC->RSTSCKR, RCC_BDCTLR_BDRST) 

#define __HAL_RCC_CSS_ENABLE()               SET_BIT(RCC->CTLR, RCC_CTLR_CSSON_Msk)
#define __HAL_RCC_CSS_DISABLE()              CLEAR_BIT(RCC->CTLR, RCC_CTLR_CSSON_Msk)

#define __HAL_RCC_BACKUPRESET_FORCE();       SET_BIT(RCC->BDCTLR, RCC_BDCTLR_BDRST_Msk)
#define __HAL_RCC_BACKUPRESET_RELEASE();     CLEAR_BIT(RCC->BDCTLR, RCC_BDCTLR_BDRST_Msk)


/**
  * @}
  */

/* CR register byte 2 (Bits[23:16]) base address */
#define RCC_CTLR_BYTE2_ADDRESS          ((uint32_t)(RCC_BASE + RCC_CTLR_OFFSET + 0x02U))

/* CIR register byte 1 (Bits[15:8]) base address */
#define RCC_INTR_BYTE1_ADDRESS     ((uint32_t)(RCC_BASE + RCC_INTR_OFFSET + 0x01U))

/* CIR register byte 2 (Bits[23:16]) base address */
#define RCC_INTR_BYTE2_ADDRESS     ((uint32_t)(RCC_BASE + RCC_INTR_OFFSET + 0x02U))

/* Defines used for Flags */
#define CTLR_REG_INDEX                    ((uint8_t)1)
#define BDCTLR_REG_INDEX                  ((uint8_t)2)
#define RSTSCKR_REG_INDEX                 ((uint8_t)3)
#define RCC_FLAG_MASK                     ((uint8_t)0x1F)


/* Exported functions --------------------------------------------------------*/
/** @addtogroup RCC_Exported_Functions
  * @{
  */

/** @addtogroup RCC_Exported_Functions_Group1
  * @{
  */

/* Initialization and de-initialization functions  ******************************/
HAL_StatusTypeDef HAL_RCC_DeInit(void);
HAL_StatusTypeDef HAL_RCC_OscConfig(const RCC_OscInitTypeDef  *RCC_OscInitStruct);
HAL_StatusTypeDef HAL_RCC_ClockConfig(const RCC_ClkInitTypeDef  *RCC_ClkInitStruct, uint32_t FLatency);

/**
  * @}
  */

/** @addtogroup RCC_Exported_Functions_Group2
  * @{
  */

/* Peripheral Control functions  ************************************************/
void              HAL_RCC_MCOConfig(uint32_t RCC_MCOx, uint32_t RCC_MCOSource, uint32_t RCC_MCODiv);
void              HAL_RCC_EnableCSS(void);
void              HAL_RCC_DisableCSS(void);
uint32_t          HAL_RCC_GetSysClockFreq(void);
uint32_t          HAL_RCC_GetHCLKFreq(void);
uint32_t          HAL_RCC_GetPCLK1Freq(void);
uint32_t          HAL_RCC_GetPCLK2Freq(void);
void              HAL_RCC_GetOscConfig(RCC_OscInitTypeDef  *RCC_OscInitStruct);
void              HAL_RCC_GetClockConfig(RCC_ClkInitTypeDef  *RCC_ClkInitStruct, uint32_t *pFLatency);


/* Extended Peripheral Control functions  ***************************************/
HAL_StatusTypeDef HAL_RCCEx_PeriphCLKConfig(RCC_PeriphCLKInitTypeDef *PeriphClkInit);
uint32_t HAL_RCCEx_GetPeriphCLKFreq(uint32_t PeriphClk);

/* CSS NMI IRQ handler */
void              HAL_RCC_NMI_IRQHandler(void);

/* User Callbacks in non blocking mode (IT mode) */
void              HAL_RCC_CSSCallback(void);

/**
  * @}
  */


/**
  * @}
  */

/** @addtogroup RCC_Private_Macros
  * @{
  */
/** @defgroup RCC_Alias_For_Legacy Alias define maintained for legacy
  * @{
  */
#define __HAL_RCC_SYSCFG_CLK_DISABLE    __HAL_RCC_AFIO_CLK_DISABLE
#define __HAL_RCC_SYSCFG_CLK_ENABLE     __HAL_RCC_AFIO_CLK_ENABLE
#define __HAL_RCC_SYSCFG_FORCE_RESET    __HAL_RCC_AFIO_FORCE_RESET
#define __HAL_RCC_SYSCFG_RELEASE_RESET  __HAL_RCC_AFIO_RELEASE_RESET


#define IS_RCC_PLLSOURCE(__SOURCE__) (((__SOURCE__) == RCC_PLLSOURCE_HSI)||((__SOURCE__) == RCC_PLLSOURCE_HSE))


#define IS_RCC_OSCILLATORTYPE(__OSCILLATOR__) (((__OSCILLATOR__) == RCC_OSCILLATORTYPE_NONE)                           || \
                                               (((__OSCILLATOR__) & RCC_OSCILLATORTYPE_HSE) == RCC_OSCILLATORTYPE_HSE) || \
                                               (((__OSCILLATOR__) & RCC_OSCILLATORTYPE_HSI) == RCC_OSCILLATORTYPE_HSI) || \
                                               (((__OSCILLATOR__) & RCC_OSCILLATORTYPE_LSI) == RCC_OSCILLATORTYPE_LSI) || \
                                               (((__OSCILLATOR__) & RCC_OSCILLATORTYPE_LSE) == RCC_OSCILLATORTYPE_LSE))
#define IS_RCC_HSE(__HSE__) (((__HSE__) == RCC_HSE_OFF) || ((__HSE__) == RCC_HSE_ON) || \
                             ((__HSE__) == RCC_HSE_BYPASS))
#define IS_RCC_LSE(__LSE__) (((__LSE__) == RCC_LSE_OFF) || ((__LSE__) == RCC_LSE_ON) || \
                             ((__LSE__) == RCC_LSE_BYPASS))
#define IS_RCC_HSI(__HSI__) (((__HSI__) == RCC_HSI_OFF) || ((__HSI__) == RCC_HSI_ON))
#define IS_RCC_CALIBRATION_VALUE(__VALUE__) ((__VALUE__) <= 0x1FU)
#define IS_RCC_LSI(__LSI__) (((__LSI__) == RCC_LSI_OFF) || ((__LSI__) == RCC_LSI_ON))
#define IS_RCC_PLL(__PLL__) (((__PLL__) == RCC_PLL_NONE) || ((__PLL__) == RCC_PLL_OFF) || \
                             ((__PLL__) == RCC_PLL_ON))

#define IS_RCC_CLOCKTYPE(CLK) ((((CLK) & RCC_CLOCKTYPE_SYSCLK) == RCC_CLOCKTYPE_SYSCLK) || \
                               (((CLK) & RCC_CLOCKTYPE_HCLK)   == RCC_CLOCKTYPE_HCLK)   || \
                               (((CLK) & RCC_CLOCKTYPE_PCLK1)  == RCC_CLOCKTYPE_PCLK1)  || \
                               (((CLK) & RCC_CLOCKTYPE_PCLK2)  == RCC_CLOCKTYPE_PCLK2))
#define IS_RCC_SYSCLKSOURCE(__SOURCE__) (((__SOURCE__) == RCC_SYSCLKSOURCE_HSI) || \
                                         ((__SOURCE__) == RCC_SYSCLKSOURCE_HSE) || \
                                         ((__SOURCE__) == RCC_SYSCLKSOURCE_PLLCLK))
#define IS_RCC_SYSCLKSOURCE_STATUS(__SOURCE__) (((__SOURCE__) == RCC_SYSCLKSOURCE_STATUS_HSI) || \
                                                ((__SOURCE__) == RCC_SYSCLKSOURCE_STATUS_HSE) || \
                                                ((__SOURCE__) == RCC_SYSCLKSOURCE_STATUS_PLLCLK))
#define IS_RCC_HCLK(__HCLK__) (((__HCLK__) == RCC_SYSCLK_DIV1) || ((__HCLK__) == RCC_SYSCLK_DIV2) || \
                               ((__HCLK__) == RCC_SYSCLK_DIV4) || ((__HCLK__) == RCC_SYSCLK_DIV8) || \
                               ((__HCLK__) == RCC_SYSCLK_DIV16) || ((__HCLK__) == RCC_SYSCLK_DIV64) || \
                               ((__HCLK__) == RCC_SYSCLK_DIV128) || ((__HCLK__) == RCC_SYSCLK_DIV256) || \
                               ((__HCLK__) == RCC_SYSCLK_DIV512))
#define IS_RCC_PCLK(__PCLK__) (((__PCLK__) == RCC_HCLK_DIV1) || ((__PCLK__) == RCC_HCLK_DIV2) || \
                               ((__PCLK__) == RCC_HCLK_DIV4) || ((__PCLK__) == RCC_HCLK_DIV8) || \
                               ((__PCLK__) == RCC_HCLK_DIV16))
#define IS_RCC_MCO(__MCO__)  ((__MCO__) == RCC_MCO)
#define IS_RCC_MCODIV(__DIV__) (((__DIV__) == RCC_MCODIV_1))
#if defined(CH32V20x_D8) || defined(CH32V20x_D8W)
#define IS_RCC_RTCCLKSOURCE(__SOURCE__)  (((__SOURCE__) == RCC_RTCCLKSOURCE_NO_CLK) || \
                                          ((__SOURCE__) == RCC_RTCCLKSOURCE_LSE)    || \
                                          ((__SOURCE__) == RCC_RTCCLKSOURCE_LSI)    || \
                                          ((__SOURCE__) == RCC_RTCCLKSOURCE_HSE_Div512))
#else
#define IS_RCC_RTCCLKSOURCE(__SOURCE__)  (((__SOURCE__) == RCC_RTCCLKSOURCE_NO_CLK) || \
                                          ((__SOURCE__) == RCC_RTCCLKSOURCE_LSE)    || \
                                          ((__SOURCE__) == RCC_RTCCLKSOURCE_LSI)    || \
                                          ((__SOURCE__) == RCC_RTCCLKSOURCE_HSE_Div128))
#endif
#define IS_RCC_HSI_PREDIV(__DIV__) (((__DIV__) == RCC_HSI_PREDIV_DIV1)  || ((__DIV__) == RCC_HSI_PREDIV_DIV2))


#if defined(CH32V20x_D8) || defined(CH32V20x_D8W)
#define IS_RCC_HSE_PREDIV(__DIV__) (((__DIV__) == RCC_HSE_PREDIV_DIV2)  || \
                                    ((__DIV__) == RCC_HSE_PREDIV_DIV4)  || \
                                    ((__DIV__) == RCC_HSE_PREDIV_DIV8))
#else
#define IS_RCC_HSE_PREDIV(__DIV__) (((__DIV__) == RCC_HSE_PREDIV_DIV1)  || \
                                    ((__DIV__) == RCC_HSE_PREDIV_DIV2))
#endif

#define IS_RCC_PLL_MUL(__MUL__) (((__MUL__) == RCC_PLL_MUL2)  || ((__MUL__) == RCC_PLL_MUL3)  || \
                                 ((__MUL__) == RCC_PLL_MUL4)  || ((__MUL__) == RCC_PLL_MUL5)  || \
                                 ((__MUL__) == RCC_PLL_MUL6)  || ((__MUL__) == RCC_PLL_MUL7)  || \
                                 ((__MUL__) == RCC_PLL_MUL8)  || ((__MUL__) == RCC_PLL_MUL9)  || \
                                 ((__MUL__) == RCC_PLL_MUL10) || ((__MUL__) == RCC_PLL_MUL11) || \
                                 ((__MUL__) == RCC_PLL_MUL12) || ((__MUL__) == RCC_PLL_MUL13) || \
                                 ((__MUL__) == RCC_PLL_MUL14) || ((__MUL__) == RCC_PLL_MUL15) || \
                                 ((__MUL__) == RCC_PLL_MUL16) || ((__MUL__) == RCC_PLL_MUL18))


#define RCC_PERIPHCLK_RTC           0x00000001U
#define RCC_PERIPHCLK_ADC           0x00000002U
#define RCC_PERIPHCLK_USB          0x00000010U

/** @defgroup RCCEx_ADC_Prescaler ADC Prescaler
  * @{
  */
#define RCC_ADCPCLK2_DIV2              0x00000000U 
#define RCC_ADCPCLK2_DIV4              0x00004000U
#define RCC_ADCPCLK2_DIV6              0x00008000U
#define RCC_ADCPCLK2_DIV8              0x0000C000U

#define IS_RCC_PERIPHCLOCK(__SELECTION__)  \
               ((((__SELECTION__) & RCC_PERIPHCLK_RTC)  == RCC_PERIPHCLK_RTC)  || \
                (((__SELECTION__) & RCC_PERIPHCLK_ADC)  == RCC_PERIPHCLK_ADC)  || \
                (((__SELECTION__) & RCC_PERIPHCLK_USB)   == RCC_PERIPHCLK_USB))

#define IS_RCC_ADCPLLCLK_DIV(__ADCCLK__) (((__ADCCLK__) == RCC_ADCPCLK2_DIV2)  || ((__ADCCLK__) == RCC_ADCPCLK2_DIV4)   || \
                                          ((__ADCCLK__) == RCC_ADCPCLK2_DIV6)  || ((__ADCCLK__) == RCC_ADCPCLK2_DIV8))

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

#endif /* __ch32v20x_HAL_RCC_H */

