/**
  ******************************************************************************
  * @file    ch32v20x_hal_opa.c
  * @brief   OPA (Operational Amplifier) HAL module driver for ch32v20x.
  *          This file provides firmware functions to manage the following
  *          functionalities of the OPA peripheral:
  *           + Initialization and de-initialization functions
  *           + Peripheral control functions
  *           + Peripheral state functions
  ******************************************************************************
  @verbatim
  ==============================================================================
                     ##### How to use this driver #####
  ==============================================================================
    [..]
      The OPA HAL driver can be used as follows:

      (#) Declare a OPA_HandleTypeDef handle structure, for example:
          OPA_HandleTypeDef hopa;

      (#) Initialize the OPA low level resources by implementing the
          HAL_OPA_MspInit() API:
          (##) Enable the clock of the GPIOs connected to the OPA pins using
               __HAL_RCC_GPIOx_CLK_ENABLE() (the used pins are PB12/PB13, PA5,
               PA6, PA7 or PB1 according to the selected configuration).
          (##) Configure those pins in analog mode (GPIO_MODE_ANALOG).
          (+) The OPA has no dedicated clock enable bit: its configuration
              register (OPA_CTLR) resides in the EXTEND block.

      (#) Fill the OPA_InitTypeDef structure fields, then call HAL_OPA_Init()
          to configure and enable the OPA.

      (#) Call HAL_OPA_Stop() / HAL_OPA_Start() to disable / re-enable the OPA
          at run time.

      (#) Call HAL_OPA_DeInit() to reset the OPA configuration.

    ##### Configuration summary #####
    ==================================
    [..]
      (+) Standalone mode: set Mode to OPA_FUNCTIONALMODE_STANDALONE and select
          the negative input with InvertingInput (PB13 or PA5).
      (+) PGA mode: set Mode to OPA_FUNCTIONALMODE_PGA and select the internal
          gain with PgaGain (4, 8, 16 or 32). Set PgaConnection to
          OPA_PGA_DIFF_ENABLE to use the differential input PGA, in which case
          the negative side is internally connected to PA5 (OPA_CHN1).
      (+) The positive input is selected by NonInvertingInput (PB12 or PA6),
          the output by OutputChannel (PB1 or PA7) and the bandwidth by
          SpeedMode (normal or high speed).

  @endverbatim
  ******************************************************************************
  */

/* Includes ------------------------------------------------------------------*/
#include "ch32v20x_hal.h"
#include "ch32v20x_hal_opa.h"

/** @addtogroup ch32v20x_HAL_Driver
  * @{
  */

/** @addtogroup OPA
  * @brief OPA HAL module driver
  * @{
  */

#ifdef HAL_OPA_MODULE_ENABLED

/* Private typedef -----------------------------------------------------------*/
/* Private define ------------------------------------------------------------*/
/** @defgroup OPA_Private_Constants OPA Private Constants
  * @{
  */
/* Mask of the four configuration bits of one OPA instance (EN/MODE/NSEL/PSEL) */
#define OPA_CONFIG_MASK   (OPA_CTLR_EN1 | OPA_CTLR_MODE1 | OPA_CTLR_NSEL1 | OPA_CTLR_PSEL1)
/**
  * @}
  */

/* Private macro -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private function prototypes -----------------------------------------------*/
/* Private functions ---------------------------------------------------------*/
/* Exported functions --------------------------------------------------------*/

/** @addtogroup OPA_Exported_Functions
  * @{
  */

/** @addtogroup OPA_Exported_Functions_Group1
  *  @brief   Initialization and de-initialization functions
  *
@verbatim
 ===============================================================================
          ##### Initialization and de-initialization functions #####
 ===============================================================================
    [..]  This section provides functions allowing to:
      (+) Initialize the OPA according to the specified parameters
          in the OPA_InitTypeDef and initialize the associated handle
      (+) DeInitialize the OPA peripheral
      (+) Initialize the OPA MSP
      (+) DeInitialize the OPA MSP

@endverbatim
  * @{
  */

/**
  * @brief  Initialize the OPA peripheral according to the specified parameters
  *         in the OPA_InitTypeDef and enable the OPA.
  * @param  hopa pointer to an OPA_HandleTypeDef structure that contains
  *              the configuration information for the OPA peripheral.
  * @retval HAL status
  */
HAL_StatusTypeDef HAL_OPA_Init(OPA_HandleTypeDef *hopa)
{
  uint32_t tmpreg;
  uint32_t shift;

  /* Check the OPA handle allocation */
  if (hopa == NULL)
  {
    return HAL_ERROR;
  }

  /* Check the parameters */
  assert_param(IS_OPA_ALL_INSTANCE(hopa->Instance));
  assert_param(IS_OPA_NUMBER(hopa->Init.Number));
  assert_param(IS_OPA_POSITIVEINPUT(hopa->Init.PositiveInput));
  assert_param(IS_OPA_NEGATIVEINPUT(hopa->Init.NegativeInput));
  assert_param(IS_OPA_OUTPUT(hopa->Init.OutputChannel));

  if (hopa->State == HAL_OPA_STATE_RESET)
  {
    /* Allocate lock resource and initialize it */
    hopa->Lock = HAL_UNLOCKED;

    /* Init the low level hardware */
    HAL_OPA_MspInit(hopa);
  }

  /* Change the OPA peripheral state */
  hopa->State = HAL_OPA_STATE_BUSY;

  /* Select the 4-bit configuration field of OPA1 ([3:0]) or OPA2 ([7:4]) */
  shift = (hopa->Init.Number == OPA_NUM_2) ? 4U : 0U;

  /* Build the new OPA_CR value, keeping the other instance bits unchanged */
  tmpreg = READ_REG(hopa->Instance->CR);
  tmpreg &= ~(OPA_CONFIG_MASK << shift);
  tmpreg |= ((hopa->Init.OutputChannel << OPA_CTLR_MODE1_Pos) |
             (hopa->Init.NegativeInput << OPA_CTLR_NSEL1_Pos) |
             (hopa->Init.PositiveInput << OPA_CTLR_PSEL1_Pos)) << shift;

  /* Write the configuration and enable the OPA (ENx = 1) */
  WRITE_REG(hopa->Instance->CR, tmpreg | (OPA_CTLR_EN1 << shift));

  /* Change the OPA peripheral state */
  hopa->State = HAL_OPA_STATE_READY;

  /* Return function status */
  return HAL_OK;
}

/**
  * @brief  DeInitialize the OPA peripheral registers to their default reset
  *         values and disable the OPA.
  * @param  hopa pointer to an OPA_HandleTypeDef structure that contains
  *              the configuration information for the OPA peripheral.
  * @retval HAL status
  */
HAL_StatusTypeDef HAL_OPA_DeInit(OPA_HandleTypeDef *hopa)
{
  uint32_t shift;

  /* Check the OPA handle allocation */
  if (hopa == NULL)
  {
    return HAL_ERROR;
  }

  shift = (hopa->Init.Number == OPA_NUM_2) ? 4U : 0U;

  /* Disable the OPA and reset its configuration field */
  CLEAR_BIT(hopa->Instance->CR, OPA_CONFIG_MASK << shift);

  /* DeInit the low level hardware */
  HAL_OPA_MspDeInit(hopa);

  hopa->State = HAL_OPA_STATE_RESET;

  /* Release Lock */
  __HAL_UNLOCK(hopa);

  /* Return function status */
  return HAL_OK;
}

/**
  * @brief  Initialize the OPA MSP.
  * @param  hopa pointer to an OPA_HandleTypeDef structure that contains
  *              the configuration information for the OPA peripheral.
  * @retval None
  */
__weak void HAL_OPA_MspInit(OPA_HandleTypeDef *hopa)
{
  GPIO_InitTypeDef GPIO_InitStruct = {0};

  /* The OPA has no dedicated clock; only the GPIOs have to be enabled */
  __HAL_RCC_GPIOA_CLK_ENABLE();
  __HAL_RCC_GPIOB_CLK_ENABLE();

  GPIO_InitStruct.Mode = GPIO_MODE_ANALOG;
  GPIO_InitStruct.Pull = GPIO_NOPULL;

  if (hopa->Init.Number == OPA_NUM_1)
  {
    /* Positive input: CH0P = PB15, CH1P = PB0 */
    GPIO_InitStruct.Pin = (hopa->Init.PositiveInput == OPA_POSITIVE_CH0) ? GPIO_PIN_15 : GPIO_PIN_0;
    HAL_GPIO_Init(GPIOB, &GPIO_InitStruct);

    /* Negative input: CH0N = PB11, CH1N = PA6 */
    if (hopa->Init.NegativeInput == OPA_NEGATIVE_CH0)
    {
      GPIO_InitStruct.Pin = GPIO_PIN_11;
      HAL_GPIO_Init(GPIOB, &GPIO_InitStruct);
    }
    else
    {
      GPIO_InitStruct.Pin = GPIO_PIN_6;
      HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);
    }

    /* Output: OUT0 = PA3, OUT1 = PB1 */
    if (hopa->Init.OutputChannel == OPA_OUTPUT_CH0)
    {
      GPIO_InitStruct.Pin = GPIO_PIN_3;
      HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);
    }
    else
    {
      GPIO_InitStruct.Pin = GPIO_PIN_1;
      HAL_GPIO_Init(GPIOB, &GPIO_InitStruct);
    }
  }
  else
  {
    /* Positive input: CH0P = PB14, CH1P = PA7 */
    if (hopa->Init.PositiveInput == OPA_POSITIVE_CH0)
    {
      GPIO_InitStruct.Pin = GPIO_PIN_14;
      HAL_GPIO_Init(GPIOB, &GPIO_InitStruct);
    }
    else
    {
      GPIO_InitStruct.Pin = GPIO_PIN_7;
      HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);
    }

    /* Negative input: CH0N = PB10, CH1N = PA5 */
    if (hopa->Init.NegativeInput == OPA_NEGATIVE_CH0)
    {
      GPIO_InitStruct.Pin = GPIO_PIN_10;
      HAL_GPIO_Init(GPIOB, &GPIO_InitStruct);
    }
    else
    {
      GPIO_InitStruct.Pin = GPIO_PIN_5;
      HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);
    }

    /* Output: OUT0 = PA2, OUT1 = PA4 */
    if (hopa->Init.OutputChannel == OPA_OUTPUT_CH0)
    {
      GPIO_InitStruct.Pin = GPIO_PIN_2;
      HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);
    }
    else
    {
      GPIO_InitStruct.Pin = GPIO_PIN_4;
      HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);
    }
  }
}

/**
  * @brief  DeInitialize the OPA MSP.
  * @param  hopa pointer to an OPA_HandleTypeDef structure that contains
  *              the configuration information for the OPA peripheral.
  * @retval None
  */
__weak void HAL_OPA_MspDeInit(OPA_HandleTypeDef *hopa)
{
  /* Prevent unused argument(s) compilation warning */
  UNUSED(hopa);
  /* NOTE : This function should not be modified. When the callback is needed,
            function HAL_OPA_MspDeInit must be implemented in the user file.
   */
}

/**
  * @}
  */

/** @addtogroup OPA_Exported_Functions_Group2
  *  @brief   Peripheral control functions
  *
@verbatim
 ===============================================================================
                      ##### Peripheral control functions #####
 ===============================================================================
    [..]
      This section provides functions allowing to enable or disable the OPA
      without changing its configuration.

@endverbatim
  * @{
  */

/**
  * @brief  Enable the OPA.
  * @param  hopa pointer to an OPA_HandleTypeDef structure that contains
  *              the configuration information for the OPA peripheral.
  * @retval HAL status
  */
HAL_StatusTypeDef HAL_OPA_Start(OPA_HandleTypeDef *hopa)
{
  /* Check the OPA handle allocation */
  if (hopa == NULL)
  {
    return HAL_ERROR;
  }

  /* Process Locked */
  __HAL_LOCK(hopa);

  /* Check the OPA peripheral state */
  if (hopa->State != HAL_OPA_STATE_READY)
  {
    /* Process Unlocked */
    __HAL_UNLOCK(hopa);

    return HAL_ERROR;
  }

  /* Enable the OPA (EN1 = 1) */
  __HAL_OPA_ENABLE(hopa);

  /* Process Unlocked */
  __HAL_UNLOCK(hopa);

  /* Return function status */
  return HAL_OK;
}

/**
  * @brief  Disable the OPA.
  * @param  hopa pointer to an OPA_HandleTypeDef structure that contains
  *              the configuration information for the OPA peripheral.
  * @retval HAL status
  */
HAL_StatusTypeDef HAL_OPA_Stop(OPA_HandleTypeDef *hopa)
{
  /* Check the OPA handle allocation */
  if (hopa == NULL)
  {
    return HAL_ERROR;
  }

  /* Process Locked */
  __HAL_LOCK(hopa);

  /* Disable the OPA (EN1 = 0) */
  __HAL_OPA_DISABLE(hopa);

  /* Process Unlocked */
  __HAL_UNLOCK(hopa);

  /* Return function status */
  return HAL_OK;
}

/**
  * @}
  */

/** @addtogroup OPA_Exported_Functions_Group3
  *  @brief   Peripheral state functions
  *
@verbatim
 ===============================================================================
                      ##### Peripheral state functions #####
 ===============================================================================
    [..]
      This subsection permits to get in run-time the status of the OPA.

@endverbatim
  * @{
  */

/**
  * @brief  Return the OPA handle state.
  * @param  hopa pointer to an OPA_HandleTypeDef structure that contains
  *              the configuration information for the OPA peripheral.
  * @retval HAL state
  */
HAL_OPA_StateTypeDef HAL_OPA_GetState(const OPA_HandleTypeDef *hopa)
{
  /* Return OPA handle state */
  return hopa->State;
}

/**
  * @}
  */

/**
  * @}
  */

#endif /* HAL_OPA_MODULE_ENABLED */

/**
  * @}
  */

/**
  * @}
  */
