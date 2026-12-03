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
#define APP_STOP_MAIN_REGULATOR 0U
#define APP_STOP_LOWPOWER_REGULATOR 1U
#ifndef APP_STOP_REGULATOR
#define APP_STOP_REGULATOR APP_STOP_LOWPOWER_REGULATOR
#endif
#if (APP_ENTRY > APP_ENTRY_WFE) || (APP_STOP_REGULATOR > APP_STOP_LOWPOWER_REGULATOR)
#error "Invalid Stop configuration"
#endif
/* Match the original EVT execution-area selection. This setting controls
   function placement, not the FLASH origin or the programmer address. */
#define RunIn_ZeroWaitArea    0U
#define RunIn_NonZeroWaitArea 1U
#ifndef Operating_Area_Type
#define Operating_Area_Type RunIn_ZeroWaitArea
/* #define Operating_Area_Type RunIn_NonZeroWaitArea */
#endif
#if (Operating_Area_Type != RunIn_ZeroWaitArea) && \
    (Operating_Area_Type != RunIn_NonZeroWaitArea)
#error "Invalid execution area"
#endif

#if Operating_Area_Type == RunIn_NonZeroWaitArea
#define APP_RAMFUNC __attribute__((section(".highcode"), noinline))
#else
#define APP_RAMFUNC
#endif

/* Non-zero-wait Stop entry uses the original register/core sequence in RAM. */

#define APP_PVD_LEVEL PWR_PVD_LEVEL_5
/* Keep the requested LEVEL5 and both edges; pair the route with the entry. */
#if APP_ENTRY == APP_ENTRY_WFI
#define APP_PVD_MODE PWR_PVD_MODE_IT_RISING_FALLING
#else
#define APP_PVD_MODE PWR_PVD_MODE_EVENT_RISING_FALLING
#endif

#ifdef __cplusplus
}
#endif

#endif /* APP_CONFIG_H */
