/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    pwr.c
  * @brief   PVD threshold and EXTI16 configuration.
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
#include "pwr.h"

volatile uint32_t PvdEventCount;

/** @brief Configure the PVD threshold and EXTI16 wakeup/notification path. */
void MX_PWR_Init(void)
{
  PWR_PVDTypeDef config = {0};
  config.PVDLevel = APP_PVD_LEVEL;
  config.Mode = APP_PVD_MODE;
  HAL_PWR_ConfigPVD(&config);
  __HAL_PWR_PVD_EXTI_CLEAR_FLAG();
  HAL_NVIC_ClearPendingIRQ(PVD_IRQn);
  HAL_NVIC_SetPriority(PVD_IRQn, 0U, 0U);
  HAL_NVIC_EnableIRQ(PVD_IRQn);
  HAL_PWR_EnablePVD();
}

/** @brief Record PVD transitions; console output stays in the main loop. */
void HAL_PWR_PVDCallback(void)
{
  PvdEventCount++;
}
