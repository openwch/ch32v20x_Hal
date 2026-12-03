/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    usart.h
  * @brief   Declarations for usart.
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

#ifndef USART_H
#define USART_H

#include "main.h"

#ifdef __cplusplus
extern "C"
{
#endif

  extern UART_HandleTypeDef huart1;
  void MX_USART1_UART_Init(void);
  int __io_putchar(int ch);

#ifdef __cplusplus
}
#endif

#endif /* USART_H */
