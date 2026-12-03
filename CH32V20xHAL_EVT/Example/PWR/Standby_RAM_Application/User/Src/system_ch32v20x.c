/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    system_ch32v20x.c
  * @brief   System startup hook and core clock frequency.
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

#include "ch32v20x_hal.h"

uint32_t SystemCoreClock = HSI_VALUE;
const uint8_t AHBPrescTable[16] = {0, 0, 0, 0, 0, 0, 0, 0, 1, 2, 3, 4, 6, 7, 8, 9};
const uint8_t APBPrescTable[8] = {0, 0, 0, 0, 1, 2, 3, 4};

/**
  * @brief  Startup hook called before main.
  * @note   The startup assembly configures the QingKe core. The reset HSI
  *         clock is used until main calls SystemClock_Config through HAL.
  */
void SystemInit(void)
{
}

/** @brief Refresh the core frequency using the shared CH32V20x RCC driver. */
void SystemCoreClockUpdate(void)
{
  SystemCoreClock = HAL_RCC_GetHCLKFreq();
}
