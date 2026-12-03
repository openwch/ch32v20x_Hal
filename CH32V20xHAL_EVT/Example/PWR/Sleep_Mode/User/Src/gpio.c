/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    gpio.c
  * @brief   GPIO configuration for Sleep_Mode.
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
#include "gpio.h"

/**
  * @brief  Configure unused pins as pull-down inputs, as in the original EVT.
  * @note   Call before MX_USART1_UART_Init, which restores PA9 for the console.
  *         Disabling SWJ releases the debug pins; reset is needed to reconnect.
  * @retval None
  */
void MX_GPIO_Init(void)
{
  GPIO_InitTypeDef gpio = {0};
  __HAL_RCC_GPIOA_CLK_ENABLE();
  __HAL_RCC_GPIOB_CLK_ENABLE();
  __HAL_RCC_GPIOC_CLK_ENABLE();
  __HAL_RCC_GPIOD_CLK_ENABLE();
  __HAL_RCC_AFIO_CLK_ENABLE();
  __HAL_AFIO_REMAP_SWJ_DISABLE();
  gpio.Pin = GPIO_PIN_All;
  gpio.Mode = GPIO_MODE_INPUT;
  gpio.Pull = GPIO_PULLDOWN;
  HAL_GPIO_Init(GPIOA, &gpio);
  HAL_GPIO_Init(GPIOB, &gpio);
  HAL_GPIO_Init(GPIOC, &gpio);
  HAL_GPIO_Init(GPIOD, &gpio);
}

/** @brief Configure PA0 rising-edge wakeup using an interrupt or an event. */
void MX_GPIO_Wakeup_Init(void)
{
  GPIO_InitTypeDef gpio = {0};
  gpio.Pin = GPIO_PIN_0;
  gpio.Pull = GPIO_PULLDOWN;
#if APP_ENTRY == APP_ENTRY_WFI
  gpio.Mode = GPIO_MODE_IT_RISING;
#else
  gpio.Mode = GPIO_MODE_EVT_RISING;
#endif
  HAL_GPIO_Init(GPIOA, &gpio);
  __HAL_GPIO_EXTI_CLEAR_IT(GPIO_PIN_0);
#if APP_ENTRY == APP_ENTRY_WFI
  HAL_NVIC_ClearPendingIRQ(EXTI0_IRQn);
  HAL_NVIC_SetPriority(EXTI0_IRQn, 0U, 0U);
  HAL_NVIC_EnableIRQ(EXTI0_IRQn);
#endif
}
