/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    ch32v20x_it.c
  * @brief   Interrupt handlers for Stop_Mode_RtcWakeUp.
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
#include "lowpower.h"
#include "rtc.h"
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




#if APP_ENTRY == APP_ENTRY_WFI

/**
  * @brief  Restore voltage and acknowledge the RTC alarm wakeup.
  * @note   The non-zero-wait branch stays in RAM and does not call HAL callbacks.
  */
APP_RAMFUNC void RTCAlarm_IRQHandler(void)
{
#if APP_STOP_REGULATOR == APP_STOP_LOWPOWER_REGULATOR
  /* Restore core voltage first, as required by the original EVT sequence. */
  App_LowPowerRestore();
#endif
#if Operating_Area_Type == RunIn_NonZeroWaitArea
  /* Keep the original register-only acknowledgement in the RAM wakeup path. */
  if ((EXTI->INTFR & RTC_EXTI_LINE_ALARM_EVENT) != 0U)
  {
    EXTI->INTFR = RTC_EXTI_LINE_ALARM_EVENT;
    RTC->CTLRL &= (uint16_t)~RTC_FLAG_ALRAF;
    while ((RTC->CTLRL & RTC_FLAG_RTOFF) == 0U)
    {
    }
  }
  hrtc.State = HAL_RTC_STATE_READY;
#else
  HAL_RTC_AlarmIRQHandler(&hrtc);
#endif
}
#endif
