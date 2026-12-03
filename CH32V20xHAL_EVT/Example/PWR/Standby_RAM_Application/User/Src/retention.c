/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    retention.c
  * @brief   Standby RAM data retention test.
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

#include "retention.h"
#include <stdio.h>

/* NOLOAD sections are excluded from startup initialization and the stack.
   D6 C8 retains its physical 20 KiB; D8/D8W use the 2 KiB and 30 KiB banks. */
static volatile uint32_t DataBuf0[256] __attribute__((section(".keep_2kram"), used));
static volatile uint32_t DataBuf1[1024] __attribute__((section(".keep_30kram"), used));

/** @brief Display both test regions before rewriting them. */
void Retention_Read(void)
{
  for (uint32_t i = 0U; i < 256U; i++)
  {
    printf("0x%08lx=0x%08lx\r\n", (unsigned long)&DataBuf0[i], (unsigned long)DataBuf0[i]);
  }
  for (uint32_t i = 0U; i < 1024U; i++)
  {
    printf("0x%08lx=0x%08lx\r\n", (unsigned long)&DataBuf1[i], (unsigned long)DataBuf1[i]);
  }
}

/** @brief Store the original EVT data patterns in the reserved regions. */
void Retention_Write(void)
{
  for (uint32_t i = 0U; i < 256U; i++)
  {
    DataBuf0[i] = 0x22222222U;
  }
  for (uint32_t i = 0U; i < 1024U; i++)
  {
    DataBuf1[i] = 0x33333333U;
  }
}

/** @brief Verify every test word instead of reporting an unchecked success. */
void Retention_Check(void)
{
  for (uint32_t i = 0U; i < 256U; i++)
  {
    if (DataBuf0[i] != 0x22222222U)
    {
      printf("RAM retention mismatch at 0x%08lx\r\n", (unsigned long)&DataBuf0[i]);
      Error_Handler();
    }
  }
  for (uint32_t i = 0U; i < 1024U; i++)
  {
    if (DataBuf1[i] != 0x33333333U)
    {
      printf("RAM retention mismatch at 0x%08lx\r\n", (unsigned long)&DataBuf1[i]);
      Error_Handler();
    }
  }
  printf("RAM test regions verified\r\n");
}
