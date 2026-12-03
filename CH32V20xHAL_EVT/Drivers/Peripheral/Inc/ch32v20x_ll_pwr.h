/**
  ******************************************************************************
  * @file    ch32v20x_ll_pwr.h
  * @brief   Header file of the PWR LL module.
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
  * Adapted for CH32V20x using the WCH reference manual and peripheral library.
  * Copyright (c) 2021 Nanjing Qinheng Microelectronics Co., Ltd.
  * This software (modified or not) and binary are used for microcontrollers
  * manufactured by Nanjing Qinheng Microelectronics.
  *
  * This driver follows STM32 LL conventions with CH32V20x-specific registers
  * and low-power controls. It supports CH32V20x_D6, CH32V20x_D8 and CH32V20x_D8W.
  ******************************************************************************
  */
/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef CH32V20X_LL_PWR_H
#define CH32V20X_LL_PWR_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "ch32v20x.h"

/* The WCH core header provides RV_STATIC_INLINE instead of the CMSIS spelling. */
#ifndef __STATIC_INLINE
#define __STATIC_INLINE RV_STATIC_INLINE
#endif

/** @addtogroup ch32v20x_LL_Driver
  * @{
  */

#if defined(PWR)

/** @defgroup PWR_LL PWR
  * @brief PWR Low Layer driver
  * @details
  * This module provides register-level configuration and status access. Enable
  * the PWR peripheral clock before accessing PWR registers. The caller manages
  * EXTI/PFIC wakeup sources, the RISC-V SLEEPDEEP bit and WFI/WFE instructions.
  * No HAL configuration header, handle, callback or tick source is required.
  *
  * Parameters must be selected from the documented constants. Inline functions
  * do not validate parameters or serialize read-modify-write operations.
  * Synchronize accesses if an interrupt and foreground code share a register.
  *
  * SRAM retention and RAMLV are independent controls. SetPowerMode only modifies
  * PDDS and LPDS; it does not clear a previously selected SRAM configuration.
  * The SRAM retention controls (CTLR[20:16]) require a backup-domain reset;
  * they can also be configured explicitly through their enable/disable APIs.
  * LL_PWR_DeInit does not request a backup-domain reset.
  * D6 retention covers the available SRAM in the first 20 Kbytes. D8/D8W
  * retention covers the first 32 Kbytes (2-Kbyte and 30-Kbyte banks).
  * @{
  */

/* Exported constants --------------------------------------------------------*/
/** @defgroup PWR_LL_Exported_Constants PWR Exported Constants
  * @{
  */
/** @defgroup PWR_LL_EC_CLEAR_FLAG Flags Defines
  * @{
  */
#define LL_PWR_CTLR_CSBF                       PWR_CTLR_CSBF_Msk                            /*!< Clear Standby flag. */
#define LL_PWR_CTLR_CWUF                       PWR_CTLR_CWUF_Msk                            /*!< Clear wakeup flag. */
/**
  * @}
  */

/** @defgroup PWR_LL_EC_GET_FLAG Flags Defines
  * @{
  */
#define LL_PWR_CSR_WUF                         PWR_CSR_WUF_Msk                              /*!< Wakeup flag. */
#define LL_PWR_CSR_SBF                         PWR_CSR_SBF_Msk                              /*!< Standby flag. */
#define LL_PWR_CSR_PVDO                        PWR_CSR_PVDO_Msk                             /*!< PVD output flag. */
#define LL_PWR_CSR_EWUP1                       PWR_CSR_EWUP_Msk                             /*!< Wakeup pin enable bit. */
/**
  * @}
  */

/** @defgroup PWR_LL_EC_MODE_PWR Power Mode
  * @{
  */
#define LL_PWR_MODE_STOP_MAINREGU              0x00000000U                                  /*!< Stop with main regulator ON. */
#define LL_PWR_MODE_STOP_LPREGU                PWR_CTLR_LPDS_Msk                            /*!< Stop with low-power regulator ON. */
#define LL_PWR_MODE_STANDBY                    PWR_CTLR_PDDS_Msk                            /*!< Standby. */
/**
  * @}
  */

/** @defgroup PWR_LL_EC_REGU_MODE_DS_MODE Regulator Mode In Deep Sleep Mode
  * @{
  */
#define LL_PWR_REGU_DSMODE_MAIN                0x00000000U                                  /*!< Main regulator mode in Stop. */
#define LL_PWR_REGU_DSMODE_LOW_POWER           PWR_CTLR_LPDS_Msk                            /*!< Low-power regulator mode in Stop. */
/**
  * @}
  */

/** @defgroup PWR_LL_EC_PVDLEVEL Power Voltage Detector Level
  * @{
  */
#define LL_PWR_PVDLEVEL_0                      (0UL << PWR_CTLR_PLS_Pos) /*!< PLS code 0. */
#define LL_PWR_PVDLEVEL_1                      (1UL << PWR_CTLR_PLS_Pos) /*!< PLS code 1. */
#define LL_PWR_PVDLEVEL_2                      (2UL << PWR_CTLR_PLS_Pos) /*!< PLS code 2. */
#define LL_PWR_PVDLEVEL_3                      (3UL << PWR_CTLR_PLS_Pos) /*!< PLS code 3. */
#define LL_PWR_PVDLEVEL_4                      (4UL << PWR_CTLR_PLS_Pos) /*!< PLS code 4. */
#define LL_PWR_PVDLEVEL_5                      (5UL << PWR_CTLR_PLS_Pos) /*!< PLS code 5. */
#define LL_PWR_PVDLEVEL_6                      (6UL << PWR_CTLR_PLS_Pos) /*!< PLS code 6. */
#define LL_PWR_PVDLEVEL_7                      (7UL << PWR_CTLR_PLS_Pos) /*!< PLS code 7. */

/**
  * @}
  */

/** @defgroup PWR_LL_EC_WAKEUP_PIN Wakeup Pin
  * @{
  */
#define LL_PWR_WAKEUP_PIN1                     PWR_CSR_EWUP_Msk                             /*!< WKUP pin. */
/**
  * @}
  */

/** @} */

/* Exported macro ------------------------------------------------------------*/
/** @defgroup PWR_LL_Exported_Macros PWR Exported Macros
  * @{
  */
/** @defgroup PWR_LL_EM_WRITE_READ Common Write and Read Register Macros
  * @{
  */

/**
  * @brief  Write a value in a PWR register.
  * @note   This is a raw write. The caller must respect reserved bits, read-only
  *         fields and write-one-to-clear commands in the selected register.
  * @param  __REG__ Register to be written: CTLR or CSR.
  * @param  __VALUE__ Value to be written in the register.
  * @retval None
  */
#define LL_PWR_WriteReg(__REG__, __VALUE__) WRITE_REG(PWR->__REG__, (__VALUE__))

/**
  * @brief  Read a value in a PWR register.
  * @param  __REG__ Register to be read: CTLR or CSR.
  * @retval Register value
  */
#define LL_PWR_ReadReg(__REG__) READ_REG(PWR->__REG__)

/**
  * @}
  */
/**
  * @}
  */

/* Private constants ---------------------------------------------------------*/
#if defined(CH32V20x_D8) || defined(CH32V20x_D8W)
#define LL_PWR_SRAM_RETENTION_MASK (PWR_CTLR_R2KSTY_Msk | PWR_CTLR_R30KSTY_Msk)
#define LL_PWR_SRAM_VBAT_MASK      (PWR_CTLR_R2KVBAT_Msk | PWR_CTLR_R30KVBAT_Msk)
#else
#define LL_PWR_SRAM_RETENTION_MASK PWR_CTLR_R2KSTY_Msk
#define LL_PWR_SRAM_VBAT_MASK      PWR_CTLR_R2KVBAT_Msk
#endif

/* Exported functions --------------------------------------------------------*/
/** @defgroup PWR_LL_Exported_Functions PWR Exported Functions
  * @{
  */
/** @defgroup PWR_LL_EF_Configuration Configuration
  * @{
  */
/**
  * @brief  Enable write access to the backup domain.
  * @rmtoll CTLR         DBP         LL_PWR_EnableBkUpAccess
  * @retval None
  */
__STATIC_INLINE void LL_PWR_EnableBkUpAccess(void)
{
  SET_BIT(PWR->CTLR, PWR_CTLR_DBP_Msk);
}

/**
  * @brief  Disable write access to the backup domain.
  * @rmtoll CTLR         DBP         LL_PWR_DisableBkUpAccess
  * @retval None
  */
__STATIC_INLINE void LL_PWR_DisableBkUpAccess(void)
{
  CLEAR_BIT(PWR->CTLR, PWR_CTLR_DBP_Msk);
}

/**
  * @brief  Check if write access to the backup domain is enabled.
  * @rmtoll CTLR         DBP         LL_PWR_IsEnabledBkUpAccess
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_PWR_IsEnabledBkUpAccess(void)
{
  return ((READ_BIT(PWR->CTLR, PWR_CTLR_DBP_Msk) == PWR_CTLR_DBP_Msk) ? 1UL : 0UL);
}

/**
  * @brief  Set the regulator operating mode in Stop mode.
  * @note   LPDS is effective when PDDS = 0. PDDS and RAMLV are not modified.
  * @rmtoll CTLR         LPDS         LL_PWR_SetRegulModeDS
  * @param  RegulMode This parameter can be one of the following values:
  *          @arg @ref LL_PWR_REGU_DSMODE_MAIN
  *          @arg @ref LL_PWR_REGU_DSMODE_LOW_POWER
  * @retval None
  */
__STATIC_INLINE void LL_PWR_SetRegulModeDS(uint32_t RegulMode)
{
  MODIFY_REG(PWR->CTLR, PWR_CTLR_LPDS_Msk, RegulMode);
}

/**
  * @brief  Get the regulator operating mode selected for Stop mode.
  * @rmtoll CTLR         LPDS         LL_PWR_GetRegulModeDS
  * @retval A value of @ref PWR_LL_EC_REGU_MODE_DS_MODE.
  */
__STATIC_INLINE uint32_t LL_PWR_GetRegulModeDS(void)
{
  return READ_BIT(PWR->CTLR, PWR_CTLR_LPDS_Msk);
}

/**
  * @brief  Select the power mode to use when the CPU enters deep sleep.
  * @note   This function only configures PDDS and LPDS. It does not execute WFI/WFE
  *         or configure the PFIC SLEEPDEEP bit or wakeup sources.
  * @note   RAMLV and the SRAM retention controls are preserved. Configure them explicitly
  *         when switching between SRAM retention or voltage settings.
  * @rmtoll CTLR         PDDS / LPDS         LL_PWR_SetPowerMode
  * @param  PDMode This parameter can be one of the following values:
  *          @arg @ref LL_PWR_MODE_STOP_MAINREGU
  *          @arg @ref LL_PWR_MODE_STOP_LPREGU
  *          @arg @ref LL_PWR_MODE_STANDBY
  * @retval None
  */
__STATIC_INLINE void LL_PWR_SetPowerMode(uint32_t PDMode)
{
  MODIFY_REG(PWR->CTLR, PWR_CTLR_PDDS_Msk | PWR_CTLR_LPDS_Msk, PDMode);
}

/**
  * @brief  Get the selected PDDS and LPDS bits.
  * @note   If another API sets LPDS while PDDS = 1, both bits are returned.
  *         LPDS is also required for the RAMLV low-voltage control.
  * @rmtoll CTLR         PDDS / LPDS         LL_PWR_GetPowerMode
  * @retval Raw PDDS and LPDS bit combination.
  */
__STATIC_INLINE uint32_t LL_PWR_GetPowerMode(void)
{
  return READ_BIT(PWR->CTLR, PWR_CTLR_PDDS_Msk | PWR_CTLR_LPDS_Msk);
}

/**
  * @brief  Set the power voltage detector threshold.
  * @note   Threshold voltages depend on VLEVEL; refer to the device datasheet
  *         and the reference manual PWR_CTLR.PLS table.
  * @rmtoll CTLR         PLS         LL_PWR_SetPVDLevel
  * @param  PVDLevel This parameter can be one of the following values:
  *          @arg @ref LL_PWR_PVDLEVEL_0
  *          @arg @ref LL_PWR_PVDLEVEL_1
  *          @arg @ref LL_PWR_PVDLEVEL_2
  *          @arg @ref LL_PWR_PVDLEVEL_3
  *          @arg @ref LL_PWR_PVDLEVEL_4
  *          @arg @ref LL_PWR_PVDLEVEL_5
  *          @arg @ref LL_PWR_PVDLEVEL_6
  *          @arg @ref LL_PWR_PVDLEVEL_7
  * @retval None
  */
__STATIC_INLINE void LL_PWR_SetPVDLevel(uint32_t PVDLevel)
{
  MODIFY_REG(PWR->CTLR, PWR_CTLR_PLS_Msk, PVDLevel);
}

/**
  * @brief  Get the power voltage detector threshold selection.
  * @rmtoll CTLR         PLS         LL_PWR_GetPVDLevel
  * @retval A value of @ref PWR_LL_EC_PVDLEVEL.
  */
__STATIC_INLINE uint32_t LL_PWR_GetPVDLevel(void)
{
  return READ_BIT(PWR->CTLR, PWR_CTLR_PLS_Msk);
}

/**
  * @brief  Enable the power voltage detector.
  * @note   PWR_CTLR_PVDE_Msk is the device-header spelling of PVDE (bit 4).
  *         EXTI line 16 and PFIC configuration are managed by the caller.
  * @rmtoll CTLR         PVDE         LL_PWR_EnablePVD
  * @retval None
  */
__STATIC_INLINE void LL_PWR_EnablePVD(void)
{
  SET_BIT(PWR->CTLR, PWR_CTLR_PVDE_Msk);
}

/**
  * @brief  Disable the power voltage detector.
  * @note   PWR_CTLR_PVDE_Msk is the device-header spelling of PVDE (bit 4).
  *         EXTI line 16 and PFIC configuration are managed by the caller.
  * @rmtoll CTLR         PVDE         LL_PWR_DisablePVD
  * @retval None
  */
__STATIC_INLINE void LL_PWR_DisablePVD(void)
{
  CLEAR_BIT(PWR->CTLR, PWR_CTLR_PVDE_Msk);
}

/**
  * @brief  Check if the power voltage detector is enabled.
  * @note   PWR_CTLR_PVDE_Msk is the device-header spelling of PVDE (bit 4).
  *         EXTI line 16 and PFIC configuration are managed by the caller.
  * @rmtoll CTLR         PVDE         LL_PWR_IsEnabledPVD
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_PWR_IsEnabledPVD(void)
{
  return ((READ_BIT(PWR->CTLR, PWR_CTLR_PVDE_Msk) == PWR_CTLR_PVDE_Msk) ? 1UL : 0UL);
}

/**
  * @brief  Enable the wakeup pin.
  * @note   When enabled, WKUP is forced to input pull-down for Standby wakeup.
  * @rmtoll CSR         EWUP         LL_PWR_EnableWakeUpPin
  * @param  WakeUpPin This parameter must be @ref LL_PWR_WAKEUP_PIN1.
  * @retval None
  */
__STATIC_INLINE void LL_PWR_EnableWakeUpPin(uint32_t WakeUpPin)
{
  SET_BIT(PWR->CSR, WakeUpPin);
}

/**
  * @brief  Disable the wakeup pin.
  * @note   When enabled, WKUP is forced to input pull-down for Standby wakeup.
  * @rmtoll CSR         EWUP         LL_PWR_DisableWakeUpPin
  * @param  WakeUpPin This parameter must be @ref LL_PWR_WAKEUP_PIN1.
  * @retval None
  */
__STATIC_INLINE void LL_PWR_DisableWakeUpPin(uint32_t WakeUpPin)
{
  CLEAR_BIT(PWR->CSR, WakeUpPin);
}

/**
  * @brief  Check if the wakeup pin is enabled.
  * @rmtoll CSR         EWUP         LL_PWR_IsEnabledWakeUpPin
  * @param  WakeUpPin This parameter must be @ref LL_PWR_WAKEUP_PIN1.
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_PWR_IsEnabledWakeUpPin(uint32_t WakeUpPin)
{
  return ((READ_BIT(PWR->CSR, WakeUpPin) == WakeUpPin) ? 1UL : 0UL);
}

/**
  * @brief  Enable SRAM retention in Standby with VDD supply.
  * @note   D6: available SRAM in the first 20 Kbytes. D8/D8W: first 32 Kbytes.
  *         VBAT retention and RAMLV are independent and are not modified.
  * @rmtoll CTLR         R2KSTY / R30KSTY         LL_PWR_EnableSRAMRetention
  * @retval None
  */
__STATIC_INLINE void LL_PWR_EnableSRAMRetention(void)
{
  SET_BIT(PWR->CTLR, LL_PWR_SRAM_RETENTION_MASK);
}

/**
  * @brief  Disable SRAM retention in Standby with VDD supply.
  * @note   D6: available SRAM in the first 20 Kbytes. D8/D8W: first 32 Kbytes.
  *         VBAT retention and RAMLV are independent and are not modified.
  * @rmtoll CTLR         R2KSTY / R30KSTY         LL_PWR_DisableSRAMRetention
  * @retval None
  */
__STATIC_INLINE void LL_PWR_DisableSRAMRetention(void)
{
  CLEAR_BIT(PWR->CTLR, LL_PWR_SRAM_RETENTION_MASK);
}

/**
  * @brief  Check if SRAM retention in Standby with VDD supply is enabled.
  * @note   D6: available SRAM in the first 20 Kbytes. D8/D8W: first 32 Kbytes.
  *         VBAT retention and RAMLV are independent and are not modified.
  * @rmtoll CTLR         R2KSTY / R30KSTY         LL_PWR_IsEnabledSRAMRetention
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_PWR_IsEnabledSRAMRetention(void)
{
  return ((READ_BIT(PWR->CTLR, LL_PWR_SRAM_RETENTION_MASK) == LL_PWR_SRAM_RETENTION_MASK) ? 1UL : 0UL);
}

/**
  * @brief  Enable SRAM retention in Standby with VBAT supply.
  * @note   D6: available SRAM in the first 20 Kbytes. D8/D8W: first 32 Kbytes.
  *         VDD retention and RAMLV are independent and are not modified.
  * @rmtoll CTLR         R2KVBAT / R30KVBAT         LL_PWR_EnableSRAMRetentionVBAT
  * @retval None
  */
__STATIC_INLINE void LL_PWR_EnableSRAMRetentionVBAT(void)
{
  SET_BIT(PWR->CTLR, LL_PWR_SRAM_VBAT_MASK);
}

/**
  * @brief  Disable SRAM retention in Standby with VBAT supply.
  * @note   D6: available SRAM in the first 20 Kbytes. D8/D8W: first 32 Kbytes.
  *         VDD retention and RAMLV are independent and are not modified.
  * @rmtoll CTLR         R2KVBAT / R30KVBAT         LL_PWR_DisableSRAMRetentionVBAT
  * @retval None
  */
__STATIC_INLINE void LL_PWR_DisableSRAMRetentionVBAT(void)
{
  CLEAR_BIT(PWR->CTLR, LL_PWR_SRAM_VBAT_MASK);
}

/**
  * @brief  Check if SRAM retention in Standby with VBAT supply is enabled.
  * @note   D6: available SRAM in the first 20 Kbytes. D8/D8W: first 32 Kbytes.
  *         VDD retention and RAMLV are independent and are not modified.
  * @rmtoll CTLR         R2KVBAT / R30KVBAT         LL_PWR_IsEnabledSRAMRetentionVBAT
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_PWR_IsEnabledSRAMRetentionVBAT(void)
{
  return ((READ_BIT(PWR->CTLR, LL_PWR_SRAM_VBAT_MASK) == LL_PWR_SRAM_VBAT_MASK) ? 1UL : 0UL);
}

/**
  * @brief  Enable the SRAM low-voltage control.
  * @note   The reference manual specifies that RAMLV is effective with LPDS = 1.
  *         For Stop mode, select LL_PWR_MODE_STOP_LPREGU before enabling RAMLV.
  * @note   This function only accesses RAMLV. For low-voltage Standby, select
  *         Standby first, then set LL_PWR_REGU_DSMODE_LOW_POWER and enable
  *         SRAM retention and RAMLV before executing the core sleep instruction.
  * @rmtoll CTLR         RAMLV         LL_PWR_EnableSRAMLowVoltage
  * @retval None
  */
__STATIC_INLINE void LL_PWR_EnableSRAMLowVoltage(void)
{
  SET_BIT(PWR->CTLR, PWR_CTLR_RAMLV_Msk);
}

/**
  * @brief  Disable the SRAM low-voltage control.
  * @note   The reference manual specifies that RAMLV is effective with LPDS = 1.
  *         For Stop mode, select LL_PWR_MODE_STOP_LPREGU before enabling RAMLV.
  * @note   This function only accesses RAMLV. For low-voltage Standby, select
  *         Standby first, then set LL_PWR_REGU_DSMODE_LOW_POWER and enable
  *         SRAM retention and RAMLV before executing the core sleep instruction.
  * @rmtoll CTLR         RAMLV         LL_PWR_DisableSRAMLowVoltage
  * @retval None
  */
__STATIC_INLINE void LL_PWR_DisableSRAMLowVoltage(void)
{
  CLEAR_BIT(PWR->CTLR, PWR_CTLR_RAMLV_Msk);
}

/**
  * @brief  Check if the SRAM low-voltage control is enabled.
  * @note   The reference manual specifies that RAMLV is effective with LPDS = 1.
  *         For Stop mode, select LL_PWR_MODE_STOP_LPREGU before enabling RAMLV.
  * @note   This function only accesses RAMLV. For low-voltage Standby, select
  *         Standby first, then set LL_PWR_REGU_DSMODE_LOW_POWER and enable
  *         SRAM retention and RAMLV before executing the core sleep instruction.
  * @rmtoll CTLR         RAMLV         LL_PWR_IsEnabledSRAMLowVoltage
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_PWR_IsEnabledSRAMLowVoltage(void)
{
  return ((READ_BIT(PWR->CTLR, PWR_CTLR_RAMLV_Msk) == PWR_CTLR_RAMLV_Msk) ? 1UL : 0UL);
}

/** @} */

/** @defgroup PWR_LL_EF_FLAG_Management FLAG Management
  * @{
  */
/**
  * @brief  Get the wakeup flag.
  * @rmtoll CSR         WUF         LL_PWR_IsActiveFlag_WU
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_PWR_IsActiveFlag_WU(void)
{
  return ((READ_BIT(PWR->CSR, PWR_CSR_WUF_Msk) == PWR_CSR_WUF_Msk) ? 1UL : 0UL);
}

/**
  * @brief  Get the Standby flag.
  * @rmtoll CSR         SBF         LL_PWR_IsActiveFlag_SB
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_PWR_IsActiveFlag_SB(void)
{
  return ((READ_BIT(PWR->CSR, PWR_CSR_SBF_Msk) == PWR_CSR_SBF_Msk) ? 1UL : 0UL);
}

/**
  * @brief  Get the PVD output flag.
  * @note   Valid only when PVD is enabled. A value of 1 indicates that the
  *         monitored supply is below the selected threshold.
  * @rmtoll CSR         PVDO         LL_PWR_IsActiveFlag_PVDO
  * @retval State of bit (1 or 0).
  */
__STATIC_INLINE uint32_t LL_PWR_IsActiveFlag_PVDO(void)
{
  return ((READ_BIT(PWR->CSR, PWR_CSR_PVDO_Msk) == PWR_CSR_PVDO_Msk) ? 1UL : 0UL);
}

/**
  * @brief  Clear the Standby flag.
  * @note   CWUF and CSBF read as zero. Writing one issues the clear command.
  * @rmtoll CTLR         CSBF         LL_PWR_ClearFlag_SB
  * @retval None
  */
__STATIC_INLINE void LL_PWR_ClearFlag_SB(void)
{
  SET_BIT(PWR->CTLR, PWR_CTLR_CSBF_Msk);
}

/**
  * @brief  Clear the wakeup flag.
  * @note   CWUF and CSBF read as zero. Writing one issues the clear command.
  * @note   The hardware clears WUF after two system clock cycles.
  * @rmtoll CTLR         CWUF         LL_PWR_ClearFlag_WU
  * @retval None
  */
__STATIC_INLINE void LL_PWR_ClearFlag_WU(void)
{
  SET_BIT(PWR->CTLR, PWR_CTLR_CWUF_Msk);
}

/**
  * @}
  */

#if defined(USE_FULL_LL_DRIVER)
/** @defgroup PWR_LL_EF_Init Initialization and De-initialization
  * @{
  */
ErrorStatus LL_PWR_DeInit(void);
/**
  * @}
  */
#endif /* USE_FULL_LL_DRIVER */

/**
  * @}
  */
/**
  * @}
  */
#endif /* defined(PWR) */
/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /* CH32V20X_LL_PWR_H */
