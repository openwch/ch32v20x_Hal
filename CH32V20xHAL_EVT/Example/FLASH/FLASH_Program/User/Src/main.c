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
typedef enum {FAILED = 0, PASSED = !FAILED} TestStatus;
/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */
#define PAGE_WRITE_START_ADDR       ((uint32_t)0x08008000)
#define PAGE_WRITE_END_ADDR         ((uint32_t)0x08009000)
#define FLASH_PAGE_SIZE             4096

#define FAST_FLASH_PROGRAM_START_ADDR   ((uint32_t)0x08009000)
#define FAST_FLASH_SIZE                 (1024)

#define Fadr    FAST_FLASH_PROGRAM_START_ADDR
#define Fsize   (256)
/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/
UART_HandleTypeDef huart1;

/* USER CODE BEGIN PV */
__IO uint32_t EraseCounter = 0x0, Address = 0x0;
uint16_t Data = 0xAAAA;
uint32_t NbrOfPage;
__IO HAL_StatusTypeDef FLASHStatus = HAL_OK;
__IO TestStatus MemoryProgramStatus = PASSED;
uint32_t buf[Fsize];
/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
static void MX_USART1_UART_Init(void);
/* USER CODE BEGIN PFP */
static void Flash_Test(void);
static void Flash_Test_Fast(void);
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

/**
  * @brief Flash Program Test
  * @param None
  * @retval None
  */
static void Flash_Test(void)
{
  FLASH_EraseInitTypeDef eraseInit = {0};
  uint32_t PageError = 0;

  printf("FLASH Test\n");

  HAL_FLASH_Unlock();

  NbrOfPage = (PAGE_WRITE_END_ADDR - PAGE_WRITE_START_ADDR) / FLASH_PAGE_SIZE;

  __HAL_FLASH_CLEAR_FLAG(FLASH_FLAG_EOP | FLASH_FLAG_WRPERR);

  for (EraseCounter = 0; (EraseCounter < NbrOfPage) && (FLASHStatus == HAL_OK); EraseCounter++)
  {
    eraseInit.TypeErase = FLASH_TYPEERASE_SECTORS;
    eraseInit.PageAddress = PAGE_WRITE_START_ADDR + (FLASH_PAGE_SIZE * EraseCounter);
    eraseInit.NbPages = 1;
    FLASHStatus = HAL_FLASHEx_Erase(&eraseInit, &PageError);

    if (FLASHStatus != HAL_OK)
    {
      printf("FLASH Erase Fail\r\n");
      HAL_FLASH_Lock();
      return;
    }
    printf("FLASH Erase Suc\r\n");
  }

  Address = PAGE_WRITE_START_ADDR;
  printf("Programing...\r\n");
  while ((Address < PAGE_WRITE_END_ADDR) && (FLASHStatus == HAL_OK))
  {
    FLASHStatus = HAL_FLASH_Program(FLASH_TYPEPROGRAM_HALFWORD, Address, Data);
    Address = Address + 2;
  }

  Address = PAGE_WRITE_START_ADDR;

  printf("Program Cheking...\r\n");
  while ((Address < PAGE_WRITE_END_ADDR) && (MemoryProgramStatus != FAILED))
  {
    if ((*(__IO uint16_t *)Address) != Data)
    {
      MemoryProgramStatus = FAILED;
    }
    Address += 2;
  }

  if (MemoryProgramStatus == FAILED)
  {
    printf("Memory Program FAIL!\r\n");
  }
  else
  {
    printf("Memory Program PASS!\r\n");
  }

  HAL_FLASH_Lock();
}

/**
  * @brief Flash Fast Program Test
  * @param None
  * @retval None
  */
static void Flash_Test_Fast(void)
{
  uint32_t i;
  uint8_t Verify_Flag = 0;
  HAL_StatusTypeDef s;

  for (i = 0; i < Fsize; i++)
  {
    buf[i] = i;
  }

  printf("Read flash\r\n");
  for (i = 0; i < Fsize; i++)
  {
    printf("adr-%08x v-%08x\r\n", (unsigned int)(Fadr + 4 * i), (unsigned int)(*(uint32_t *)(Fadr + 4 * i)));
  }

  s = HAL_FLASH_ROM_ERASE(Fadr, Fsize * 4);
  if (s != HAL_OK)
  {
    printf("check FLASH_ADR_RANGE_ERROR FLASH_ALIGN_ERROR or FLASH_OP_RANGE_ERROR\r\n");
    return;
  }

  printf("Erase flash\r\n");
  for (i = 0; i < Fsize; i++)
  {
    printf("adr-%08x v-%08x\r\n", (unsigned int)(Fadr + 4 * i), (unsigned int)(*(uint32_t *)(Fadr + 4 * i)));
  }

  s = HAL_FLASH_ROM_WRITE(Fadr, buf, Fsize * 4);
  if (s != HAL_OK)
  {
    printf("check FLASH_ADR_RANGE_ERROR FLASH_ALIGN_ERROR or FLASH_OP_RANGE_ERROR\r\n");
    return;
  }

  printf("Write flash\r\n");
  for (i = 0; i < Fsize; i++)
  {
    printf("adr-%08x v-%08x\r\n", (unsigned int)(Fadr + 4 * i), (unsigned int)(*(uint32_t *)(Fadr + 4 * i)));
  }

  for (i = 0; i < Fsize; i++)
  {
    if (buf[i] == *(uint32_t *)(Fadr + 4 * i))
    {
      Verify_Flag = 0;
    }
    else
    {
      Verify_Flag = 1;
      break;
    }
  }

  if (Verify_Flag)
  {
    printf("%d Byte Verify Fail\r\n", (int)(Fsize * 4));
  }
  else
  {
    printf("%d Byte Verify Suc\r\n", (int)(Fsize * 4));
  }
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
  MX_USART1_UART_Init();
  SystemCoreClockUpdate();
  printf("SystemClk:%u\r\n", (unsigned int)SystemCoreClock);
  printf("ChipID:%08x\r\n", (unsigned int)HAL_GetDEVID());
  printf("Flash Program Test\r\n");
  /* USER CODE BEGIN 2 */
  __disable_irq();
  Flash_Test();
  Flash_Test_Fast();
  __enable_irq();
  /* USER CODE END 2 */

  /* Infinite loop */
  /* USER CODE BEGIN WHILE */
  while (1)
  {
    /* USER CODE END WHILE */

    /* USER CODE BEGIN 3 */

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
