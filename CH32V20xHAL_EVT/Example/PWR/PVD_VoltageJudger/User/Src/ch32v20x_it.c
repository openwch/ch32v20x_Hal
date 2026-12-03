/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    ch32v20x_it.c
  * @brief   Interrupt handlers for PVD_VoltageJudger.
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

/** @brief Dispatch the configured wakeup interrupt without console output. */
void PVD_IRQHandler(void)
{
  HAL_PWR_PVD_IRQHandler();
}
