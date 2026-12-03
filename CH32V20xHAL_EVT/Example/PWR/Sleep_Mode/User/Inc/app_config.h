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

#define APP_ENTRY_WFI 0U
#define APP_ENTRY_WFE 1U
#ifndef APP_ENTRY
#define APP_ENTRY APP_ENTRY_WFE
#endif
#if APP_ENTRY > APP_ENTRY_WFE
#error "Invalid Sleep entry"
#endif

#ifdef __cplusplus
}
#endif

#endif /* APP_CONFIG_H */
