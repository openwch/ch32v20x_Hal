/**
  ******************************************************************************
  * @file    ch32v20x_hal_gpio_ex.h
  * @author  MCU Application Team
  * @brief   Header file of GPIO HAL Extension module.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2017 STMicroelectronics.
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
#ifndef __ch32v20x_HAL_GPIO_EX_H
#define __ch32v20x_HAL_GPIO_EX_H

#ifdef __cplusplus
 extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "ch32v20x_hal_def.h"

/* Exported types ------------------------------------------------------------*/
/* Exported constants --------------------------------------------------------*/
/** @defgroup GPIOEx_Exported_Constants GPIO Exported Constants
  * @{
  */

#define AFIO_EVENTOUT_PIN_0  0x00000000U /*!< EVENTOUT on pin 0 */
#define AFIO_EVENTOUT_PIN_1  0x00000001U /*!< EVENTOUT on pin 1 */
#define AFIO_EVENTOUT_PIN_2  0x00000002U /*!< EVENTOUT on pin 2 */
#define AFIO_EVENTOUT_PIN_3  0x00000003U /*!< EVENTOUT on pin 3 */
#define AFIO_EVENTOUT_PIN_4  0x00000004U /*!< EVENTOUT on pin 4 */
#define AFIO_EVENTOUT_PIN_5  0x00000005U /*!< EVENTOUT on pin 5 */
#define AFIO_EVENTOUT_PIN_6  0x00000006U /*!< EVENTOUT on pin 6 */
#define AFIO_EVENTOUT_PIN_7  0x00000007U /*!< EVENTOUT on pin 7 */
#define AFIO_EVENTOUT_PIN_8  0x00000008U /*!< EVENTOUT on pin 8 */
#define AFIO_EVENTOUT_PIN_9  0x00000009U /*!< EVENTOUT on pin 9 */
#define AFIO_EVENTOUT_PIN_10 0x0000000AU /*!< EVENTOUT on pin 10 */
#define AFIO_EVENTOUT_PIN_11 0x0000000BU /*!< EVENTOUT on pin 11 */
#define AFIO_EVENTOUT_PIN_12 0x0000000CU /*!< EVENTOUT on pin 12 */
#define AFIO_EVENTOUT_PIN_13 0x0000000DU /*!< EVENTOUT on pin 13 */
#define AFIO_EVENTOUT_PIN_14 0x0000000EU /*!< EVENTOUT on pin 14 */
#define AFIO_EVENTOUT_PIN_15 0x0000000FU /*!< EVENTOUT on pin 15 */

#define IS_AFIO_EVENTOUT_PIN(__PIN__) (((__PIN__) == AFIO_EVENTOUT_PIN_0) || \
                                       ((__PIN__) == AFIO_EVENTOUT_PIN_1) || \
                                       ((__PIN__) == AFIO_EVENTOUT_PIN_2) || \
                                       ((__PIN__) == AFIO_EVENTOUT_PIN_3) || \
                                       ((__PIN__) == AFIO_EVENTOUT_PIN_4) || \
                                       ((__PIN__) == AFIO_EVENTOUT_PIN_5) || \
                                       ((__PIN__) == AFIO_EVENTOUT_PIN_6) || \
                                       ((__PIN__) == AFIO_EVENTOUT_PIN_7) || \
                                       ((__PIN__) == AFIO_EVENTOUT_PIN_8) || \
                                       ((__PIN__) == AFIO_EVENTOUT_PIN_9) || \
                                       ((__PIN__) == AFIO_EVENTOUT_PIN_10) || \
                                       ((__PIN__) == AFIO_EVENTOUT_PIN_11) || \
                                       ((__PIN__) == AFIO_EVENTOUT_PIN_12) || \
                                       ((__PIN__) == AFIO_EVENTOUT_PIN_13) || \
                                       ((__PIN__) == AFIO_EVENTOUT_PIN_14) || \
                                       ((__PIN__) == AFIO_EVENTOUT_PIN_15))
/**
  * @}
  */

/** @defgroup GPIOEx_EVENTOUT_PORT EVENTOUT Port
  * @{
  */

#define AFIO_EVENTOUT_PORT_A 0x00000000U /*!< EVENTOUT on port A */
#define AFIO_EVENTOUT_PORT_B 0x00000010U /*!< EVENTOUT on port B */
#define AFIO_EVENTOUT_PORT_C 0x00000020U /*!< EVENTOUT on port C */
#define AFIO_EVENTOUT_PORT_D 0x00000030U /*!< EVENTOUT on port D */

#define IS_AFIO_EVENTOUT_PORT(__PORT__) (((__PORT__) == AFIO_EVENTOUT_PORT_A) || \
                                         ((__PORT__) == AFIO_EVENTOUT_PORT_B) || \
                                         ((__PORT__) == AFIO_EVENTOUT_PORT_C) || \
                                         ((__PORT__) == AFIO_EVENTOUT_PORT_D))
/**
  * @}
  */

#define AFIO_MAPR_USART3_REMAP_NOREMAP 0x00000000U
#define AFIO_MAPR_USART3_REMAP_REMAP1  0x00000010U
#define AFIO_MAPR_USART3_REMAP_REMAP2  0x00000020U

#define AFIO_MAPR_TIM1_REMAP_NOREMAP   0x00000000U
#define AFIO_MAPR_TIM1_REMAP_REMAP1    0x00000040U
#define AFIO_MAPR_TIM1_REMAP_REMAP2    0x000000C0U

#define AFIO_MAPR_TIM2_REMAP_NOREMAP   0x00000000U
#define AFIO_MAPR_TIM2_REMAP_REMAP1    0x00000100U
#define AFIO_MAPR_TIM2_REMAP_REMAP2    0x00000200U
#define AFIO_MAPR_TIM2_REMAP_REMAP3    0x00000300U

#define AFIO_MAPR_TIM3_REMAP_NOREMAP   0x00000000U
#define AFIO_MAPR_TIM3_REMAP_REMAP1    0x00000800U
#define AFIO_MAPR_TIM3_REMAP_REMAP2    0x00000C00U

#define AFIO_MAPR_CAN1_REMAP_NOREMAP   0x00000000U
#define AFIO_MAPR_CAN1_REMAP_REMAP1    0x00004000U
#define AFIO_MAPR_CAN1_REMAP_REMAP2    0x00006000U

#define AFIO_MAPR_SWJ_CFG_RESET        0x00000000U
#define AFIO_MAPR_SWJ_CFG_DISABLE      0x04000000U
#define AFIO_MAPR_SWJ_CFG_Msk          0x07000000U   

#define AFIO_MAPR_USART4_REMAP_NOREMAP 0x00000000U
#define AFIO_MAPR_USART4_REMAP_REMAP1  0x00010000U
#define AFIO_MAPR_USART4_REMAP_REMAP2  0x00020000U

#define AFIO_MAPR_USART1_REMAP_NOREMAP 0x00000000U
#define AFIO_MAPR_USART1_REMAP_REMAP1  0x00000004U
#define AFIO_MAPR_USART1_REMAP_REMAP2  0x04000000U
#define AFIO_MAPR_USART1_REMAP_REMAP3  0x04000004U


/**
  * @}
  */

/** @defgroup GPIOEx_AFIO_AF_REMAPPING Alternate Function Remapping
  * @brief This section propose definition to remap the alternate function to some other port/pins.
  * @{
  */

/**
  * @brief Enable the remapping of SPI1 alternate function NSS, SCK, MISO and MOSI.
  * @note  ENABLE: Remap     (NSS/PA15, SCK/PB3, MISO/PB4, MOSI/PB5)
  * @retval None
  */
#define __HAL_AFIO_REMAP_SPI1_ENABLE()  AFIO_REMAP_ENABLE(AFIO_PCFR1_SPI1_RM_Msk)

/**
  * @brief Disable the remapping of SPI1 alternate function NSS, SCK, MISO and MOSI.
  * @note  DISABLE: No remap (NSS/PA4,  SCK/PA5, MISO/PA6, MOSI/PA7)
  * @retval None
  */
#define __HAL_AFIO_REMAP_SPI1_DISABLE()  AFIO_REMAP_DISABLE(AFIO_PCFR1_SPI1_RM_Msk)

/**
  * @brief Enable the remapping of I2C1 alternate function SCL and SDA.
  * @note  ENABLE: Remap     (SCL/PB8, SDA/PB9)
  * @retval None
  */
#define __HAL_AFIO_REMAP_I2C1_ENABLE()  AFIO_REMAP_ENABLE(AFIO_PCFR1_I2C_RM_Msk)

/**
  * @brief Disable the remapping of I2C1 alternate function SCL and SDA.
  * @note  DISABLE: No remap (SCL/PB6, SDA/PB7)
  * @retval None
  */
#define __HAL_AFIO_REMAP_I2C1_DISABLE() AFIO_REMAP_DISABLE(AFIO_PCFR1_I2C_RM_Msk)

/**
  * @brief Enable the remapping of USART1 alternate function.
  * @note  ENABLE: Remap     (CK/PA8-TX/PA9-RX/PA10-CTS/PA11-RTS/PA12)
  * @retval None
  */
#define __HAL_AFIO_REMAP_USART1_PARTIAL_0()  do{ AFIO_REMAP2_PARTIAL(AFIO_MAPR_USART1_REMAP_NOREMAP, AFIO_PCFR2_USART1_RM1_Msk); \
                                                 AFIO_REMAP_PARTIAL(AFIO_MAPR_USART1_REMAP_NOREMAP, AFIO_PCFR1_USART1_RM_Msk);\
                                                  }while(0u)

/**
  * @brief Enable the remapping of USART1 alternate function.
  * @note  ENABLE: Remap     (CK/PA8 -TX/PB6 -RX/PB7 -CTS/PA11-RTS/PA12)
  * @retval None
  */
#define __HAL_AFIO_REMAP_USART1_PARTIAL_1()  do{ AFIO_REMAP2_PARTIAL(AFIO_MAPR_USART1_REMAP_REMAP1, AFIO_PCFR2_USART1_RM1_Msk); \
                                                 AFIO_REMAP_PARTIAL(AFIO_MAPR_USART1_REMAP_REMAP1, AFIO_PCFR1_USART1_RM_Msk);\
                                                  }while(0u)

/**
  * @brief Enable the remapping of USART1 alternate function.
  * @note  ENABLE: Remap     (CK/PA10-TX/PB15-RX/PA8-CTS/PA5-RTS/PA9)
  * @retval None
  */
#define __HAL_AFIO_REMAP_USART1_PARTIAL_2()  do{ AFIO_REMAP2_PARTIAL(AFIO_MAPR_USART1_REMAP_REMAP2, AFIO_PCFR2_USART1_RM1_Msk); \
                                                 AFIO_REMAP_PARTIAL(AFIO_MAPR_USART1_REMAP_REMAP2, AFIO_PCFR1_USART1_RM_Msk);\
                                                  }while(0u)                                                  

/**
  * @brief Enable the remapping of USART1 alternate function.
  * @note  ENABLE: Remap     (CK/PA5-TX/PA6-RX/PA7-CTS/PC4-RTS/PC5)
  * @retval None
  */
#define __HAL_AFIO_REMAP_USART1_PARTIAL_3()  do{ AFIO_REMAP2_PARTIAL(AFIO_MAPR_USART1_REMAP_REMAP3, AFIO_PCFR2_USART1_RM1_Msk); \
                                                 AFIO_REMAP_PARTIAL(AFIO_MAPR_USART1_REMAP_REMAP3, AFIO_PCFR1_USART1_RM_Msk);\
                                                  }while(0u) 




/**
  * @brief Enable the remapping of USART2 alternate function CTS, RTS, CK, TX and RX.
  * @note  ENABLE: Remap     (CTS/PD3, RTS/PD4, TX/PD5, RX/PD6, CK/PD7)
  * @retval None
  */
#define __HAL_AFIO_REMAP_USART2_ENABLE()  AFIO_REMAP_ENABLE(AFIO_PCFR1_USART2_RM_Msk)

/**
  * @brief Disable the remapping of USART2 alternate function CTS, RTS, CK, TX and RX.
  * @note  DISABLE: No remap (CTS/PA0, RTS/PA1, TX/PA2, RX/PA3, CK/PA4)
  * @retval None
  */
#define __HAL_AFIO_REMAP_USART2_DISABLE() AFIO_REMAP_DISABLE(AFIO_PCFR1_USART2_RM_Msk)

/**
  * @brief Enable the remapping of USART3 alternate function CTS, RTS, CK, TX and RX.
  * @note  PARTIAL: Partial remap (TX/PC10, RX/PC11, CK/PC12, CTS/PB13, RTS/PB14)
  * @retval None
  */
#define __HAL_AFIO_REMAP_USART3_PARTIAL_1()  AFIO_REMAP_PARTIAL(AFIO_MAPR_USART3_REMAP_REMAP1, AFIO_PCFR1_USART3_RM_Msk)

/**
  * @brief Enable the remapping of USART3 alternate function CTS, RTS, CK, TX and RX.
  * @note  PARTIAL: Partial remap (TX/PA13, RX/PA14, CK/PD10, CTS/PD11, RTS/PD12)
  * @retval None
  */
#define __HAL_AFIO_REMAP_USART3_PARTIAL_2()  AFIO_REMAP_PARTIAL(AFIO_MAPR_USART3_REMAP_REMAP2, AFIO_PCFR1_USART3_RM_Msk)

/**
  * @brief Disable the remapping of USART3 alternate function CTS, RTS, CK, TX and RX.
  * @note  DISABLE: No remap      (TX/PB10, RX/PB11, CK/PB12, CTS/PB13, RTS/PB14)
  * @retval None
  */
#define __HAL_AFIO_REMAP_USART3_PARTIAL_0()  AFIO_REMAP_PARTIAL(AFIO_MAPR_USART3_REMAP_NOREMAP, AFIO_PCFR1_USART3_RM_Msk)

/**
  * @brief Enable the remapping of TIM1 alternate function channels 1 to 4, 1N to 3N, external trigger (ETR) and Break input (BKIN)
  * @note  ENABLE: Full remap     (ETR/PE7,  CH1/PE9, CH2/PE11, CH3/PE13, CH4/PE14, BKIN/PE15, CH1N/PE8,  CH2N/PE10, CH3N/PE12)
  * @retval None
  */
#define __HAL_AFIO_REMAP_TIM1_PARTIAL_2()  AFIO_REMAP_PARTIAL(AFIO_MAPR_TIM1_REMAP_REMAP2, AFIO_PCFR1_TIM1_RM_Msk)

/**
  * @brief Enable the remapping of TIM1 alternate function channels 1 to 4, 1N to 3N, external trigger (ETR) and Break input (BKIN)
  * @note  PARTIAL: Partial remap (ETR/PA12, CH1/PA8, CH2/PA9,  CH3/PA10, CH4/PA11, BKIN/PA6,  CH1N/PA7,  CH2N/PB0,  CH3N/PB1)
  * @retval None
  */
#define __HAL_AFIO_REMAP_TIM1_PARTIAL_1()  AFIO_REMAP_PARTIAL(AFIO_MAPR_TIM1_REMAP_REMAP1, AFIO_PCFR1_TIM1_RM_Msk)

/**
  * @brief Disable the remapping of TIM1 alternate function channels 1 to 4, 1N to 3N, external trigger (ETR) and Break input (BKIN)
  * @note  DISABLE: No remap      (ETR/PA12, CH1/PA8, CH2/PA9,  CH3/PA10, CH4/PA11, BKIN/PB12, CH1N/PB13, CH2N/PB14, CH3N/PB15)
  * @retval None
  */
#define __HAL_AFIO_REMAP_TIM1_PARTIAL_0()  AFIO_REMAP_PARTIAL(AFIO_MAPR_TIM1_REMAP_NOREMAP, AFIO_PCFR1_TIM1_RM_Msk)

/**
  * @brief Enable the remapping of TIM2 alternate function channels 1 to 4 and external trigger (ETR)
  * @note  ENABLE: Full remap       (CH1/ETR/PA15, CH2/PB3, CH3/PB10, CH4/PB11)
  * @retval None
  */
#define __HAL_AFIO_REMAP_TIM2_PARTIAL_3()  AFIO_REMAP_PARTIAL(AFIO_MAPR_TIM2_REMAP_REMAP3, AFIO_PCFR1_TIM2_RM_Msk)

/**
  * @brief Enable the remapping of TIM2 alternate function channels 1 to 4 and external trigger (ETR)
  * @note  PARTIAL_2: Partial remap (CH1/ETR/PA0,  CH2/PA1, CH3/PB10, CH4/PB11)
  * @retval None
  */
#define __HAL_AFIO_REMAP_TIM2_PARTIAL_2()  AFIO_REMAP_PARTIAL(AFIO_MAPR_TIM2_REMAP_REMAP2, AFIO_PCFR1_TIM2_RM_Msk)

/**
  * @brief Enable the remapping of TIM2 alternate function channels 1 to 4 and external trigger (ETR)
  * @note  PARTIAL_1: Partial remap (CH1/ETR/PA15, CH2/PB3, CH3/PA2,  CH4/PA3)
  * @retval None
  */
#define __HAL_AFIO_REMAP_TIM2_PARTIAL_1()  AFIO_REMAP_PARTIAL(AFIO_MAPR_TIM2_REMAP_REMAP1, AFIO_PCFR1_TIM2_RM_Msk)

/**
  * @brief Disable the remapping of TIM2 alternate function channels 1 to 4 and external trigger (ETR)
  * @note  DISABLE: No remap        (CH1/ETR/PA0,  CH2/PA1, CH3/PA2,  CH4/PA3)
  * @retval None
  */
#define __HAL_AFIO_REMAP_TIM2_PARTIAL_0()  AFIO_REMAP_PARTIAL(AFIO_MAPR_TIM2_REMAP_NOREMAP, AFIO_PCFR1_TIM2_RM_Msk)

/**
  * @brief Enable the remapping of TIM3 alternate function channels 1 to 4
  * @note  ENABLE: Full remap     (CH1/PC6, CH2/PC7, CH3/PC8, CH4/PC9)
  * @note  TIM3_ETR on PD2 is not re-mapped.
  * @retval None
  */
#define __HAL_AFIO_REMAP_TIM3_PARTIAL_2()  AFIO_REMAP_PARTIAL(AFIO_MAPR_TIM3_REMAP_REMAP2, AFIO_PCFR1_TIM3_RM_Msk)

/**
  * @brief Enable the remapping of TIM3 alternate function channels 1 to 4
  * @note  PARTIAL: Partial remap (CH1/PB4, CH2/PB5, CH3/PB0, CH4/PB1)
  * @note  TIM3_ETR on PD2 is not re-mapped.
  * @retval None
  */
#define __HAL_AFIO_REMAP_TIM3_PARTIAL_1()  AFIO_REMAP_PARTIAL(AFIO_MAPR_TIM3_REMAP_REMAP1, AFIO_PCFR1_TIM3_RM_Msk)

/**
  * @brief Disable the remapping of TIM3 alternate function channels 1 to 4
  * @note  DISABLE: No remap      (CH1/PA6, CH2/PA7, CH3/PB0, CH4/PB1)
  * @note  TIM3_ETR on PD2 is not re-mapped.
  * @retval None
  */
#define __HAL_AFIO_REMAP_TIM3_PARTIAL_0()  AFIO_REMAP_PARTIAL(AFIO_MAPR_TIM3_REMAP_NOREMAP, AFIO_PCFR1_TIM3_RM_Msk)

/**
  * @brief Enable the remapping of TIM4 alternate function channels 1 to 4.
  * @note  ENABLE: Full remap (TIM4_CH1/PD12, TIM4_CH2/PD13, TIM4_CH3/PD14, TIM4_CH4/PD15)
  * @note  TIM4_ETR on PE0 is not re-mapped.
  * @retval None
  */
#define __HAL_AFIO_REMAP_TIM4_ENABLE()  AFIO_REMAP_ENABLE(AFIO_PCFR1_TIM4_RM_Msk)

/**
  * @brief Disable the remapping of TIM4 alternate function channels 1 to 4.
  * @note  DISABLE: No remap  (TIM4_CH1/PB6,  TIM4_CH2/PB7,  TIM4_CH3/PB8,  TIM4_CH4/PB9)
  * @note  TIM4_ETR on PE0 is not re-mapped.
  * @retval None
  */
#define __HAL_AFIO_REMAP_TIM4_DISABLE() AFIO_REMAP_DISABLE(AFIO_PCFR1_TIM4_RM_Msk)

/**
  * @brief Enable or disable the remapping of CAN alternate function CAN_RX and CAN_TX in devices with a single CAN interface.
  * @note  CASE 1: CAN_RX mapped to PA11, CAN_TX mapped to PA12
  * @retval None
  */
#define __HAL_AFIO_REMAP_CAN1_PARTIAL_0()  AFIO_REMAP_PARTIAL(AFIO_MAPR_CAN1_REMAP_NOREMAP, AFIO_PCFR1_CAN1_RM_Msk)

/**
  * @brief Enable or disable the remapping of CAN alternate function CAN_RX and CAN_TX in devices with a single CAN interface.
  * @note  CASE 2: CAN_RX mapped to PB8,  CAN_TX mapped to PB9 (not available on 36-pin package)
  * @retval None
  */
#define __HAL_AFIO_REMAP_CAN1_PARTIAL_1()  AFIO_REMAP_PARTIAL(AFIO_MAPR_CAN1_REMAP_REMAP1, AFIO_PCFR1_CAN1_RM_Msk)

/**
  * @brief Enable or disable the remapping of CAN alternate function CAN_RX and CAN_TX in devices with a single CAN interface.
  * @note  CASE 3: CAN_RX mapped to PD0,  CAN_TX mapped to PD1
  * @retval None
  */
#define __HAL_AFIO_REMAP_CAN1_PARTIAL_2()  AFIO_REMAP_PARTIAL(AFIO_MAPR_CAN1_REMAP_REMAP2, AFIO_PCFR1_CAN1_RM_Msk)

/**
  * @brief Enable the remapping of PD0 and PD1. When the HSE oscillator is not used
  *        (application running on internal 8 MHz RC) PD0 and PD1 can be mapped on OSC_IN and
  *        OSC_OUT. This is available only on 36, 48 and 64 pins packages (PD0 and PD1 are available
  *        on 100-pin and 144-pin packages, no need for remapping).
  * @note  ENABLE: PD0 remapped on OSC_IN, PD1 remapped on OSC_OUT.
  * @retval None
  */
#define __HAL_AFIO_REMAP_PD01_ENABLE()  AFIO_REMAP_ENABLE(AFIO_PCFR1_PD0PD1_RM_Msk)

/**
  * @brief Disable the remapping of PD0 and PD1. When the HSE oscillator is not used
  *        (application running on internal 8 MHz RC) PD0 and PD1 can be mapped on OSC_IN and
  *        OSC_OUT. This is available only on 36, 48 and 64 pins packages (PD0 and PD1 are available
  *        on 100-pin and 144-pin packages, no need for remapping).
  * @note  DISABLE: No remapping of PD0 and PD1
  * @retval None
  */
#define __HAL_AFIO_REMAP_PD01_DISABLE() AFIO_REMAP_DISABLE(AFIO_PCFR1_PD0PD1_RM_Msk)


/**
  * @brief Enable the remapping of TIM5CH4.
  * @note  ENABLE: LSI internal clock is connected to TIM5_CH4 input for calibration purpose.
  * @note  This function is available only in high density value line devices.
  * @retval None
  */
#define __HAL_AFIO_REMAP_TIM5CH4_ENABLE()  AFIO_REMAP_ENABLE(AFIO_PCFR1_TIM5CH4_RM_Msk)

/**
  * @brief Disable the remapping of TIM5CH4.
  * @note  DISABLE: TIM5_CH4 is connected to PA3
  * @note  This function is available only in high density value line devices.
  * @retval None
  */
#define __HAL_AFIO_REMAP_TIM5CH4_DISABLE() AFIO_REMAP_DISABLE(AFIO_PCFR1_TIM5CH4_RM_Msk)

/**
  * @brief Enable the Serial wire JTAG configuration
  * @note  ENABLE: Full SWJ (JTAG-DP + SW-DP): Reset State
  * @retval None
  */
#define __HAL_AFIO_REMAP_SWJ_ENABLE()  AFIO_DBGAFR_CONFIG(AFIO_MAPR_SWJ_CFG_RESET)

/**
  * @brief Disable the Serial wire JTAG configuration
  * @note  DISABLE: JTAG-DP Disabled and SW-DP Disabled
  * @retval None
  */
#define __HAL_AFIO_REMAP_SWJ_DISABLE()  AFIO_DBGAFR_CONFIG(AFIO_MAPR_SWJ_CFG_DISABLE)


/**
  * @brief Control of TIM2_ITR1 internal mapping.
  * @note  TO_ETH: Connect TIM2_ITR1 internally to the Ethernet PTP output for calibration purposes.
  * @note  This bit is available only in connectivity line devices and is reserved otherwise.
  * @retval None
  */
#define __HAL_AFIO_TIM2ITR1_TO_ETH() AFIO_REMAP_DISABLE(AFIO_PCFR1_TIM2ITR1_RM_Msk)

/**
  * @brief Enable the remapping of MII_RMII_SEL.
  * @note  This bit is available only in connectivity line devices and is reserved otherwise.
  * @retval None
  */
#define __HAL_AFIO_MII_RMII_SEL_ENABLE()  AFIO_REMAP_ENABLE(AFIO_PCFR1_MII_RMII_SEL_Msk)

/**
  * @brief Disable the remapping of MII_RMII_SEL .
  * @note  This bit is available only in connectivity line devices and is reserved otherwise.
  * @retval None
  */
#define __HAL_AFIO_MII_RMII_SEL_DISABLE() AFIO_REMAP_DISABLE(AFIO_PCFR1_MII_RMII_SEL_Msk)

/**
  * @brief Enable the remapping of ETH_PTP_PPS.
  * @note  This bit is available only in connectivity line devices and is reserved otherwise.
  * @retval None
  */
#define __HAL_AFIO_ETH_PTP_PPS_ENABLE()  AFIO_REMAP_ENABLE(AFIO_PCFR1_PTP_PPS_RM_Msk)

/**
  * @brief Disable the remapping of ETH_PTP_PPS.
  * @note  This bit is available only in connectivity line devices and is reserved otherwise.
  * @retval None
  */
#define __HAL_AFIO_ETH_PTP_PPS_DISABLE() AFIO_REMAP_DISABLE(AFIO_PCFR1_PTP_PPS_RM_Msk)


/**
  * @brief Enable the remapping of USART4 alternate function .
  * @note  TX/PE0--RX/PE1
  * @retval None
  */
#define __HAL_AFIO_REMAP_USART4_PARTIAL_2()  AFIO_REMAP2_PARTIAL(AFIO_MAPR_USART4_REMAP_REMAP2, AFIO_PCFR2_USART4_RM_Msk)

/**
  * @brief remapping of USART4 alternate function .
  * @note  TX/PB0-RX/PB1
  * @retval None
  */
#define __HAL_AFIO_REMAP_USART4_PARTIAL_1()  AFIO_REMAP2_PARTIAL(AFIO_MAPR_USART4_REMAP_REMAP1, AFIO_PCFR2_USART4_RM_Msk)

/**
  * @brief Disable the remapping of USART4 alternate function .
  * @note  TX/PC10-RX/PC11
  * @retval None
  */
#define __HAL_AFIO_REMAP_USART4_PARTIAL_0()  AFIO_REMAP2_PARTIAL(AFIO_MAPR_USART4_REMAP_NOREMAP, AFIO_PCFR2_USART4_RM_Msk)


/**
  * @}
  */

/**
  * @}
  */

/** @defgroup GPIOEx_Private_Macros GPIOEx Private Macros
  * @{
  */
#define AFIO_REMAP_ENABLE(REMAP_PIN)       do{ uint32_t tmpreg = AFIO->PCFR1; \
                                               tmpreg |= AFIO_PCFR1_SW_CFG_Msk;  \
                                               tmpreg |= REMAP_PIN;          \
                                               AFIO->PCFR1 = tmpreg;          \
                                               }while(0u)

#define AFIO_REMAP_DISABLE(REMAP_PIN)      do{ uint32_t tmpreg = AFIO->PCFR1;  \
                                               tmpreg |= AFIO_PCFR1_SW_CFG_Msk;   \
                                               tmpreg &= ~REMAP_PIN;          \
                                               AFIO->PCFR1 = tmpreg;           \
                                               }while(0u)

#define AFIO_REMAP_PARTIAL(REMAP_PIN, REMAP_PIN_MASK) do{ uint32_t tmpreg = AFIO->PCFR1; \
                                                          tmpreg &= ~REMAP_PIN_MASK;    \
                                                          tmpreg |= AFIO_PCFR1_SW_CFG_Msk;  \
                                                          tmpreg |= REMAP_PIN;          \
                                                          AFIO->PCFR1 = tmpreg;           \
                                                          }while(0u)

#define AFIO_DBGAFR_CONFIG(DBGAFR_SWJCFG)  do{ uint32_t tmpreg = AFIO->PCFR1;     \
                                               tmpreg &= ~AFIO_MAPR_SWJ_CFG_Msk; \
                                               tmpreg |= DBGAFR_SWJCFG;          \
                                               AFIO->PCFR1 = tmpreg;              \
                                               }while(0u)

#define AFIO_REMAP2_ENABLE(REMAP_PIN)       do{ uint32_t tmpreg = AFIO->PCFR2; \
                                               tmpreg |= REMAP_PIN;          \
                                               AFIO->PCFR2 = tmpreg;          \
                                               }while(0u)

#define AFIO_REMAP2_DISABLE(REMAP_PIN)      do{ uint32_t tmpreg = AFIO->PCFR2;  \
                                               tmpreg &= ~REMAP_PIN;          \
                                               AFIO->PCFR2 = tmpreg;           \
                                               }while(0u)

#define AFIO_REMAP2_PARTIAL(REMAP_PIN, REMAP_PIN_MASK) do{ uint32_t tmpreg = AFIO->PCFR2; \
                                                          tmpreg &= ~REMAP_PIN_MASK;    \
                                                          tmpreg |= REMAP_PIN;          \
                                                          AFIO->PCFR2 = tmpreg;           \
                                                          }while(0u)

  
                                             

/**
  * @}
  */

/* Exported macro ------------------------------------------------------------*/
/* Exported functions --------------------------------------------------------*/

/** @addtogroup GPIOx_Exported_Functions
  * @{
  */

/** @addtogroup GPIOx_Exported_Functions_Group1
  * @{
  */
void HAL_GPIOx_ConfigEventout(uint32_t GPIO_PortSource, uint32_t GPIO_PinSource);


/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

#endif /* __ch32v20x_HAL_GPIO_EX_H */

