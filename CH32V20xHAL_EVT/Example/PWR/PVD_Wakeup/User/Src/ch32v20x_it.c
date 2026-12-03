/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    ch32v20x_it.c
  * @brief   Interrupt handlers for PVD_Wakeup.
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
  * Adapted from the WCH CH32V20x peripheral examples.
  * Copyright (c) 2021 Nanjing Qinheng Microelectronics Co., Ltd.
  * For use with microcontrollers manufactured by Nanjing Qinheng Microelectronics.
  ******************************************************************************
  */
/* USER CODE END Header */

/* Includes ------------------------------------------------------------------*/
#include "ch32v20x_it.h"
#include "pwr.h"

/** @brief Handle a non-maskable interrupt. */
void NMI_Handler(void)
{
  while (1)
  {
  }
}

/** @brief Preserve the fault context for inspection with a debugger. */
void HardFault_Handler(void)
{
  while (1)
  {
  }
}

/** @brief Acknowledge the QingKe timer and advance the HAL time base. */
void SysTick_Handler(void)
{
  HAL_SYSTICK_IRQHandler();
  HAL_IncTick();
}

#include "lowpower.h"

#if APP_ENTRY == APP_ENTRY_WFI
/**
  * @brief  Restore voltage and acknowledge the PVD wakeup.
  * @note   The non-zero-wait branch records the event in RAM without callbacks.
  */
APP_RAMFUNC void PVD_IRQHandler(void)
{
#if APP_STOP_REGULATOR == APP_STOP_LOWPOWER_REGULATOR
  /* Restore core voltage first, as required by the original EVT sequence. */
  App_LowPowerRestore();
#endif
#if Operating_Area_Type == RunIn_NonZeroWaitArea
  /* Preserve event accounting without calling a Flash-resident HAL callback. */
  if (((EXTI->INTFR & PWR_PVD_EXTI_LINE) != 0U) &&
      ((EXTI->INTENR & PWR_PVD_EXTI_LINE) != 0U))
  {
    EXTI->INTFR = PWR_PVD_EXTI_LINE;
    PvdEventCount++;
  }
#else
  HAL_PWR_PVD_IRQHandler();
#endif
}

#endif /* APP_ENTRY */
