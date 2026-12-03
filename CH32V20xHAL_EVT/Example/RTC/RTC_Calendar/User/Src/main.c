/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.c
  * @brief          : Main program body
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */
/* Includes ------------------------------------------------------------------*/
#include "main.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
#include <stdio.h>
/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */

/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/
UART_HandleTypeDef huart1;
RTC_HandleTypeDef hrtc;

/* USER CODE BEGIN PV */
typedef struct
{
  volatile uint8_t hour;
  volatile uint8_t min;
  volatile uint8_t sec;

  volatile uint16_t w_year;
  volatile uint8_t w_month;
  volatile uint8_t w_date;
  volatile uint8_t week;
} _calendar_obj;

_calendar_obj calendar;

const uint8_t table_week[12] = {0, 3, 3, 6, 1, 4, 6, 2, 5, 0, 3, 5};
const uint8_t mon_table[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
static void MX_GPIO_Init(void);
static void MX_USART1_UART_Init(void);
static void MX_RTC_Init(void);
/* USER CODE BEGIN PFP */
static uint32_t RTC_GetCounterValue(void);
static void RTC_SetCounterValue(uint32_t counter);
static uint8_t Is_Leap_Year(uint16_t year);
static uint8_t RTC_Set(uint16_t syear, uint8_t smon, uint8_t sday, uint8_t hour, uint8_t min, uint8_t sec);
static uint8_t RTC_Get(void);
static uint8_t RTC_Get_Week(uint16_t year, uint8_t month, uint8_t day);

/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */
#ifdef __GNUC__
#define PUTCHAR_PROTOTYPE int __io_putchar(int ch)
#else
#define PUTCHAR_PROTOTYPE int fputc(int ch, FILE *f)
#endif

PUTCHAR_PROTOTYPE
{
  HAL_UART_Transmit(&huart1, (uint8_t *)&ch, 1, HAL_MAX_DELAY);
  return ch;
}
/* USER CODE END 0 */

/**
  * @brief  The application entry point.
  * @retval int
  */
int main(void)
{

  /* USER CODE BEGIN 1 */

  /* USER CODE END 1 */

  /* MCU Configuration--------------------------------------------------------*/

  /* Reset of all peripherals, Initializes the Flash interface and the Systick. */
  HAL_Init();

  /* USER CODE BEGIN Init */

  /* USER CODE END Init */

  /* Configure the system clock */
  SystemClock_Config();

  /* USER CODE BEGIN SysInit */

  /* USER CODE END SysInit */

  /* Initialize all configured peripherals */
  MX_GPIO_Init();
  MX_USART1_UART_Init();
  MX_RTC_Init();
  SystemCoreClockUpdate();
  printf("SystemClk:%d\r\n", (int)SystemCoreClock);
  printf("RTC Test\r\n");
  /* USER CODE BEGIN 2 */
  if (RTC_Set(2019, 10, 8, 13, 58, 55) != 0)
  {
    printf("RTC set time fail\r\n");
  }
  RTC_Get();
  /* USER CODE END 2 */

  /* Infinite loop */
  /* USER CODE BEGIN WHILE */
  while (1)
  {
    /* USER CODE END WHILE */

    /* USER CODE BEGIN 3 */
    HAL_Delay(1000);
    printf("year/month/day/week/hour/min/sec:\r\n");
    printf("%d-%d-%d  %d  %d:%d:%d\r\n", calendar.w_year, calendar.w_month, calendar.w_date,
           calendar.week, calendar.hour, calendar.min, calendar.sec);
  }
  /* USER CODE END 3 */
}

/**
  * @brief System Clock Configuration
  * @retval None
  */
void SystemClock_Config(void)
{
  RCC_OscInitTypeDef RCC_OscInitStruct = {0};
  RCC_ClkInitTypeDef RCC_ClkInitStruct = {0};

  RCC_OscInitStruct.OscillatorType      = RCC_OSCILLATORTYPE_HSI | RCC_OSCILLATORTYPE_HSE | RCC_OSCILLATORTYPE_LSE;
  RCC_OscInitStruct.HSIState            = RCC_HSI_ON;
  RCC_OscInitStruct.HSEState            = RCC_HSE_ON;
  RCC_OscInitStruct.LSEState            = RCC_LSE_ON;
  RCC_OscInitStruct.HSEPredivValue       = RCC_HSE_PREDIV_DIV1;
  RCC_OscInitStruct.HSIPredivValue       = RCC_HSI_PREDIV_DIV2;
  RCC_OscInitStruct.HSICalibrationValue = RCC_HSICALIBRATION_DEFAULT;

  RCC_OscInitStruct.PLL.PLLState = RCC_PLL_ON;
  RCC_OscInitStruct.PLL.PLLSource = RCC_PLLSOURCE_HSE;
  RCC_OscInitStruct.PLL.PLLMUL = RCC_PLL_MUL18;
 

  if(HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK)
  {
    Error_Handler();
  }
  
  RCC_ClkInitStruct.ClockType      = RCC_CLOCKTYPE_HCLK | RCC_CLOCKTYPE_SYSCLK | RCC_CLOCKTYPE_PCLK1 | RCC_CLOCKTYPE_PCLK2;
  RCC_ClkInitStruct.SYSCLKSource   = RCC_SYSCLKSOURCE_PLLCLK;
  RCC_ClkInitStruct.AHBCLKDivider  = RCC_SYSCLK_DIV1;
  RCC_ClkInitStruct.APB1CLKDivider = RCC_HCLK_DIV2;
  RCC_ClkInitStruct.APB2CLKDivider = RCC_HCLK_DIV1;

  if(HAL_RCC_ClockConfig(&RCC_ClkInitStruct, 0) != HAL_OK)
  {
    Error_Handler();
  }
}

/**
  * @brief USART1 Initialization Function
  * @param None
  * @retval None
  */
static void MX_USART1_UART_Init(void)
{

  /* USER CODE BEGIN USART1_Init 0 */

  /* USER CODE END USART1_Init 0 */

  /* USER CODE BEGIN USART1_Init 1 */

  /* USER CODE END USART1_Init 1 */
  huart1.Instance = USART1;
  huart1.Init.BaudRate = 115200;
  huart1.Init.WordLength = UART_WORDLENGTH_8B;
  huart1.Init.StopBits = UART_STOPBITS_1;
  huart1.Init.Parity = UART_PARITY_NONE;
  huart1.Init.Mode = UART_MODE_TX_RX;
  huart1.Init.HwFlowCtl = UART_HWCONTROL_NONE;
  if (HAL_UART_Init(&huart1) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN USART1_Init 2 */

  /* USER CODE END USART1_Init 2 */

}

/**
  * @brief GPIO Initialization Function
  * @param None
  * @retval None
  */
static void MX_GPIO_Init(void)
{
  /* USER CODE BEGIN MX_GPIO_Init_1 */

  /* USER CODE END MX_GPIO_Init_1 */

  /* USER CODE BEGIN MX_GPIO_Init_2 */

  /* USER CODE END MX_GPIO_Init_2 */
}

/**
  * @brief RTC Initialization Function
  * @param None
  * @retval None
  */
static void MX_RTC_Init(void)
{
  hrtc.Instance = RTC;
  hrtc.Init.AsynchPrediv = RTC_AUTO_1_SECOND;
  hrtc.Init.OutPut = RTC_OUTPUTSOURCE_NONE;
  if (HAL_RTC_Init(&hrtc) != HAL_OK)
  {
    Error_Handler();
  }
  if (HAL_RTCEx_SetSecond_IT(&hrtc) != HAL_OK)
  {
    Error_Handler();
  }
}

/* USER CODE BEGIN 4 */
/**
  * @brief  Read the RTC counter value (seconds since 1970).
  * @retval RTC counter value
  */
static uint32_t RTC_GetCounterValue(void)
{
  return ((uint32_t)hrtc.Instance->CNTH << 16) | (uint32_t)hrtc.Instance->CNTL;
}

/**
  * @brief  Write the RTC counter value (seconds since 1970).
  * @param  counter: counter value to write
  * @retval None
  */
static void RTC_SetCounterValue(uint32_t counter)
{
  __HAL_RTC_WRITEPROTECTION_DISABLE(&hrtc);
  hrtc.Instance->CNTH = (counter >> 16);
  hrtc.Instance->CNTL = (counter & 0xFFFFU);
  __HAL_RTC_WRITEPROTECTION_ENABLE(&hrtc);
  HAL_RTC_WaitForSynchro(&hrtc);
}

/**
  * @brief  Judge whether it is a leap year.
  * @param  year
  * @retval 1: yes, 0: no
  */
static uint8_t Is_Leap_Year(uint16_t year)
{
  if (year % 4 == 0)
  {
    if (year % 100 == 0)
    {
      if (year % 400 == 0)
      {
        return 1;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      return 1;
    }
  }
  else
  {
    return 0;
  }
}

/**
  * @brief  Set the RTC time and date.
  * @retval 1: error, 0: success
  */
static uint8_t RTC_Set(uint16_t syear, uint8_t smon, uint8_t sday, uint8_t hour, uint8_t min, uint8_t sec)
{
  uint16_t t;
  uint32_t seccount = 0;

  if (syear < 1970 || syear > 2099)
  {
    return 1;
  }
  for (t = 1970; t < syear; t++)
  {
    if (Is_Leap_Year(t))
    {
      seccount += 31622400;
    }
    else
    {
      seccount += 31536000;
    }
  }
  smon -= 1;
  for (t = 0; t < smon; t++)
  {
    seccount += (uint32_t)mon_table[t] * 86400;
    if (Is_Leap_Year(syear) && t == 1)
    {
      seccount += 86400;
    }
  }
  seccount += (uint32_t)(sday - 1) * 86400;
  seccount += (uint32_t)hour * 3600;
  seccount += (uint32_t)min * 60;
  seccount += sec;

  RTC_SetCounterValue(seccount);
  return 0;
}

/**
  * @brief  Get the current time and date.
  * @retval 0
  */
static uint8_t RTC_Get(void)
{
  static uint16_t daycnt = 0;
  uint32_t timecount = 0;
  uint32_t temp = 0;
  uint16_t temp1 = 0;

  timecount = RTC_GetCounterValue();
  temp = timecount / 86400;
  if (daycnt != temp)
  {
    daycnt = temp;
    temp1 = 1970;
    while (temp >= 365)
    {
      if (Is_Leap_Year(temp1))
      {
        if (temp >= 366)
        {
          temp -= 366;
        }
        else
        {
          break;
        }
      }
      else
      {
        temp -= 365;
      }
      temp1++;
    }
    calendar.w_year = temp1;
    temp1 = 0;
    while (temp >= 28)
    {
      if (Is_Leap_Year(calendar.w_year) && temp1 == 1)
      {
        if (temp >= 29)
        {
          temp -= 29;
        }
        else
        {
          break;
        }
      }
      else
      {
        if (temp >= mon_table[temp1])
        {
          temp -= mon_table[temp1];
        }
        else
        {
          break;
        }
      }
      temp1++;
    }
    calendar.w_month = temp1 + 1;
    calendar.w_date = temp + 1;
  }
  temp = timecount % 86400;
  calendar.hour = temp / 3600;
  calendar.min = (temp % 3600) / 60;
  calendar.sec = (temp % 3600) % 60;
  calendar.week = RTC_Get_Week(calendar.w_year, calendar.w_month, calendar.w_date);
  return 0;
}

/**
  * @brief  Get the current day of the week.
  * @param  year/month/day
  * @retval week
  */
static uint8_t RTC_Get_Week(uint16_t year, uint8_t month, uint8_t day)
{
  uint16_t temp2;
  uint8_t yearH, yearL;

  yearH = year / 100;
  yearL = year % 100;
  if (yearH > 19)
  {
    yearL += 100;
  }
  temp2 = yearL + yearL / 4;
  temp2 = temp2 % 7;
  temp2 = temp2 + day + table_week[month - 1];
  if (yearL % 4 == 0 && month < 3)
  {
    temp2--;
  }
  return (temp2 % 7);
}

/**
  * @brief  Second event callback in non-blocking mode.
  * @param  hrtc RTC handle
  * @retval None
  */
void HAL_RTCEx_RTCEventCallback(RTC_HandleTypeDef *hrtc)
{
  UNUSED(hrtc);

  RTC_Get();
}
/* USER CODE END 4 */

/**
  * @brief  This function is executed in case of error occurrence.
  * @retval None
  */
void Error_Handler(void)
{
  /* USER CODE BEGIN Error_Handler_Debug */
  /* User can add his own implementation to report the HAL error return state */
  __disable_irq();
  while (1)
  {
  }
  /* USER CODE END Error_Handler_Debug */
}
#ifdef USE_FULL_ASSERT
/**
  * @brief  Reports the name of the source file and the source line number
  *         where the assert_param error has occurred.
  * @param  file: pointer to the source file name
  * @param  line: assert_param error line source number
  * @retval None
  */
void assert_failed(uint8_t *file, uint32_t line)
{
  /* USER CODE BEGIN 6 */
  /* User can add his own implementation to report the file name and line number,
     ex: printf("Wrong parameters value: file %s on line %d\r\n", file, line) */
  /* USER CODE END 6 */
}
#endif /* USE_FULL_ASSERT */
