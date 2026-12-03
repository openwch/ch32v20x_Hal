/**
  ******************************************************************************
  * @file    system_ch32v20x.c
  * @author  MCU Application Team
  * @brief   CMSIS Cortex-M4 Device Peripheral Access Layer System Source File.
  *
  *   This file provides two functions and one global variable to be called from 
  *   user application:
  *      - SystemInit(): This function is called at startup just after reset and 
  *                      before branch to main program. This call is made inside
  *                      the "startup_ch32v20x.s" file.
  *
  *      - SystemCoreClock variable: Contains the core clock (HCLK), it can be used
  *                                  by the user application to setup the SysTick 
  *                                  timer or configure other parameters.
  *                                     
  *      - SystemCoreClockUpdate(): Updates the variable SystemCoreClock and must
  *                                 be called whenever the core clock is changed
  *                                 during program execution.
  *
  *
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
  ******************************************************************************
  */

/** @addtogroup CMSIS
  * @{
  */

/** @addtogroup ch32v20x_system
  * @{
  */  
  
/** @addtogroup CH32V20x_System_Private_Includes
  * @{
  */


#include "ch32v20x.h"

#if !defined  (HSE_VALUE) 
    #if defined(CH32V20x_D8) || defined(CH32V20x_D8W)
    #define HSE_VALUE    ((uint32_t)32000000) /* Value of the External oscillator in Hz */
    #else
        #if defined(HSE_VALUE_12M) 
            #define HSE_VALUE    ((uint32_t)12000000) /* Value of the External oscillator in Hz */
        #else
            #define HSE_VALUE    ((uint32_t)8000000) /* Value of the External oscillator in Hz */
        #endif   
    #endif

#endif /* HSE_VALUE */

#if !defined  (HSI_VALUE)
  #define HSI_VALUE    ((uint32_t)8000000) /*!< Value of the Internal oscillator in Hz*/
#endif /* HSI_VALUE */


uint32_t SystemCoreClock = 8000000;
const uint8_t AHBPrescTable[16] = {0, 0, 0, 0, 0, 0, 0, 0, 1, 2, 3, 4, 6, 7, 8, 9};
const uint8_t APBPrescTable[8]  = {0, 0, 0, 0, 1, 2, 3, 4};
/**
  * @}
  */

/**
  * @brief  Setup the microcontroller system
  *         Initialize the FPU setting, vector table location and External memory 
  *         configuration.
  * @param  None
  * @retval None
  */
void SystemInit(void)
{
}

/**
   * @brief  Update SystemCoreClock variable according to Clock Register Values.
  *         The SystemCoreClock variable contains the core clock (HCLK), it can
  *         be used by the user application to setup the SysTick timer or configure
  *         other parameters.
  *           
  * @note   Each time the core clock (HCLK) changes, this function must be called
  *         to update SystemCoreClock variable value. Otherwise, any configuration
  *         based on this variable will be incorrect.         
  *     
  * @note   - The system frequency computed by this function is not the real 
  *           frequency in the chip. It is calculated based on the predefined 
  *           constant and the selected clock source:
  *             
  *           - If SYSCLK source is HSI, SystemCoreClock will contain the HSI_VALUE(*)
  *                                              
  *           - If SYSCLK source is HSE, SystemCoreClock will contain the HSE_VALUE(**)
  *                          
  *           - If SYSCLK source is PLL, SystemCoreClock will contain the HSE_VALUE(**) 
  *             or HSI_VALUE(*) multiplied/divided by the PLL factors.               
  *         - The result of this function could be not correct when using fractional
  *           value for HSE crystal.
  *     
  * @param  None
  * @retval None
  */
void SystemCoreClockUpdate(void)
{
  uint32_t tmp;
  uint32_t pllsource;
  uint32_t pllmull;

  /* Get SYSCLK source -------------------------------------------------------*/
  tmp = RCC->CFGR0 & RCC_CFGR0_SWS_Msk;

  switch (tmp)
  {
    case 0x04U:  /* HSE used as system clock source */
      SystemCoreClock = HSE_VALUE;
      break;

    case 0x08U:  /* PLL used as system clock source */
      pllsource = RCC->CFGR0 & RCC_CFGR0_PLLSRC_Msk;
      pllmull = RCC->CFGR0 & RCC_CFGR0_PLLMULL;
      pllmull = ( pllmull >> 18) + 2;

      if(pllmull == 17) pllmull = 18;

      if (pllsource == 0x00)
      {
          if(EXTEN->CTR & EXTEND_CTR_HSIPRE){
              SystemCoreClock = (HSI_VALUE) * pllmull;
          }
          else
          {
              SystemCoreClock = (HSI_VALUE >>1) * pllmull;
          }
      }
      else
      {
#if defined (CH32V20x_D8W) || defined (CH32V20x_D8)
          if(((RCC->CFGR0 & (3<<22)) == (3<<22)) && (RCC_USB5PRE_JUDGE()== SET))
          {
              SystemCoreClock = ((HSE_VALUE>>1)) * pllmull;
          }
          else
#endif
          if ((RCC->CFGR0 & RCC_CFGR0_PLLXTPRE) != (uint32_t)RESET)
          {
#if defined (CH32V20x_D8) || defined (CH32V20x_D8W)
              SystemCoreClock = ((HSE_VALUE>>2) >> 1) * pllmull;
#else
            SystemCoreClock = (HSE_VALUE >> 1) * pllmull;
#endif
          }
          else
          {
#if defined (CH32V20x_D8) || defined (CH32V20x_D8W)
              RCC_Clocks->SYSCLK_Frequency = (HSE_VALUE>>2) * pllmull;
#else
            SystemCoreClock = HSE_VALUE * pllmull;
#endif

          }
      }
      break;

    default:  /* HSI used as system clock source */
      SystemCoreClock = HSI_VALUE;
      break;
  }

  /* Compute HCLK frequency --------------------------------------------------*/
  /* Get HCLK prescaler */
  tmp = AHBPrescTable[(RCC->CFGR0 & RCC_CFGR0_HPRE_Msk) >> RCC_CFGR0_HPRE_Pos];
  /* HCLK frequency */
  SystemCoreClock >>= tmp;
}


/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */
