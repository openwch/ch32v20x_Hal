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
ADC_HandleTypeDef hadc1;

/* USER CODE BEGIN PV */

/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
static void MX_GPIO_Init(void);
static void MX_ADC1_Init(void);
static void MX_USART1_UART_Init(void);
/* USER CODE BEGIN PFP */
static uint16_t Get_ADC_Val(uint32_t ch);
static uint16_t Get_ConversionVal(uint16_t val);
static uint32_t TempSensor_GetCalValue(void);
static uint16_t Get_Vdd_mV(uint16_t vref_raw);
static int32_t TempSensor_Volt_To_Temper(int32_t Volt_mV);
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

/* Internal temperature sensor parameters (refer to the device datasheet) */
#define V25_VALUE        1430   /* mV, temperature sensor output at 25 degC */
#define AVG_SLOPE_X10    43     /* 4.3 mV/degC, expressed as x10           */
#define VREFINT_VALUE_MV 1200U  /* mV, internal voltage reference (Vrefint) */
#define VDD_DEFAULT_MV   3300U  /* mV, used when Vrefint conversion fails  */
#define TEMP_CAL_ADDR    0x1FFFF720UL /* factory temperature calibration data */

/**
  * @brief  Convert one ADC channel and return the raw conversion value
  * @param  ch: ADC channel to convert
  * @retval Raw conversion value
  */
static uint16_t Get_ADC_Val(uint32_t ch)
{
  ADC_ChannelConfTypeDef sConfig = {0};
  uint16_t val;

  sConfig.Channel = ch;
  sConfig.Rank = ADC_REGULAR_RANK_1;
  sConfig.SamplingTime = ADC_SAMPLETIME_239CYCLES_5;
  if (HAL_ADC_ConfigChannel(&hadc1, &sConfig) != HAL_OK)
  {
    Error_Handler();
  }

  if (HAL_ADC_Start(&hadc1) != HAL_OK)
  {
    Error_Handler();
  }
  if (HAL_ADC_PollForConversion(&hadc1, 10U) != HAL_OK)
  {
    Error_Handler();
  }

  val = (uint16_t)HAL_ADC_GetValue(&hadc1);

  HAL_ADC_Stop(&hadc1);

  return val;
}

/**
  * @brief  Apply the calibration value computed by HAL_ADC_Calibration_Start()
  * @param  val: raw conversion value
  * @retval Corrected conversion value, saturated to [0, 4095]
  */
static uint16_t Get_ConversionVal(uint16_t val)
{
  int32_t tmp = (int32_t)val + (int32_t)hadc1.CalibrationValue;

  if (tmp < 0)
  {
    return 0U;
  }
  if (tmp > 4095)
  {
    return 4095U;
  }
  return (uint16_t)tmp;
}

/**
  * @brief  Read the factory temperature sensor calibration data
  * @retval Low 16 bits: sensor voltage (mV), high 16 bits: temperature (degC)
  */
static uint32_t TempSensor_GetCalValue(void)
{
  return *(const volatile uint32_t *)TEMP_CAL_ADDR;
}

/**
  * @brief  Derive the analog reference voltage (VDDA) from the Vrefint conversion
  * @param  vref_raw: Vrefint conversion value
  * @retval Reference voltage in mV
  */
static uint16_t Get_Vdd_mV(uint16_t vref_raw)
{
  if (vref_raw == 0U)
  {
    return VDD_DEFAULT_MV;
  }

  return (uint16_t)(((uint32_t)VREFINT_VALUE_MV * 4096U) / (uint32_t)vref_raw);
}

/**
  * @brief  Internal temperature sensor voltage to temperature
  * @param  Volt_mV: temperature sensor voltage in mV
  * @retval Temperature in degC
  */
static int32_t TempSensor_Volt_To_Temper(int32_t Volt_mV)
{
  uint32_t cal = TempSensor_GetCalValue();
  int32_t v_cal = (int32_t)(cal & 0x0000FFFFU);
  int32_t t_cal = (int32_t)((cal >> 16) & 0x0000FFFFU);

  if ((cal == 0U) || (cal == 0xFFFFFFFFU) || (v_cal == 0))
  {
    /* Fallback to the datasheet typical parameters */
    return (int32_t)(25 - (((Volt_mV - V25_VALUE) * 10) / AVG_SLOPE_X10));
  }

  /* T = Tcal - (V - Vcal) / Avg_Slope */
  return (int32_t)(t_cal - (((Volt_mV - v_cal) * 10) / AVG_SLOPE_X10));
}
/* USER CODE END 0 */

/**
  * @brief  The application entry point.
  * @retval int
  */
int main(void)
{

  /* USER CODE BEGIN 1 */
    uint16_t vref_val, vdd_mv, adc_val, val_mv;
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
  MX_ADC1_Init();
  MX_USART1_UART_Init();
  SystemCoreClockUpdate();
  printf("SystemClk:%d\r\n", (int)SystemCoreClock);
  printf("ChipID:%08x\r\n", (unsigned int)HAL_GetDEVID());
  /* USER CODE BEGIN 2 */
  if (HAL_ADC_Calibration_Start(&hadc1) != HAL_OK)
  {
    Error_Handler();
  }
  printf("CalibrattionValue:%d\r\n", (int)hadc1.CalibrationValue);
  printf("TempCalValue:%08x\r\n", (unsigned int)TempSensor_GetCalValue());

  /* Enable the internal temperature sensor path */
  SET_BIT(ADC1->CTLR2, ADC_CTLR2_TSVREFE);
  /* USER CODE END 2 */

  /* Infinite loop */
  /* USER CODE BEGIN WHILE */
  while (1)
  {
    /* USER CODE END WHILE */

    /* USER CODE BEGIN 3 */


    /* Vrefint conversion: derive the actual VDDA used for temperature calibration */


    /* Internal temperature sensor conversion */
    adc_val = Get_ConversionVal(Get_ADC_Val(ADC_CHANNEL_TEMPSENSOR));
    val_mv = (uint16_t)((uint32_t)adc_val * (uint32_t)3300 / 4096U);
   
    printf(" mv-T-%d,%d\r\n", (int)val_mv, (int)TempSensor_Volt_To_Temper(val_mv));

    /* Disable the temperature sensor path, then convert the external channel PA3 */
    CLEAR_BIT(ADC1->CTLR2, ADC_CTLR2_TSVREFE);

    adc_val = Get_ConversionVal(Get_ADC_Val(18));
    HAL_Delay(2);
    printf("ADC_val  %04d\r\n", adc_val);

    /* Restore the temperature sensor path for the next cycle */
    SET_BIT(ADC1->CTLR2, ADC_CTLR2_TSVREFE);
    HAL_Delay(500);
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

  RCC_OscInitStruct.OscillatorType      = RCC_OSCILLATORTYPE_HSI | RCC_OSCILLATORTYPE_HSE;
  RCC_OscInitStruct.HSIState            = RCC_HSI_ON;
  RCC_OscInitStruct.HSEState            = RCC_HSE_ON;
  RCC_OscInitStruct.HSEPredivValue       = RCC_HSE_PREDIV_DIV2;
  RCC_OscInitStruct.HSIPredivValue       = RCC_HSI_PREDIV_DIV1;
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
  GPIO_InitTypeDef GPIO_InitStruct = {0};
  /* USER CODE BEGIN MX_GPIO_Init_1 */

  /* USER CODE END MX_GPIO_Init_1 */

  /* GPIO Ports Clock Enable */
  __HAL_RCC_GPIOA_CLK_ENABLE();

  /*Configure GPIO pin : PA3 */
  GPIO_InitStruct.Pin = GPIO_PIN_3;
  GPIO_InitStruct.Mode = GPIO_MODE_ANALOG;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);

  /* USER CODE BEGIN MX_GPIO_Init_2 */

  /* USER CODE END MX_GPIO_Init_2 */
}

/**
  * @brief ADC1 Initialization Function
  * @param None
  * @retval None
  */
static void MX_ADC1_Init(void)
{
  ADC_ChannelConfTypeDef sConfig = {0};
  RCC_PeriphCLKInitTypeDef PeriphClkInit = {0};

  /* ADC clock = PCLK2 / 8 */
  PeriphClkInit.PeriphClockSelection = RCC_PERIPHCLK_ADC;
  PeriphClkInit.AdcClockSelection = RCC_ADCPCLK2_DIV8;
  if (HAL_RCCEx_PeriphCLKConfig(&PeriphClkInit) != HAL_OK)
  {
    Error_Handler();
  }

  hadc1.Instance = ADC1;
  hadc1.Init.ScanConvMode = ADC_SCAN_DISABLE;
  hadc1.Init.ContinuousConvMode = DISABLE;
  hadc1.Init.DiscontinuousConvMode = DISABLE;
  hadc1.Init.ExternalTrigConv = ADC_SOFTWARE_START;
  hadc1.Init.DataAlign = ADC_DATAALIGN_RIGHT;
  hadc1.Init.NbrOfConversion = 1;
  if (HAL_ADC_Init(&hadc1) != HAL_OK)
  {
    Error_Handler();
  }

  sConfig.Channel = ADC_CHANNEL_3;
  sConfig.Rank = ADC_REGULAR_RANK_1;
  sConfig.SamplingTime = ADC_SAMPLETIME_239CYCLES_5;
  if (HAL_ADC_ConfigChannel(&hadc1, &sConfig) != HAL_OK)
  {
    Error_Handler();
  }
}

/* USER CODE BEGIN 4 */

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
