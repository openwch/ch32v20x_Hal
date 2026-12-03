/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    ch32v20x_it.c
  * @brief   Interrupt handlers for Stop_Mode.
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

#include "lowpower.h"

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

#if APP_ENTRY == APP_ENTRY_WFI

/** @brief Restore voltage and clear EXTI0 without leaving the RAM wakeup path. */
APP_RAMFUNC void EXTI0_IRQHandler(void)
{
#if APP_STOP_REGULATOR == APP_STOP_LOWPOWER_REGULATOR
  /* Restore core voltage first, as required by the original EVT sequence. */
  App_LowPowerRestore();
#endif
  /* These HAL macros expand to register accesses without function calls. */
  if (__HAL_GPIO_EXTI_GET_IT(GPIO_PIN_0) != 0x00u)
  {
    __HAL_GPIO_EXTI_CLEAR_IT(GPIO_PIN_0);
  }
}
#endif
