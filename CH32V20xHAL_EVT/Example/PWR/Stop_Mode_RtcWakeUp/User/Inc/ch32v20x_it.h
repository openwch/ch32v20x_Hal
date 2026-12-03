/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    ch32v20x_it.h
  * @brief   Declarations for ch32v20x_it.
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

#ifndef CH32V20X_IT_H
#define CH32V20X_IT_H

#include "main.h"

#ifdef __cplusplus
extern "C"
{
#endif

  void NMI_Handler(void) __attribute__((interrupt("WCH-Interrupt-fast")));
  void HardFault_Handler(void) __attribute__((interrupt("WCH-Interrupt-fast")));
  void SysTick_Handler(void) __attribute__((interrupt("WCH-Interrupt-fast")));
  void RTCAlarm_IRQHandler(void) __attribute__((interrupt("WCH-Interrupt-fast")));

#ifdef __cplusplus
}
#endif

#endif /* CH32V20X_IT_H */
