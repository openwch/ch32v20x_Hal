/**
  ******************************************************************************
  * @file    ch32v20x_hal_pwr.c
  * @brief   PWR HAL module driver.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2017 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  ******************************************************************************
  * Adapted for CH32V20x using the WCH reference manual and peripheral library.
  * Copyright (c) 2021 Nanjing Qinheng Microelectronics Co., Ltd.
  * This software (modified or not) and binary are used for microcontrollers
  * manufactured by Nanjing Qinheng Microelectronics.
  *
  * This driver follows STM32 HAL conventions with CH32V20x-specific registers
  * and low-power controls. It supports CH32V20x_D6, CH32V20x_D8 and CH32V20x_D8W.
  ******************************************************************************
  */
/**
  @verbatim
  ============================================================================
                      ##### How to use this driver #####
  ============================================================================
  [..]
    (#) Enable the PWR clock with __HAL_RCC_PWR_CLK_ENABLE() before register access.
    (#) Configure PVD level 0..7 and its EXTI mode with HAL_PWR_ConfigPVD(), then
        enable the detector with HAL_PWR_EnablePVD(). Threshold voltages depend
        on the device VLEVEL; refer to the device electrical characteristics.
        For interrupts, enable PVD_IRQn and call HAL_PWR_PVD_IRQHandler() from
        the interrupt handler. Override HAL_PWR_PVDCallback() in the application.
    (#) Enable backup-domain write access before modifying protected RTC/backup
        registers. HAL_PWR_DeInit() does not reset the backup domain or clear
        the SRAM retention controls in CTLR[20:16].
    (#) Configure wakeup sources before Sleep, Stop or Standby entry. The caller
        manages periodic interrupts, including the HAL tick. The WCH __WFI()
        and __WFE() intrinsics provide the core instruction/event sequence;
        this driver does not duplicate it or clear application EXTI requests.
    (#) Restore the application clocks after Stop (HSI is used on wakeup).
        RAM low-voltage entry requires the low-power regulator (LPDS = 1).
    (#) Standby wakeup resets the MCU. The ordinary Standby function disables
        retention; the RAM variants explicitly select VDD or VBAT retention.
        D6: the available SRAM in the 20-Kbyte region starting at 0x20000000.
        D8/D8W: the first 32 Kbytes, with both 2-Kbyte and 30-Kbyte banks enabled.
        Retained objects must be excluded from startup initialization (NOLOAD).
  @endverbatim
  */

/* Includes ------------------------------------------------------------------*/
#include "ch32v20x_hal.h"

#ifdef HAL_PWR_MODULE_ENABLED
/** @addtogroup ch32v20x_HAL_Driver
  * @{
  */
/** @addtogroup PWR
  * @{
  */

/* Private constants ---------------------------------------------------------*/
#if defined(CH32V20x_D8) || defined(CH32V20x_D8W)
#define PWR_RAM_RETENTION_MASK      (PWR_CTLR_R2KSTY_Msk | PWR_CTLR_R30KSTY_Msk)
#define PWR_RAM_VBAT_MASK           (PWR_CTLR_R2KVBAT_Msk | PWR_CTLR_R30KVBAT_Msk)
#else
#define PWR_RAM_RETENTION_MASK      PWR_CTLR_R2KSTY_Msk
#define PWR_RAM_VBAT_MASK           PWR_CTLR_R2KVBAT_Msk
#endif

#define PWR_PVD_MODE_IT_MASK        0x00010000U
#define PWR_PVD_MODE_EVENT_MASK     0x00020000U
#define PWR_PVD_RISING_EDGE_MASK    0x00000001U
#define PWR_PVD_FALLING_EDGE_MASK   0x00000002U

/* Exported functions --------------------------------------------------------*/
/** @defgroup PWR_Exported_Functions PWR Exported Functions
  * @{
  */
/**
  * @brief  Reset the PWR peripheral.
  * @note   Peripheral reset leaves the SRAM retention controls and RAMLV unchanged.
  *         This function does not reset the backup domain.
  * @retval None
  */
void HAL_PWR_DeInit(void)
{
  __HAL_RCC_PWR_FORCE_RESET();
  __HAL_RCC_PWR_RELEASE_RESET();
}

/**
  * @brief  Enable write access to the backup domain.
  * @retval None
  */
void HAL_PWR_EnableBkUpAccess(void)
{
  SET_BIT(PWR->CTLR, PWR_CTLR_DBP_Msk);
}

/**
  * @brief  Disable write access to the backup domain.
  * @retval None
  */
void HAL_PWR_DisableBkUpAccess(void)
{
  CLEAR_BIT(PWR->CTLR, PWR_CTLR_DBP_Msk);
}

/**
  * @brief  Enable PVD.
  * @retval None
  */
void HAL_PWR_EnablePVD(void)
{
  SET_BIT(PWR->CTLR, PWR_CTLR_PVDE_Msk);
}

/**
  * @brief  Disable PVD.
  * @retval None
  */
void HAL_PWR_DisablePVD(void)
{
  CLEAR_BIT(PWR->CTLR, PWR_CTLR_PVDE_Msk);
}

/**
  * @brief  Enable the standby wake-up pin.
  * @note   Enabling WKUP forces PA0 into input pull-down mode.
  * @param  WakeUpPinx PWR_WAKEUP_PIN1 (PA0/WKUP).
  * @retval None
  */
void HAL_PWR_EnableWakeUpPin(uint32_t WakeUpPinx)
{
  assert_param(IS_PWR_WAKEUP_PIN(WakeUpPinx));
  SET_BIT(PWR->CSR, WakeUpPinx);
}

/**
  * @brief  Disable the standby wake-up pin.
  * @param  WakeUpPinx PWR_WAKEUP_PIN1 (PA0/WKUP).
  * @retval None
  */
void HAL_PWR_DisableWakeUpPin(uint32_t WakeUpPinx)
{
  assert_param(IS_PWR_WAKEUP_PIN(WakeUpPinx));
  CLEAR_BIT(PWR->CSR, WakeUpPinx);
}

/**
  * @brief  Configure the PVD threshold and EXTI line 16.
  * @param  sConfigPVD Pointer to a PWR_PVDTypeDef configuration structure.
  * @note   EXTI edges refer to PVDO: a rising edge indicates falling supply
  *         voltage. This function does not enable PVD or clear a pending event.
  * @retval None
  */
void HAL_PWR_ConfigPVD(PWR_PVDTypeDef *sConfigPVD)
{
  assert_param(sConfigPVD != NULL);
  if (sConfigPVD == NULL)
  {
    return;
  }
  assert_param(IS_PWR_PVD_LEVEL(sConfigPVD->PVDLevel));
  assert_param(IS_PWR_PVD_MODE(sConfigPVD->Mode));
  MODIFY_REG(PWR->CTLR, PWR_CTLR_PLS_Msk, sConfigPVD->PVDLevel);
  __HAL_PWR_PVD_EXTI_DISABLE_IT();
  __HAL_PWR_PVD_EXTI_DISABLE_EVENT();
  __HAL_PWR_PVD_EXTI_DISABLE_RISING_EDGE();
  __HAL_PWR_PVD_EXTI_DISABLE_FALLING_EDGE();
  if ((sConfigPVD->Mode & PWR_PVD_MODE_IT_MASK) != 0U)
  {
    __HAL_PWR_PVD_EXTI_ENABLE_IT();
  }
  if ((sConfigPVD->Mode & PWR_PVD_MODE_EVENT_MASK) != 0U)
  {
    __HAL_PWR_PVD_EXTI_ENABLE_EVENT();
  }
  if ((sConfigPVD->Mode & PWR_PVD_RISING_EDGE_MASK) != 0U)
  {
    __HAL_PWR_PVD_EXTI_ENABLE_RISING_EDGE();
  }
  if ((sConfigPVD->Mode & PWR_PVD_FALLING_EDGE_MASK) != 0U)
  {
    __HAL_PWR_PVD_EXTI_ENABLE_FALLING_EDGE();
  }
}

/**
  * @brief  Handle the PVD interrupt.
  * @retval None
  */
void HAL_PWR_PVD_IRQHandler(void)
{
  if ((__HAL_PWR_PVD_EXTI_GET_FLAG() != 0U) && (READ_BIT(EXTI->INTENR, PWR_PVD_EXTI_LINE) != 0U))
  {
    __HAL_PWR_PVD_EXTI_CLEAR_FLAG();
    HAL_PWR_PVDCallback();
  }
}

/**
  * @brief  PVD callback.
  * @retval None
  */
__weak void HAL_PWR_PVDCallback(void)
{
  /* This function can be implemented in the user application. */
}

/**
  * @brief  Enter Sleep mode.
  * @note   Enable the PWR clock first. This function clears PDDS and SLEEPDEEP.
  *         The WCH core intrinsic performs the WFI or WFE entry sequence.
  * @param  SLEEPEntry PWR_SLEEPENTRY_WFI or PWR_SLEEPENTRY_WFE.
  * @retval None
  */
void HAL_PWR_EnterSLEEPMode(uint8_t SLEEPEntry)
{
  assert_param(IS_PWR_SLEEP_ENTRY(SLEEPEntry));
  CLEAR_BIT(NVIC->SCTLR, PFIC_SCTLR_SLEEPDEEP_Msk);
  CLEAR_BIT(PWR->CTLR, PWR_CTLR_PDDS_Msk);
  if (SLEEPEntry == PWR_SLEEPENTRY_WFI)
  {
    __WFI();
  }
  else
  {
    __WFE();
  }
}

/**
  * @brief  Enter Stop mode.
  * @note   Restore the system clock after wake-up. This function explicitly
  *         selects RAMLV rather than inheriting a previous low-voltage setting.
  * @param  Regulator PWR_MAINREGULATOR_ON or PWR_LOWPOWERREGULATOR_ON.
  * @param  STOPEntry PWR_STOPENTRY_WFI or PWR_STOPENTRY_WFE.
  * @retval None
  */
#if (HAL_PWR_STOP_MODE_RAM == 1U)
__RAM_FUNC
#endif
void HAL_PWR_EnterSTOPMode(uint32_t Regulator, uint8_t STOPEntry)
{
  assert_param(IS_PWR_REGULATOR(Regulator));
  assert_param(IS_PWR_STOP_ENTRY(STOPEntry));
  MODIFY_REG(PWR->CTLR, PWR_CTLR_PDDS_Msk | PWR_CTLR_LPDS_Msk | PWR_CTLR_RAMLV_Msk, Regulator);
  SET_BIT(NVIC->SCTLR, PFIC_SCTLR_SLEEPDEEP_Msk);
  if (STOPEntry == PWR_STOPENTRY_WFI)
  {
    __WFI();
  }
  else
  {
    __WFE();
  }
  CLEAR_BIT(NVIC->SCTLR, PFIC_SCTLR_SLEEPDEEP_Msk);
}

/**
  * @brief  Enter Standby mode without RAM retention.
  * @note   The device SRAM retention controls and RAMLV are cleared on each entry.
  * @retval None
  */
void HAL_PWR_EnterSTANDBYMode(void)
{
  MODIFY_REG(PWR->CTLR, PWR_RAM_RETENTION_MASK | PWR_RAM_VBAT_MASK |
             PWR_CTLR_RAMLV_Msk | PWR_CTLR_LPDS_Msk,
             PWR_CTLR_PDDS_Msk | PWR_CTLR_CWUF_Msk);
  SET_BIT(NVIC->SCTLR, PFIC_SCTLR_SLEEPDEEP_Msk);
  __WFI();
}

/**
  * @brief  Enter Stop mode with RAM low-voltage retention.
  * @note   Restore the system clock after wake-up. This function explicitly
  *         selects RAMLV rather than inheriting a previous low-voltage setting.
  * @param  Regulator Must be PWR_LOWPOWERREGULATOR_ON.
  * @param  STOPEntry PWR_STOPENTRY_WFI or PWR_STOPENTRY_WFE.
  * @retval None
  */
void HAL_PWR_EnterSTOPMode_RAM_LV(uint32_t Regulator, uint8_t STOPEntry)
{
  assert_param(IS_PWR_REGULATOR(Regulator));
  assert_param(IS_PWR_STOP_ENTRY(STOPEntry));
  assert_param(Regulator == PWR_LOWPOWERREGULATOR_ON);
  MODIFY_REG(PWR->CTLR, PWR_CTLR_PDDS_Msk | PWR_CTLR_LPDS_Msk | PWR_CTLR_RAMLV_Msk,
             Regulator | PWR_CTLR_RAMLV_Msk);
  SET_BIT(NVIC->SCTLR, PFIC_SCTLR_SLEEPDEEP_Msk);
  if (STOPEntry == PWR_STOPENTRY_WFI)
  {
    __WFI();
  }
  else
  {
    __WFE();
  }
  CLEAR_BIT(NVIC->SCTLR, PFIC_SCTLR_SLEEPDEEP_Msk);
}

/**
  * @brief  Enter Standby mode with normal-voltage SRAM retention from VDD.
  * @note   This function selects retention for all device-supported banks.
  *         Retained objects must be excluded from startup initialization.
  * @retval None
  */
void HAL_PWR_EnterSTANDBYMode_RAM(void)
{
  MODIFY_REG(PWR->CTLR, PWR_RAM_RETENTION_MASK | PWR_RAM_VBAT_MASK |
             PWR_CTLR_RAMLV_Msk | PWR_CTLR_LPDS_Msk,
             PWR_CTLR_PDDS_Msk | PWR_CTLR_CWUF_Msk | PWR_RAM_RETENTION_MASK);
  SET_BIT(NVIC->SCTLR, PFIC_SCTLR_SLEEPDEEP_Msk);
  __WFI();
}

/**
  * @brief  Enter Standby mode with low-voltage SRAM retention from VDD.
  * @note   LPDS is set because RAMLV is effective only when LPDS = 1.
  * @note   This function selects retention for all device-supported banks.
  *         Retained objects must be excluded from startup initialization.
  * @retval None
  */
void HAL_PWR_EnterSTANDBYMode_RAM_LV(void)
{
  MODIFY_REG(PWR->CTLR, PWR_RAM_RETENTION_MASK | PWR_RAM_VBAT_MASK |
             PWR_CTLR_RAMLV_Msk | PWR_CTLR_LPDS_Msk,
             PWR_CTLR_PDDS_Msk | PWR_CTLR_CWUF_Msk | PWR_RAM_RETENTION_MASK |
             PWR_CTLR_RAMLV_Msk | PWR_CTLR_LPDS_Msk);
  SET_BIT(NVIC->SCTLR, PFIC_SCTLR_SLEEPDEEP_Msk);
  __WFI();
}

/**
  * @brief  Enter Standby mode with normal-voltage SRAM retention from VBAT.
  * @note   This function selects retention for all device-supported banks.
  *         Retained objects must be excluded from startup initialization.
  * @retval None
  */
void HAL_PWR_EnterSTANDBYMode_RAM_VBAT_EN(void)
{
  MODIFY_REG(PWR->CTLR, PWR_RAM_RETENTION_MASK | PWR_RAM_VBAT_MASK |
             PWR_CTLR_RAMLV_Msk | PWR_CTLR_LPDS_Msk,
             PWR_CTLR_PDDS_Msk | PWR_CTLR_CWUF_Msk | PWR_RAM_VBAT_MASK);
  SET_BIT(NVIC->SCTLR, PFIC_SCTLR_SLEEPDEEP_Msk);
  __WFI();
}

/**
  * @brief  Enter Standby mode with low-voltage SRAM retention from VBAT.
  * @note   LPDS is set because RAMLV is effective only when LPDS = 1.
  * @note   This function selects retention for all device-supported banks.
  *         Retained objects must be excluded from startup initialization.
  * @retval None
  */
void HAL_PWR_EnterSTANDBYMode_RAM_LV_VBAT_EN(void)
{
  MODIFY_REG(PWR->CTLR, PWR_RAM_RETENTION_MASK | PWR_RAM_VBAT_MASK |
             PWR_CTLR_RAMLV_Msk | PWR_CTLR_LPDS_Msk,
             PWR_CTLR_PDDS_Msk | PWR_CTLR_CWUF_Msk | PWR_RAM_VBAT_MASK |
             PWR_CTLR_RAMLV_Msk | PWR_CTLR_LPDS_Msk);
  SET_BIT(NVIC->SCTLR, PFIC_SCTLR_SLEEPDEEP_Msk);
  __WFI();
}

/** @} */
/** @} */
/** @} */
#endif /* HAL_PWR_MODULE_ENABLED */
