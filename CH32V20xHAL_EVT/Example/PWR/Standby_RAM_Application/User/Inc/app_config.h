/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    app_config.h
  * @brief   Declarations for app_config.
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

#ifndef APP_CONFIG_H
#define APP_CONFIG_H

#ifdef __cplusplus
extern "C"
{
#endif

#define APP_POWER_VDD 0U
#define APP_POWER_VBAT 1U
#ifndef APP_POWER_SOURCE
#define APP_POWER_SOURCE APP_POWER_VDD
#endif
#ifndef APP_RAM_LOW_VOLTAGE
#define APP_RAM_LOW_VOLTAGE 1U
#endif
#if (APP_POWER_SOURCE > APP_POWER_VBAT) || (APP_RAM_LOW_VOLTAGE > 1U)
#error "Invalid RAM retention configuration"
#endif

#ifdef __cplusplus
}
#endif

#endif /* APP_CONFIG_H */
