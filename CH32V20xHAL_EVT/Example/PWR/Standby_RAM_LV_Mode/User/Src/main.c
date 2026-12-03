/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    main.c
  * @brief   Standby_RAM_LV_Mode using the CH32V20x HAL driver.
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
#include "main.h"
#include "gpio.h"
#include "usart.h"
#include <stdio.h>
#include "retention.h"

/* Private function prototypes -----------------------------------------------*/
static void App_PrintClockInfo(void);

/**
  * @brief  The application entry point.
  * @retval int
  */
int main(void)
{
  /* Initialize the HAL library and its millisecond time base. */
  if (HAL_Init() != HAL_OK)
  {
    Error_Handler();
  }

  /* Configure the original EVT system clock. */
  SystemClock_Config();
  HAL_Delay(1000U);

  /* Configure unused pins before restoring the USART1 console pin. */
  MX_GPIO_Init();

  /* Initialize USART1 for application messages. */
  MX_USART1_UART_Init();
  App_PrintClockInfo();
  printf("Standby_RAM_LV_Mode\r\n");

  /* Read retained data before writing the next test pattern. */
  Retention_Read();
  if (__HAL_PWR_GET_FLAG(PWR_FLAG_WU) != 0U)
  {
    Retention_Check();
  }
  HAL_Delay(1500U);
  Retention_Write();
  Retention_Check();

  /* Enable PA0 wakeup and enter the selected RAM-retention mode. */
  HAL_PWR_EnableWakeUpPin(PWR_WAKEUP_PIN1);
  /* Suspend the periodic tick so it cannot wake the CPU. */
  HAL_SuspendTick();
  HAL_NVIC_ClearPendingIRQ(SysTick_IRQn);
  HAL_PWR_EnterSTANDBYMode_RAM_LV();
  /* Successful Standby entry does not return. */
  Error_Handler();

  /* Infinite loop */
  while (1)
  {
    HAL_Delay(1000U);
    printf("Run in main\r\n");
  }
}

/* USER CODE BEGIN 4 */
/**
  * @brief  Configure the original EVT 96 MHz system and peripheral clocks.
  * @retval None
  */
void SystemClock_Config(void)
{
  RCC_OscInitTypeDef osc = {0};
  RCC_ClkInitTypeDef clk = {0};

  osc.OscillatorType = RCC_OSCILLATORTYPE_HSE;
  osc.HSEState = RCC_HSE_ON;
  osc.PLL.PLLState = RCC_PLL_ON;
  osc.PLL.PLLSource = RCC_PLLSOURCE_HSE;
#if defined(CH32V20x_D8) || defined(CH32V20x_D8W)
  /* The original D8/D8W board uses a 32 MHz crystal divided by four. */
  osc.HSEPredivValue = RCC_HSE_PREDIV_DIV4;
  osc.PLL.PLLMUL = RCC_PLL_MUL12;
#elif defined(HSE_VALUE_12M)
  osc.HSEPredivValue = RCC_HSE_PREDIV_DIV1;
  osc.PLL.PLLMUL = RCC_PLL_MUL8;
#else
  osc.HSEPredivValue = RCC_HSE_PREDIV_DIV1;
  osc.PLL.PLLMUL = RCC_PLL_MUL12;
#endif
  if (HAL_RCC_OscConfig(&osc) != HAL_OK)
  {
    Error_Handler();
  }
  clk.ClockType =
      RCC_CLOCKTYPE_SYSCLK | RCC_CLOCKTYPE_HCLK | RCC_CLOCKTYPE_PCLK1 | RCC_CLOCKTYPE_PCLK2;
  clk.SYSCLKSource = RCC_SYSCLKSOURCE_PLLCLK;
  clk.AHBCLKDivider = RCC_SYSCLK_DIV1;
  clk.APB1CLKDivider = RCC_HCLK_DIV2;
  clk.APB2CLKDivider = RCC_HCLK_DIV1;
  if (HAL_RCC_ClockConfig(&clk, FLASH_LATENCY_0) != HAL_OK)
  {
    Error_Handler();
  }
}

/** @brief Display the configured core clock and device identification. */
static void App_PrintClockInfo(void)
{
  printf("SystemCoreClk:%lu\r\n", (unsigned long)SystemCoreClock);
  printf("ChipID:%08lx\r\n", (unsigned long)HAL_GetDEVID());
}

/** @brief Stop execution when an initialization or verification fails. */
void Error_Handler(void)
{
  __disable_irq();
  while (1)
  {
  }
}

#ifdef USE_FULL_ASSERT
/** @brief Report an invalid HAL parameter. */
void assert_failed(uint8_t *file, uint32_t line)
{
  (void)file;
  (void)line;
  Error_Handler();
}
#endif

/* USER CODE END 4 */
