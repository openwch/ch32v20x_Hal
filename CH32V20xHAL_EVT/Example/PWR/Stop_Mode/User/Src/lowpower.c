/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file    lowpower.c
  * @brief   CH32V203 Stop entry and chip-specific voltage recovery.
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
#include "lowpower.h"

#if APP_STOP_REGULATOR == APP_STOP_LOWPOWER_REGULATOR
/* Saved RTC/backup-domain state used only by the original V203 LDO workaround. */
static volatile uint32_t REGPSC;
static volatile uint32_t REGCNT;
static volatile uint32_t REGALR;

/**
  * @brief  Prepare the V203 LDO/ULLDO before low-power Stop.
  * @note   Keep the chip-revision and RTC sequence from WCH Stop_Mode V1.0.1.
  *         It has no equivalent high-level HAL API.
  */
APP_RAMFUNC static void LDO_Prepare(void)
{
  uint32_t tmpreg = 0;

  REGPSC = 0;
  REGALR = 0;
  REGCNT = 0;
  if ((uint8_t)((*(volatile uint32_t *)0x4002203C >> 24) & 0xFF) != 0xAB)
  {
    if ((RCC->APB1PCENR & (1 << 27)) == RESET)
    {
      RCC->APB1PCENR |= (1 << 27);
      REGPSC |= (1 << 27);
    }
    if ((PWR->CTLR & (1 << 8)) == RESET)
    {
      PWR->CTLR |= (1 << 8);
      REGPSC |= (1 << 26);
    }
    if ((EXTI->EVENR & (1 << 17)) == RESET)
    {
      EXTI->EVENR |= (1 << 17);
      REGPSC |= (1 << 25);
    }
    if ((EXTI->RTENR & (1 << 17)) == RESET)
    {
      EXTI->RTENR |= (1 << 17);
      REGPSC |= (1 << 24);
    }

    if ((RCC->BDCTLR & (1 << 15)) == RESET)
    {
      if ((RCC->RSTSCKR & (1 << 1)) == RESET)
        REGPSC |= (1 << 30);

      if ((RCC->BDCTLR & (1 << 8)) == RESET)
      {
        RCC->RSTSCKR |= (1 << 0);
        while ((RCC->RSTSCKR & (1 << 1)) == RESET)
          ;
        RCC->BDCTLR |= (1 << 9);
      }
      REGPSC |= (1 << 29);
    }
  }
  REGPSC |= (0xF << 20);

  tmpreg = EXTEN->CTR;
  tmpreg &= ~(0xF << 8);
  tmpreg |= (0x3 << 8);
  EXTEN->CTR = tmpreg;
}

/** @brief Restore V203 core voltage before returning to Flash code. */
APP_RAMFUNC void App_LowPowerRestore(void)
{
  uint32_t tmpreg = 0, t = 0;
  uint16_t high1a = 0, high1b = 0, high2a = 0, high2b = 0;
  uint16_t low1 = 0, low2 = 0;

  if ((REGPSC & 0xF00000) == (uint32_t)0xF00000)
  {
    tmpreg = EXTEN->CTR;
    tmpreg &= ~(0xF << 8);
    tmpreg |= (0xA << 8);
    EXTEN->CTR = tmpreg;

    if (((*(volatile uint32_t *)0x4002203C >> 24) & 0xFF) != 0xAB)
    {
      RCC->BDCTLR |= (1 << 15);
      RTC->CTLRL &= (uint16_t)~RTC_FLAG_RSF;
      while ((RTC->CTLRL & RTC_FLAG_RSF) == (uint16_t)RESET)
        ;

      REGPSC |= (((RTC->PSCRH & 0xF) << 16) | RTC->PSCRL);
      REGALR = (RTC->ALRMH << 16 | RTC->ALRML);
      do
      {
        high1a = RTC->CNTH;
        high1b = RTC->CNTH;
      } while (high1a != high1b);
      do
      {
        low1 = RTC->CNTL;
        low2 = RTC->CNTL;
      } while (low1 != low2);
      do
      {
        high2a = RTC->CNTH;
        high2b = RTC->CNTH;
      } while (high2a != high2b);
      if (high1b != high2b)
      {
        do
        {
          low1 = RTC->CNTL;
          low2 = RTC->CNTL;
        } while (low1 != low2);
      }
      REGCNT = (((uint32_t)high2b << 16) | low2);

      RTC->CTLRL |= (1 << 4);
      RTC->PSCRH = 0;
      RTC->PSCRL = 1;
      RTC->CNTH = 0;
      RTC->CNTL = 0;
      RTC->ALRMH = 0;
      RTC->ALRML = 1;
      RTC->CTLRL &= (uint16_t)~(1 << 4);
      while ((RTC->CTLRL & RTC_FLAG_RTOFF) == (uint16_t)RESET)
        ;

      PWR->CTLR &= ~(3 << 0);
      NVIC->SCTLR |= (1 << 2);
      NVIC->SCTLR |= (1 << 5);
      t = NVIC->SCTLR;
      t &= ~(1 << 5);
      t |= (1 << 3);
      NVIC->SCTLR = t;
      asm volatile("wfi");
      t = NVIC->SCTLR;
      t &= ~(1 << 5);
      t |= (1 << 3);
      NVIC->SCTLR = t;
      asm volatile("wfi");
      if (EXTEN->CTR & (1 << 6))
      {
        NVIC->SCTLR |= (1 << 5);
      }
      NVIC->SCTLR &= ~(1 << 2);

      RTC->CTLRL |= (1 << 4);
      RTC->PSCRH = (uint16_t)((REGPSC >> 16) & 0xF);
      RTC->PSCRL = (uint16_t)(REGPSC & 0xFFFF);
      RTC->CNTH = (uint16_t)(REGCNT >> 16);
      RTC->CNTL = (uint16_t)(REGCNT & 0xFFFF);
      RTC->ALRMH = (uint16_t)(REGALR >> 16);
      RTC->ALRML = (uint16_t)(REGALR & 0xFFFF);
      RTC->CTLRL &= (uint16_t)~(1 << 4);
      while ((RTC->CTLRL & RTC_FLAG_RTOFF) == (uint16_t)RESET)
        ;
      if (((NVIC->ISR[0] & (1 << 19)) == RESET) && ((NVIC->ISR[1] & (1 << 25)) == RESET))
      {
        RTC->CTLRL &= (uint16_t)~(0x3);
      }
      if (REGPSC & (1 << 29))
        RCC->BDCTLR &= ~(1 << 15);
      if (REGPSC & (1 << 30))
        RCC->RSTSCKR &= ~(1 << 0);
      if (REGPSC & (1 << 27))
        RCC->APB1PCENR &= ~(1 << 27);
      if (REGPSC & (1 << 26))
        PWR->CTLR &= ~(1 << 8);
      if (REGPSC & (1 << 25))
        EXTI->EVENR &= ~(1 << 17);
      if (REGPSC & (1 << 24))
        EXTI->RTENR &= ~(1 << 17);
    }
    else
    {
      FLASH->CTLR |= (1 << 23);
    }
    REGPSC &= ~(0xF << 20);
  }
}
#endif /* APP_STOP_REGULATOR */

/**
  * @brief  Enter Stop with the selected regulator and WFI/WFE entry method.
  * @note   For WFI, the wakeup handler restores voltage before acknowledging the wakeup source.
  *         For WFE, restore voltage here before returning to Flash code.
  */
APP_RAMFUNC void App_EnterStopMode(void)
{
#if APP_STOP_REGULATOR == APP_STOP_LOWPOWER_REGULATOR
  LDO_Prepare();
#endif
#if Operating_Area_Type == RunIn_NonZeroWaitArea
  /* Keep Stop entry and return in RAM, including builds with HAL assertions. */
  MODIFY_REG(PWR->CTLR, PWR_CTLR_PDDS_Msk | PWR_CTLR_LPDS_Msk | PWR_CTLR_RAMLV_Msk,
             APP_STOP_REGULATOR == APP_STOP_MAIN_REGULATOR ? PWR_MAINREGULATOR_ON
                                                         : PWR_LOWPOWERREGULATOR_ON);
  SET_BIT(NVIC->SCTLR, PFIC_SCTLR_SLEEPDEEP_Msk);
#if APP_ENTRY == APP_ENTRY_WFI
  __WFI();
#else
  __WFE();
#endif
  CLEAR_BIT(NVIC->SCTLR, PFIC_SCTLR_SLEEPDEEP_Msk);
#else
#if APP_ENTRY == APP_ENTRY_WFI
  HAL_PWR_EnterSTOPMode(APP_STOP_REGULATOR == APP_STOP_MAIN_REGULATOR ? PWR_MAINREGULATOR_ON
                                                                      : PWR_LOWPOWERREGULATOR_ON,
                        PWR_STOPENTRY_WFI);
#else
  HAL_PWR_EnterSTOPMode(APP_STOP_REGULATOR == APP_STOP_MAIN_REGULATOR ? PWR_MAINREGULATOR_ON
                                                                      : PWR_LOWPOWERREGULATOR_ON,
                        PWR_STOPENTRY_WFE);
#endif
#endif /* Operating_Area_Type */
  /* Event wakeup has no ISR; restore voltage here before returning to Flash. */
#if (APP_STOP_REGULATOR == APP_STOP_LOWPOWER_REGULATOR) && (APP_ENTRY == APP_ENTRY_WFE)
  App_LowPowerRestore();
#endif
}
