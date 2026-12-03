/**
  ******************************************************************************
  * @file    ch32v20x_hal_pwr.h
  * @author  MCU Application Team
  * @brief   Header file of the PWR HAL module.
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
#ifndef CH32V20X_HAL_PWR_H
#define CH32V20X_HAL_PWR_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "ch32v20x_hal_def.h"

/* Optional Stop entry placement, selected in ch32v20x_hal_conf.h.
   When enabled, the linker/startup must load .RamFunc into executable SRAM.
   Register programming and WFI/WFE behavior are unchanged. */
#ifndef HAL_PWR_STOP_MODE_RAM
#define HAL_PWR_STOP_MODE_RAM 0U
#endif
#if (HAL_PWR_STOP_MODE_RAM != 0U) && (HAL_PWR_STOP_MODE_RAM != 1U)
#error "HAL_PWR_STOP_MODE_RAM must be 0 or 1"
#endif


/** @addtogroup ch32v20x_HAL_Driver
  * @{
  */
/** @defgroup PWR PWR
  * @brief PWR HAL module driver
  * @{
  */
/* Exported types ------------------------------------------------------------*/
/** @defgroup PWR_Exported_Types PWR Exported Types
  * @{
  */
/**
  * @brief PVD configuration structure definition.
  */
typedef struct
{
  uint32_t PVDLevel; /*!< PVD threshold selection, a value of @ref PWR_PVD_Detection_Level. */
  uint32_t Mode;     /*!< EXTI mode, a value of @ref PWR_PVD_Mode. */
} PWR_PVDTypeDef;
/** @} */

/* Exported constants --------------------------------------------------------*/
/** @defgroup PWR_Exported_Constants PWR Exported Constants
  * @{
  */
/** @defgroup PWR_PVD_Detection_Level PVD Detection Level
  * @note Threshold voltages depend on VLEVEL; see the device datasheet and
  *       reference manual PWR_CTLR.PLS table. Levels are hardware codes.
  * @{
  */
#define PWR_PVD_LEVEL_0                     (0UL << PWR_CTLR_PLS_Pos)
#define PWR_PVD_LEVEL_1                     (1UL << PWR_CTLR_PLS_Pos)
#define PWR_PVD_LEVEL_2                     (2UL << PWR_CTLR_PLS_Pos)
#define PWR_PVD_LEVEL_3                     (3UL << PWR_CTLR_PLS_Pos)
#define PWR_PVD_LEVEL_4                     (4UL << PWR_CTLR_PLS_Pos)
#define PWR_PVD_LEVEL_5                     (5UL << PWR_CTLR_PLS_Pos)
#define PWR_PVD_LEVEL_6                     (6UL << PWR_CTLR_PLS_Pos)
#define PWR_PVD_LEVEL_7                     (7UL << PWR_CTLR_PLS_Pos)
/** @} */

/** @defgroup PWR_Regulator_state_in_STOP_mode Stop Regulator
  * @{
  */
#define PWR_MAINREGULATOR_ON                0x00000000U
#define PWR_LOWPOWERREGULATOR_ON            PWR_CTLR_LPDS_Msk
/** @} */

/** @defgroup PWR_SLEEP_mode_entry Sleep Entry
  * @{
  */
#define PWR_SLEEPENTRY_WFI                  0x01U
#define PWR_SLEEPENTRY_WFE                  0x02U
/** @} */

/** @defgroup PWR_STOP_mode_entry Stop Entry
  * @{
  */
#define PWR_STOPENTRY_WFI                   0x01U
#define PWR_STOPENTRY_WFE                   0x02U
/** @} */

/** @defgroup PWR_WakeUp_Pins Wakeup Pin
  * @{
  */
#define PWR_WAKEUP_PIN1                     PWR_CSR_EWUP_Msk
/** @} */

/** @defgroup PWR_Flag Status Flags
  * @{
  */
#define PWR_FLAG_WU                         PWR_CSR_WUF_Msk
#define PWR_FLAG_SB                         PWR_CSR_SBF_Msk
#define PWR_FLAG_PVDO                       PWR_CSR_PVDO_Msk
/** @} */

/** @defgroup PWR_PVD_Mode PVD EXTI Mode
  * @{
  */
#define PWR_PVD_MODE_NORMAL                 0x00000000U
#define PWR_PVD_MODE_IT_RISING              0x00010001U
#define PWR_PVD_MODE_IT_FALLING             0x00010002U
#define PWR_PVD_MODE_IT_RISING_FALLING      0x00010003U
#define PWR_PVD_MODE_EVENT_RISING           0x00020001U
#define PWR_PVD_MODE_EVENT_FALLING          0x00020002U
#define PWR_PVD_MODE_EVENT_RISING_FALLING   0x00020003U
/** @} */

/** @} */

/* Private constants ---------------------------------------------------------*/
#define PWR_PVD_EXTI_LINE                   EXTI_INTENR_MR16_Msk

/* Exported macros -----------------------------------------------------------*/
/** @defgroup PWR_Exported_Macros PWR Exported Macros
  * @{
  */
/**
  * @brief  Check a PWR status flag.
  * @param  __FLAG__ PWR_FLAG_WU, PWR_FLAG_SB or PWR_FLAG_PVDO.
  * @retval Nonzero if the selected flag is set, zero otherwise.
  */
#define __HAL_PWR_GET_FLAG(__FLAG__)                ((PWR->CSR & (__FLAG__)) == (__FLAG__))
/**
  * @brief  Clear the wakeup and/or Standby flag.
  * @param  __FLAG__ PWR_FLAG_WU, PWR_FLAG_SB or their bitwise combination.
  * @note   PWR_FLAG_PVDO is read-only and must not be passed to this macro.
  * @retval None
  */
#define __HAL_PWR_CLEAR_FLAG(__FLAG__)              SET_BIT(PWR->CTLR, ((__FLAG__) << 2U))

/** @brief Enable PVD interrupt requests on EXTI line 16. */
#define __HAL_PWR_PVD_EXTI_ENABLE_IT()              SET_BIT(EXTI->INTENR, EXTI_INTENR_MR16_Msk)

/** @brief Disable PVD interrupt requests on EXTI line 16. */
#define __HAL_PWR_PVD_EXTI_DISABLE_IT()             CLEAR_BIT(EXTI->INTENR, EXTI_INTENR_MR16_Msk)

/** @brief Enable PVD event requests on EXTI line 16. */
#define __HAL_PWR_PVD_EXTI_ENABLE_EVENT()           SET_BIT(EXTI->EVENR, EXTI_EVENR_MR16_Msk)

/** @brief Disable PVD event requests on EXTI line 16. */
#define __HAL_PWR_PVD_EXTI_DISABLE_EVENT()          CLEAR_BIT(EXTI->EVENR, EXTI_EVENR_MR16_Msk)

/** @brief Enable the rising trigger on PVDO (supply falling below threshold). */
#define __HAL_PWR_PVD_EXTI_ENABLE_RISING_EDGE()     SET_BIT(EXTI->RTENR, EXTI_RTENR_TR16_Msk)

/** @brief Disable the rising trigger on PVDO. */
#define __HAL_PWR_PVD_EXTI_DISABLE_RISING_EDGE()    CLEAR_BIT(EXTI->RTENR, EXTI_RTENR_TR16_Msk)

/** @brief Enable the falling trigger on PVDO (supply rising above threshold). */
#define __HAL_PWR_PVD_EXTI_ENABLE_FALLING_EDGE()    SET_BIT(EXTI->FTENR, EXTI_FTENR_TR16_Msk)

/** @brief Disable the falling trigger on PVDO. */
#define __HAL_PWR_PVD_EXTI_DISABLE_FALLING_EDGE()   CLEAR_BIT(EXTI->FTENR, EXTI_FTENR_TR16_Msk)
/** @brief Enable both PVD edge triggers without changing interrupt/event masks. */
#define __HAL_PWR_PVD_EXTI_ENABLE_RISING_FALLING_EDGE()  do { \
    __HAL_PWR_PVD_EXTI_ENABLE_RISING_EDGE();                  \
    __HAL_PWR_PVD_EXTI_ENABLE_FALLING_EDGE();                 \
  } while (0U)
/** @brief Disable both PVD edge triggers. */
#define __HAL_PWR_PVD_EXTI_DISABLE_RISING_FALLING_EDGE() do { \
    __HAL_PWR_PVD_EXTI_DISABLE_RISING_EDGE();                 \
    __HAL_PWR_PVD_EXTI_DISABLE_FALLING_EDGE();                \
  } while (0U)

/** @brief Get the EXTI line 16 pending flag. */
#define __HAL_PWR_PVD_EXTI_GET_FLAG()               READ_BIT(EXTI->INTFR, EXTI_INTFR_IF16_Msk)

/** @brief Clear only the EXTI line 16 pending flag by writing one. */
#define __HAL_PWR_PVD_EXTI_CLEAR_FLAG()             WRITE_REG(EXTI->INTFR, EXTI_INTFR_IF16_Msk)

/** @brief Generate a software request on EXTI line 16. */
#define __HAL_PWR_PVD_EXTI_GENERATE_SWIT()          SET_BIT(EXTI->SWIEVR, EXTI_SWIEVR_SWIER16_Msk)
/** @} */

/* Private macros ------------------------------------------------------------*/
#define IS_PWR_PVD_LEVEL(LEVEL)  (((LEVEL) & ~PWR_CTLR_PLS_Msk) == 0U)
#define IS_PWR_REGULATOR(REG)    (((REG) == PWR_MAINREGULATOR_ON) || \
                                 ((REG) == PWR_LOWPOWERREGULATOR_ON))
#define IS_PWR_STOP_ENTRY(ENTRY) (((ENTRY) == PWR_STOPENTRY_WFI) || \
                                 ((ENTRY) == PWR_STOPENTRY_WFE))
#define IS_PWR_SLEEP_ENTRY(ENTRY) (((ENTRY) == PWR_SLEEPENTRY_WFI) || \
                                  ((ENTRY) == PWR_SLEEPENTRY_WFE))
#define IS_PWR_WAKEUP_PIN(PIN)   ((PIN) == PWR_WAKEUP_PIN1)
#define IS_PWR_PVD_MODE(MODE)    (((MODE) == PWR_PVD_MODE_NORMAL) || \
                                ((MODE) == PWR_PVD_MODE_IT_RISING) || \
                                ((MODE) == PWR_PVD_MODE_IT_FALLING) || \
                                ((MODE) == PWR_PVD_MODE_IT_RISING_FALLING) || \
                                ((MODE) == PWR_PVD_MODE_EVENT_RISING) || \
                                ((MODE) == PWR_PVD_MODE_EVENT_FALLING) || \
                                ((MODE) == PWR_PVD_MODE_EVENT_RISING_FALLING))

/* Exported functions --------------------------------------------------------*/
/** @addtogroup PWR_Exported_Functions
  * @{
  */
void HAL_PWR_DeInit(void);
void HAL_PWR_EnableBkUpAccess(void);
void HAL_PWR_DisableBkUpAccess(void);
void HAL_PWR_EnablePVD(void);
void HAL_PWR_DisablePVD(void);
void HAL_PWR_EnableWakeUpPin(uint32_t WakeUpPinx);
void HAL_PWR_DisableWakeUpPin(uint32_t WakeUpPinx);
void HAL_PWR_ConfigPVD(PWR_PVDTypeDef *sConfigPVD);
void HAL_PWR_PVD_IRQHandler(void);
void HAL_PWR_PVDCallback(void);
void HAL_PWR_EnterSLEEPMode(uint8_t SLEEPEntry);
void HAL_PWR_EnterSTOPMode(uint32_t Regulator, uint8_t STOPEntry);
void HAL_PWR_EnterSTANDBYMode(void);
void HAL_PWR_EnterSTOPMode_RAM_LV(uint32_t Regulator, uint8_t STOPEntry);
void HAL_PWR_EnterSTANDBYMode_RAM(void);
void HAL_PWR_EnterSTANDBYMode_RAM_LV(void);
void HAL_PWR_EnterSTANDBYMode_RAM_VBAT_EN(void);
void HAL_PWR_EnterSTANDBYMode_RAM_LV_VBAT_EN(void);

/** @} */
/** @} */
/** @} */

#ifdef __cplusplus
}
#endif
#endif /* CH32V20X_HAL_PWR_H */
