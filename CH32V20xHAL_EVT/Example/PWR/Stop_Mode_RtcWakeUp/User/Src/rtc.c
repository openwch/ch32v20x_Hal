/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    rtc.c
  * @brief   RTC alarm wakeup configuration.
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
#include "rtc.h"

RTC_HandleTypeDef hrtc;

/** @brief Initialize the original LSI clock, 32767 prescaler and zero counter. */
void MX_RTC_Init(void)
{
  RCC_OscInitTypeDef osc = {0};
  RTC_TimeTypeDef time = {0};
  __HAL_RCC_BKP_CLK_ENABLE();
  HAL_PWR_EnableBkUpAccess();
  osc.OscillatorType = RCC_OSCILLATORTYPE_LSI;
  osc.LSIState = RCC_LSI_ON;
  if (HAL_RCC_OscConfig(&osc) != HAL_OK)
  {
    Error_Handler();
  }
  __HAL_RCC_RTC_CONFIG(RCC_RTCCLKSOURCE_LSI);
  __HAL_RCC_RTC_ENABLE();
  hrtc.Instance = RTC;
  hrtc.Init.AsynchPrediv = 32767U;
  hrtc.Init.OutPut = RTC_OUTPUTSOURCE_NONE;
  if ((HAL_RTC_Init(&hrtc) != HAL_OK) || (HAL_RTC_SetTime(&hrtc, &time, RTC_FORMAT_BIN) != HAL_OK))
  {
    Error_Handler();
  }
}

/** @brief Arm the alarm five RTC ticks from now, as in the original example. */
void RTC_ArmAlarm(void)
{
  RTC_TimeTypeDef now;
  RTC_AlarmTypeDef alarm = {0};
  uint32_t target;
  if (HAL_RTC_GetTime(&hrtc, &now, RTC_FORMAT_BIN) != HAL_OK)
  {
    Error_Handler();
  }
  /* Add 5 RTC counts to the current time read from the RTC. */
  target = ((uint32_t)now.Hours * 3600U + (uint32_t)now.Minutes * 60U + now.Seconds + 5U) % 86400U; 
  alarm.Alarm = RTC_ALARM_A;
  alarm.AlarmTime.Hours = (uint8_t)(target / 3600U);
  alarm.AlarmTime.Minutes = (uint8_t)((target % 3600U) / 60U);
  alarm.AlarmTime.Seconds = (uint8_t)(target % 60U);
  if (HAL_RTC_SetAlarm(&hrtc, &alarm, RTC_FORMAT_BIN) != HAL_OK)
  {
    Error_Handler();
  }
  __HAL_RTC_ALARM_CLEAR_FLAG(&hrtc, RTC_FLAG_ALRAF | RTC_FLAG_SEC);
  __HAL_RTC_ALARM_EXTI_CLEAR_FLAG();
  __HAL_RTC_ALARM_EXTI_ENABLE_RISING_FALLING_EDGE();
  /* The RTC alarm output must be enabled for both interrupt and event wakeup. */
  __HAL_RTC_ALARM_ENABLE_IT(&hrtc, RTC_IT_ALRA);
#if APP_ENTRY == APP_ENTRY_WFI
  __HAL_RTC_ALARM_EXTI_DISABLE_EVENT();
  __HAL_RTC_ALARM_EXTI_ENABLE_IT();
  HAL_NVIC_ClearPendingIRQ(RTCAlarm_IRQn);
  HAL_NVIC_SetPriority(RTCAlarm_IRQn, 0U, 0U);
  HAL_NVIC_EnableIRQ(RTCAlarm_IRQn);
#else
  __HAL_RTC_ALARM_EXTI_DISABLE_IT();
  __HAL_RTC_ALARM_EXTI_ENABLE_EVENT();
#endif
}
