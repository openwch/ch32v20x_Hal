/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    retention.h
  * @brief   Declarations for retention.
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

#ifndef RETENTION_H
#define RETENTION_H

#include "main.h"

#ifdef __cplusplus
extern "C"
{
#endif

  void Retention_Read(void);
  void Retention_Write(void);
  void Retention_Check(void);

#ifdef __cplusplus
}
#endif

#endif /* RETENTION_H */
