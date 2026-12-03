/*
 * Copyright (c) 2009-2019 ARM Limited. All rights reserved.
 * 
 * SPDX-License-Identifier: Apache-2.0
 * 
 * Licensed under the Apache License, Version 2.0 (the License); you may
 * not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 * 
 * https://www.apache.org/licenses/LICENSE-2.0
 * 
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an AS IS BASIS, WITHOUT
 * WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */


/** @addtogroup WCH Ltd.
  * @{
  */


/** @addtogroup CH32V20X
  * @{
  */


#ifndef CH32V20X_H
#define CH32V20X_H

#ifdef __cplusplus
extern "C" {
#endif


/** @addtogroup Configuration_of_CMSIS
  * @{
  */

#if !defined(CH32V20x_D8W) && !defined(CH32V20x_D8) && !defined(CH32V20x_D6)
#define CH32V20x_D6              /* CH32V203F6-CH32V203F8-CH32V203G6-CH32V203G8-CH32V203K8-CH32V203C6-CH32V203C8-CH32V203G8*/
//#define CH32V20x_D8              /* CH32V203RBT */
//#define CH32V20x_D8W             /* CH32V208 */
#endif

/* CH32V20x Standard Peripheral Library version number */
#define __CH32V20x_STDPERIPH_VERSION_MAIN   (0x01) /* [15:8] main version */
#define __CH32V20x_STDPERIPH_VERSION_SUB    (0x00) /* [7:0] sub version */
#define __CH32V20x_STDPERIPH_VERSION        ( (__CH32V20x_STDPERIPH_VERSION_MAIN << 8)\
                                             |(__CH32V20x_STDPERIPH_VERSION_SUB << 0))


/* =========================================================================================================================== */
/* ================                                Interrupt Number Definition                                ================ */
/* =========================================================================================================================== */

typedef enum {
/******  Processor Exceptions Numbers *********************************************/
  NonMaskableInt_IRQn         = 2,      /* NMI                                      */
  EXC_IRQn                    = 3,      /* Exception                                */
  Ecall_M_Mode_IRQn           = 5,      /* 5 Ecall M Mode Interrupt                 */
  Ecall_U_Mode_IRQn           = 8,      /* 8 Ecall U Mode Interrupt                 */
  Break_Point_IRQn            = 9,      /* 9 Break Point Interrupt                  */
  SysTick_IRQn                = 12,     /* 12 System timer Interrupt                */
  Software_IRQn               = 14,     /* 14 software Interrupt                    */

/******  Peripheral Interrupt Numbers *********************************************/
  WWDG_IRQn                   = 16,     /*!< Window WatchDog Interrupt                            */
  PVD_IRQn                    = 17,     /*!< PVD through EXTI Line detection Interrupt            */
  TAMPER_IRQn                 = 18,     /*!< Tamper Interrupt                                     */
  RTC_IRQn                    = 19,     /*!< RTC global Interrupt                                 */
  FLASH_IRQn                  = 20,     /*!< FLASH global Interrupt                               */
  RCC_IRQn                    = 21,     /*!< RCC global Interrupt                                 */
  EXTI0_IRQn                  = 22,     /*!< EXTI Line0 Interrupt                                 */
  EXTI1_IRQn                  = 23,     /*!< EXTI Line1 Interrupt                                 */
  EXTI2_IRQn                  = 24,     /*!< EXTI Line2 Interrupt                                 */
  EXTI3_IRQn                  = 25,     /*!< EXTI Line3 Interrupt                                 */
  EXTI4_IRQn                  = 26,     /*!< EXTI Line4 Interrupt                                 */
  DMA1_Channel1_IRQn          = 27,     /*!< DMA1 Channel 1 global Interrupt                      */
  DMA1_Channel2_IRQn          = 28,     /*!< DMA1 Channel 2 global Interrupt                      */
  DMA1_Channel3_IRQn          = 29,     /*!< DMA1 Channel 3 global Interrupt                      */
  DMA1_Channel4_IRQn          = 30,     /*!< DMA1 Channel 4 global Interrupt                      */
  DMA1_Channel5_IRQn          = 31,     /*!< DMA1 Channel 5 global Interrupt                      */
  DMA1_Channel6_IRQn          = 32,     /*!< DMA1 Channel 6 global Interrupt                      */
  DMA1_Channel7_IRQn          = 33,     /*!< DMA1 Channel 7 global Interrupt                      */
  ADC1_2_IRQn                 = 34,     /*!< ADC1 and ADC2 global Interrupt                       */
  USB_HP_CAN1_TX_IRQn         = 35,     /*!< USB Device High Priority or CAN1 TX Interrupts       */
  USB_LP_CAN1_RX0_IRQn        = 36,     /*!< USB Device Low Priority or CAN1 RX0 Interrupts       */
  CAN1_RX1_IRQn               = 37,     /*!< CAN1 RX1 Interrupt                                   */
  CAN1_SCE_IRQn               = 38,     /*!< CAN1 SCE Interrupt                                   */
  EXTI9_5_IRQn                = 39,     /*!< External Line[9:5] Interrupts                        */
  TIM1_BRK_IRQn               = 40,     /*!< TIM1 Break Interrupt                                 */
  TIM1_UP_IRQn                = 41,     /*!< TIM1 Update Interrupt                                */
  TIM1_TRG_COM_IRQn           = 42,     /*!< TIM1 Trigger and Commutation Interrupt               */
  TIM1_CC_IRQn                = 43,     /*!< TIM1 Capture Compare Interrupt                       */
  TIM2_IRQn                   = 44,     /*!< TIM2 global Interrupt                                */
  TIM3_IRQn                   = 45,     /*!< TIM3 global Interrupt                                */
  TIM4_IRQn                   = 46,     /*!< TIM4 global Interrupt                                */
  I2C1_EV_IRQn                = 47,     /*!< I2C1 Event Interrupt                                 */
  I2C1_ER_IRQn                = 48,     /*!< I2C1 Error Interrupt                                 */
  I2C2_EV_IRQn                = 49,     /*!< I2C2 Event Interrupt                                 */
  I2C2_ER_IRQn                = 50,     /*!< I2C2 Error Interrupt                                 */
  SPI1_IRQn                   = 51,     /*!< SPI1 global Interrupt                                */
  SPI2_IRQn                   = 52,     /*!< SPI2 global Interrupt                                */
  USART1_IRQn                 = 53,     /*!< USART1 global Interrupt                              */
  USART2_IRQn                 = 54,     /*!< USART2 global Interrupt                              */
  USART3_IRQn                 = 55,     /*!< USART3 global Interrupt                              */
  EXTI15_10_IRQn              = 56,     /*!< External Line[15:10] Interrupts                      */
  RTCAlarm_IRQn               = 57,     /*!< RTC Alarm through EXTI Line Interrupt                */
  USBWakeUp_IRQn              = 58,     /*!< USB Device WakeUp from suspend through EXTI Line Interrupt */
  USBFS_IRQn                  = 59,     /*!< USBFS global Interrupt                               */
  USBFSWakeUp_IRQn            = 60,     /*!< USB Host/Device WakeUp Interrupt                     */

  /* CH32V203-ADAPT: interrupt numbers 61 and above differ per CH32V20x capacity class. */
#if defined(CH32V20x_D6)
  UART4_IRQn                  = 61,     /*!< UART4 global Interrupt                               */
  DMA1_Channel8_IRQn          = 62,     /*!< DMA1 Channel 8 global Interrupt                      */
#elif defined(CH32V20x_D8)
  ETH_IRQn                    = 61,     /*!< Ethernet global Interrupt                            */
  ETHWakeUp_IRQn              = 62,     /*!< Ethernet WakeUp Interrupt                            */
  TIM5_IRQn                   = 65,     /*!< TIM5 global Interrupt                                */
  UART4_IRQn                  = 66,     /*!< UART4 global Interrupt                               */
  DMA1_Channel8_IRQn          = 67,     /*!< DMA1 Channel 8 global Interrupt                      */
  OSC32KCal_IRQn              = 68,     /*!< OSC32K calibration Interrupt                         */
  OSCWakeUp_IRQn              = 69,     /*!< OSC32K WakeUp Interrupt                              */
#endif
} IRQn_Type;

#define HardFault_IRQn          EXC_IRQn
#define ADC_IRQn                ADC1_2_IRQn
#define RTC_Alarm_IRQn          RTCAlarm_IRQn
#define SysTicK_IRQn            SysTick_IRQn

/* =========================================================================================================================== */
/* ================                           Processor and Core Peripheral Section                           ================ */
/* =========================================================================================================================== */

/* ===============================  Configuration of the other Processor and Core Peripherals  =============================== */
#define __OTHER_REV                 0x0001U     /*!< other Core Revision                                                       */
#define __NVIC_PRIO_BITS               3        /*!< Number of Bits used for Priority Levels                                   */
#define __Vendor_SysTickConfig         0        /*!< Set to 1 if different SysTick Config is used                              */
#define __MPU_PRESENT                  0        /*!< MPU present                                                               */
#define __FPU_PRESENT                  0        /*!< FPU present                                                               */


/** @} */ /* End of group Configuration_of_CMSIS */

#include "core_riscv.h"                         /*!< other processor and core peripherals                                      */
#include "system_ch32v20x.h"                    /*!< CH32V20X System                                                           */

#ifndef __IM                                    /*!< Fallback for older CMSIS versions                                         */
  #define __IM   __I
#endif
#ifndef __OM                                    /*!< Fallback for older CMSIS versions                                         */
  #define __OM   __O
#endif
#ifndef __IOM                                   /*!< Fallback for older CMSIS versions                                         */
  #define __IOM  __IO
#endif


/* ========================================  Start of section using anonymous unions  ======================================== */
#if defined (__CC_ARM)
  #pragma push
  #pragma anon_unions
#elif defined (__ICCARM__)
  #pragma language=extended
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
  #pragma clang diagnostic push
  #pragma clang diagnostic ignored "-Wc11-extensions"
  #pragma clang diagnostic ignored "-Wreserved-id-macro"
  #pragma clang diagnostic ignored "-Wgnu-anonymous-struct"
  #pragma clang diagnostic ignored "-Wnested-anon-types"
#elif defined (__GNUC__)
  /* anonymous unions are enabled by default */
#elif defined (__TMS470__)
  /* anonymous unions are enabled by default */
#elif defined (__TASKING__)
  #pragma warning 586
#elif defined (__CSMC__)
  /* anonymous unions are enabled by default */
#else
  #warning Not supported compiler type
#endif


/* =========================================================================================================================== */
/* ================                              Device Specific Cluster Section                              ================ */
/* =========================================================================================================================== */


/** @addtogroup Device_Peripheral_clusters
  * @{
  */


/**
  * @brief CAN_FILTER [FILTER] (FIFO Bank [0..13])
  */
typedef struct {
  __IOM uint32_t  R1;                           /*!< Filter bank register 1                                                    */
  __IOM uint32_t  R2;                           /*!< Filter bank register 2                                                    */
} CAN_FILTER_Type;                              /*!< Size = 8 (0x8)                                                            */


/** @} */ /* End of group Device_Peripheral_clusters */


/* =========================================================================================================================== */
/* ================                            Device Specific Peripheral Section                             ================ */
/* =========================================================================================================================== */


/** @addtogroup Device_Peripheral_peripherals
  * @{
  */



/* =========================================================================================================================== */
/* ================                                           ADC1                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Analog to digital converter (ADC1)
  */

typedef struct {                                /*!< ADC1 Structure                                                            */
  __IOM uint32_t  STATR;                        /*!< status register                                                           */
  __IOM uint32_t  CTLR1;                        /*!< control register 1/TKEY_V_CTLR                                            */
  __IOM uint32_t  CTLR2;                        /*!< control register 2                                                        */
  __IOM uint32_t  SAMPTR1;                      /*!< sample time register 1                                                    */
  __IOM uint32_t  SAMPTR2;                      /*!< sample time register 2                                                    */
  __IOM uint32_t  IOFR1;                        /*!< injected channel data offset register x                                   */
  __IOM uint32_t  IOFR2;                        /*!< injected channel data offset register x                                   */
  __IOM uint32_t  IOFR3;                        /*!< injected channel data offset register x                                   */
  __IOM uint32_t  IOFR4;                        /*!< injected channel data offset register x                                   */
  __IOM uint32_t  WDHTR;                        /*!< watchdog higher threshold register                                        */
  __IOM uint32_t  WDLTR;                        /*!< watchdog lower threshold register                                         */
  __IOM uint32_t  RSQR1;                        /*!< regular sequence register 1                                               */
  __IOM uint32_t  RSQR2;                        /*!< regular sequence register 2                                               */
  __IOM uint32_t  RSQR3;                        /*!< regular sequence register 3                                               */
  __IOM uint32_t  ISQR;                         /*!< injected sequence register                                                */
  __IM  uint32_t  IDATAR1;                      /*!< injected data register x                                                  */
  __IM  uint32_t  IDATAR2;                      /*!< injected data register x                                                  */
  __IM  uint32_t  IDATAR3;                      /*!< injected data register x                                                  */
  __IM  uint32_t  IDATAR4;                      /*!< injected data register x                                                  */
  __IM  uint32_t  RDATAR;                       /*!< regular data register                                                     */
} ADC_TypeDef;                                     /*!< Size = 88 (0x58)                                                          */



/* =========================================================================================================================== */
/* ================                                           AFIO                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Alternate function I/O (AFIO)
  */

typedef struct {                                /*!< AFIO Structure                                                            */
  __IOM uint32_t  ECR;                          /*!< Event Control Register (AFIO_ECR)                                         */
  __IOM uint32_t  PCFR1;                        /*!< AF remap and debug I/O configuration register (AFIO_PCFR1)                */
  __IOM uint32_t  EXTICR[4];                      /*!< External interrupt configuration register 1 (AFIO_EXTICR)               */
  __IM  uint32_t  RESERVED;
  __IOM uint32_t  PCFR2;                        /*!< AF remap and debug I/O configuration register (AFIO_PCFR2)                */
} AFIO_TypeDef;                                    /*!< Size = 32 (0x20)                                                          */

/* =========================================================================================================================== */
/* ================                                            BKP                                            ================ */
/* =========================================================================================================================== */

/**
  * @brief Backup registers (BKP)
  */

typedef struct {                                /*!< BKP Structure                                                             */
  __IM  uint32_t  RESERVED;
  __IOM uint32_t  DATAR1;                       /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR2;                       /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR3;                       /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR4;                       /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR5;                       /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR6;                       /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR7;                       /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR8;                       /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR9;                       /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR10;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  OCTLR;                        /*!< RTC clock calibration register (BKP_OCTLR)                                */
  __IOM uint32_t  TPCTLR;                       /*!< Backup control register (BKP_TPCTLR)                                      */
  __IOM uint32_t  TPCSR;                        /*!< BKP_TPCSR control/status register (BKP_CSR)                               */
  __IM  uint32_t  RESERVED1[2];
  __IOM uint32_t  DATAR11;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR12;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR13;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR14;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR15;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR16;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR17;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR18;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR19;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR20;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR21;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR22;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR23;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR24;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR25;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR26;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR27;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR28;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR29;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR30;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR31;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR32;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR33;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR34;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR35;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR36;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR37;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR38;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR39;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR40;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR41;                      /*!< Backup data register (BKP_DR)                                             */
  __IOM uint32_t  DATAR42;                      /*!< Backup data register (BKP_DR)                                             */
} BKP_TypeDef;                                     /*!< Size = 192 (0xc0)                                                         */

/* =========================================================================================================================== */
/* ================                                            CAN                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Controller area network (CAN)
  */

typedef struct {                                /*!< CAN Structure                                                             */
  __IOM uint32_t  CTLR;                         /*!< CAN Master control register                                               */
  __IOM uint32_t  STATR;                        /*!< CAN master status register                                                */
  __IOM uint32_t  TSTATR;                       /*!< CAN transmit status register                                              */
  __IOM uint32_t  RFIFO0;                       /*!< CAN receive FIFO 0 register                                               */
  __IOM uint32_t  RFIFO1;                       /*!< CAN receive FIFO 1 register                                               */
  __IOM uint32_t  INTENR;                       /*!< CAN interrupt enable register                                             */
  __IOM uint32_t  ERRSR;                        /*!< CAN error status register                                                 */
  __IOM uint32_t  BTIMR;                        /*!< CAN bit timing register                                                   */
  __IOM uint32_t  TTCTLR;                       /*!< CAN time trigger control register                                         */
  __IOM uint32_t  TTCNT;                        /*!< CAN Time Trigger Count Value Register                                     */
  __IOM uint32_t  TERR_CNT;                     /*!< CAN offline recovery error counter                                        */
  __IM  uint32_t  RESERVED1[85];
  __IOM uint32_t  TXMI0R;                       /*!< CAN TX mailbox identifier register                                        */
  __IOM uint32_t  TXMDT0R;                      /*!< CAN mailbox data length control and time stamp register                   */
  __IOM uint32_t  TXMDL0R;                      /*!< CAN mailbox data low register                                             */
  __IOM uint32_t  TXMDH0R;                      /*!< CAN mailbox data high register                                            */
  __IOM uint32_t  TXMI1R;                       /*!< CAN TX mailbox identifier register                                        */
  __IOM uint32_t  TXMDT1R;                      /*!< CAN mailbox data length control and time stamp register                   */
  __IOM uint32_t  TXMDL1R;                      /*!< CAN mailbox data low register                                             */
  __IOM uint32_t  TXMDH1R;                      /*!< CAN mailbox data high register                                            */
  __IOM uint32_t  TXMI2R;                       /*!< CAN TX mailbox identifier register                                        */
  __IOM uint32_t  TXMDT2R;                      /*!< CAN mailbox data length control and time stamp register                   */
  __IOM uint32_t  TXMDL2R;                      /*!< CAN mailbox data low register                                             */
  __IOM uint32_t  TXMDH2R;                      /*!< CAN mailbox data high register                                            */
  __IOM uint32_t  RXMI0R;                       /*!< CAN receive FIFO mailbox identifier register                              */
  __IOM uint32_t  RXMDT0R;                      /*!< CAN receive FIFO mailbox data length control and time stamp
                                                     register                                                                  */
  __IM  uint32_t  RXMDL0R;                      /*!< CAN receive FIFO mailbox data low register                                */
  __IM  uint32_t  RXMDH0R;                      /*!< CAN receive FIFO mailbox data high register                               */
  __IOM uint32_t  RXMI1R;                       /*!< CAN receive FIFO mailbox identifier register                              */
  __IOM uint32_t  RXMDT1R;                      /*!< CAN receive FIFO mailbox data length control and time stamp
                                                     register                                                                  */
  __IM  uint32_t  RXMDL1R;                      /*!< CAN receive FIFO mailbox data low register                                */
  __IM  uint32_t  RXMDH1R;                      /*!< CAN receive FIFO mailbox data high register                               */
  __IM  uint32_t  RESERVED2[12];
  __IOM uint32_t  FCTLR;                        /*!< CAN filter master register                                                */
  __IOM uint32_t  FMCFGR;                       /*!< CAN filter mode register                                                  */
  __IM  uint32_t  RESERVED3;
  __IOM uint32_t  FSCFGR;                       /*!< CAN filter scale register                                                 */
  __IM  uint32_t  RESERVED4;
  __IOM uint32_t  FAFIFOR;                      /*!< CAN filter FIFO assignment register                                       */
  __IM  uint32_t  RESERVED5;
  __IOM uint32_t  FWR;                          /*!< CAN filter activation register                                            */
  __IM  uint32_t  RESERVED6[8];
  __IOM CAN_FILTER_Type FILTER[14];             /*!< FIFO Bank [0..13]                                                         */
} CAN_TypeDef;                                     /*!< Size = 688 (0x2b0)                                                        */

/* =========================================================================================================================== */
/* ================                                            CRC                                            ================ */
/* =========================================================================================================================== */

/**
  * @brief CRC calculation unit (CRC)
  */

typedef struct {                                /*!< CRC Structure                                                             */
  __IOM uint32_t  DATAR;                        /*!< Data register                                                             */
  __IOM uint8_t   IDATAR;                       /*!< Independent Data register                                                 */
  __IM  uint8_t   RESERVED;
  __IM  uint16_t  RESERVED1;
  __OM  uint32_t  CTLR;                         /*!< Control register                                                          */
} CRC_TypeDef;                                     /*!< Size = 12 (0xc)                                                           */

/* =========================================================================================================================== */
/* ================                                           DMA                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief DMA controller (DMA)
  */

typedef struct {                                /*!< DMA1 Structure                                                            */
  __IM  uint32_t  INTFR;                        /*!< DMA interrupt status register (DMA_INTFR)                                 */
  __OM  uint32_t  INTFCR;                       /*!< DMA interrupt flag clear register (DMA_INTFCR)                            */
} DMA_TypeDef;                                     /*!< Size = 248 (0xf8)                                                         */

/* =========================================================================================================================== */
/* ================                                       DMA1_Channel1                                       ================ */
/* =========================================================================================================================== */

/**
  * @brief DMA Channel controller (DMA1_Channel1)
  */

typedef struct {                                /*!< DMA1_Channel1 Structure                                                   */
  __IOM uint32_t  CFGR;                         /*!< DMA channel configuration register (DMA_CFGR)                             */
  __IOM uint32_t  CNTR;                         /*!< DMA channel number of data register                                       */
  __IOM uint32_t  PADDR;                        /*!< DMA channel peripheral address register                                   */
  __IOM uint32_t  MADDR;                        /*!< DMA channel memory address register                                       */
} DMA_Channel_TypeDef;                             /*!< Size = 16 (0x10)                                                          */

/* =========================================================================================================================== */
/* ================                                            DVP                                            ================ */
/* =========================================================================================================================== */

/**
  * @brief Digital Video Port (DVP)
  */

typedef struct {                                /*!< DVP Structure                                                             */
  __IOM uint8_t   CR0;                          /*!< Digital Video control register (DVP_CR0)                                  */
  __IOM uint8_t   CR1;                          /*!< Digital Video control register (DVP_CR1)                                  */
  __IOM uint8_t   IER;                          /*!< Digital Video Interrupt register (DVP_IER)                                */
  __IM  uint8_t   RESERVED;
  __IOM uint16_t  ROW_NUM;                      /*!< Image line count configuration register (DVP_ROW_NUM)                     */
  __IOM uint16_t  COL_NUM;                      /*!< Image column number configuration register (DVP_COL_NUM)                  */
  __IOM uint32_t  DMA_BUF0;                     /*!< Digital Video DMA address register (DVP_DMA_BUF0)                         */
  __IOM uint32_t  DMA_BUF1;                     /*!< Digital Video DMA address register (DVP_DMA_BUF1)                         */
  __IOM uint8_t   IFR;                          /*!< Digital Video Flag register (DVP_IFR)                                     */
  __IM  uint8_t   STATUS;                       /*!< Digital Video STATUS register (DVP_STATUS)                                */
  __IM  uint16_t  RESERVED1;
  __IM  uint16_t  ROW_CNT;                      /*!< Digital Video line counter register (DVP_ROW_CNT)                         */
  __IM  uint16_t  RESERVED2;
  __IOM uint16_t  HOFFCNT;                      /*!< Digital Video horizontal displacement register (DVP_HOFFCNT)              */
  __IOM uint16_t  VST;                          /*!< Digital Video line number register (DVP_VST)                              */
  __IOM uint16_t  CAPCNT;                       /*!< Digital Video Capture count register (DVP_CAPCNT)                         */
  __IOM uint16_t  VLINE;                        /*!< Digital Video Vertical line count register (DVP_VLINE)                    */
  __IM  uint32_t  DR;                           /*!< Digital Video Data register (DVP_DR)                                      */
} DVP_TypeDef;                                     /*!< Size = 36 (0x24)                                                          */

/* =========================================================================================================================== */
/* ================                                           ESIG                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief ESIG configuration (ESIG)
  */

typedef struct {                                /*!< ESIG Structure                                                            */
  __IOM uint16_t  FLACAP;                       /*!< Flash capecity register                                                   */
  __IM  uint16_t  RESERVED;
  __IM  uint32_t  RESERVED1;
  __IOM uint32_t  UNIID1;                       /*!< UID register                                                              */
  __IOM uint32_t  UNIID2;                       /*!< UID register                                                              */
  __IOM uint32_t  UNIID3;                       /*!< Div register                                                              */
} ESIG_TypeDef;                                    /*!< Size = 20 (0x14)                                                          */

/* =========================================================================================================================== */
/* ================                                       ETH10M                                       ================ */
/* =========================================================================================================================== */
#if defined(CH32V20x_D8) || defined(CH32V20x_D8W)
/* ETH10M Registers */
typedef struct
{
    __IO uint8_t reserved1;
    __IO uint8_t reserved2;
    __IO uint8_t reserved3;
    __IO uint8_t EIE;

    __IO uint8_t EIR;
    __IO uint8_t ESTAT;
    __IO uint8_t ECON2;
    __IO uint8_t ECON1;

    __IO uint16_t ETXST;
    __IO uint16_t ETXLN;

    __IO uint16_t ERXST;
    __IO uint16_t ERXLN;

    __IO uint32_t HTL;
    __IO uint32_t HTH;

    __IO uint8_t ERXFON;
    __IO uint8_t MACON1;
    __IO uint8_t MACON2;
    __IO uint8_t MABBIPG;

    __IO uint16_t EPAUS;
    __IO uint16_t MAMXFL;

    __IO uint16_t MIRD;
    __IO uint16_t reserved4;

    __IO uint8_t MIERGADR;
    __IO uint8_t MISTAT;
    __IO uint16_t MIWR;

    __IO uint32_t MAADRL;

    __IO uint16_t MAADRH;
    __IO uint16_t reserved5;
} ETH10M_TypeDef;
#endif

/* =========================================================================================================================== */
/* ================                                          EXTEND                                           ================ */
/* =========================================================================================================================== */

/**
  * @brief Extend configuration (EXTEND)
  */

typedef struct {                                /*!< EXTEND Structure                                                          */
  __IOM uint32_t  CTR;                          /*!< EXTEND register                                                           */
} EXTEND_TypeDef;                                  /*!< Size = 8 (0x8)                                                            */

/* =========================================================================================================================== */
/* ================                                           EXTI                                            ================ */
/* =========================================================================================================================== */

/**
  * @brief EXTI (EXTI)
  */

typedef struct {                                /*!< EXTI Structure                                                            */
  __IOM uint32_t  INTENR;                       /*!< Interrupt mask register (EXTI_INTENR)                                     */
  __IOM uint32_t  EVENR;                        /*!< Event mask register (EXTI_EVENR)                                          */
  __IOM uint32_t  RTENR;                        /*!< Rising Trigger selection register (EXTI_RTENR)                            */
  __IOM uint32_t  FTENR;                        /*!< Falling Trigger selection register (EXTI_FTENR)                           */
  __IOM uint32_t  SWIEVR;                       /*!< Software interrupt event register (EXTI_SWIEVR)                           */
  __IOM uint32_t  INTFR;                        /*!< interrupt flag register (EXTI_INTFR)                                      */
} EXTI_TypeDef;                                    /*!< Size = 24 (0x18)                                                          */



/* =========================================================================================================================== */
/* ================                                           FLASH                                           ================ */
/* =========================================================================================================================== */

/**
  * @brief FLASH (FLASH)
  */

typedef struct {                                /*!< FLASH Structure                                                           */
  __IM  uint32_t  RESERVED;
  __OM  uint32_t  KEYR;                         /*!< Flash key register                                                        */
  __OM  uint32_t  OBKEYR;                       /*!< Flash option key register                                                 */
  __IOM uint32_t  STATR;                        /*!< Status register                                                           */
  __IOM uint32_t  CTLR;                         /*!< Control register                                                          */
  __OM  uint32_t  ADDR;                         /*!< Flash address register                                                    */
  __IM  uint32_t  RESERVED1;
  __IM  uint32_t  OBR;                          /*!< Option byte register                                                      */
  __IM  uint32_t  WPR;                          /*!< Write protection register                                                 */
  __OM  uint32_t  MODEKEYR;                     /*!< Mode select register                                                      */
} FLASH_TypeDef;                                   /*!< Size = 40 (0x28)                                                          */


/* =========================================================================================================================== */
/* ================                                           GPIOx                                           ================ */
/* =========================================================================================================================== */

/**
  * @brief General purpose I/O (GPIOA)
  */

typedef struct {                                /*!< GPIOA Structure                                                           */
  __IOM uint32_t  CFGLR;                        /*!< Port configuration register low (GPIOn_CFGLR)                             */
  __IOM uint32_t  CFGHR;                        /*!< Port configuration register high (GPIOn_CFGHR)                            */
  __IM  uint32_t  INDR;                         /*!< Port input data register (GPIOn_INDR)                                     */
  __IOM uint32_t  OUTDR;                        /*!< Port output data register (GPIOn_OUTDR)                                   */
  __OM  uint32_t  BSHR;                         /*!< Port bit set/reset register (GPIOn_BSHR)                                  */
  __OM  uint32_t  BCR;                          /*!< Port bit reset register (GPIOn_BCR)                                       */
  __IOM uint32_t  LCKR;                         /*!< Port configuration lock register                                          */
} GPIO_TypeDef;                                    /*!< Size = 28 (0x1c)                                                          */

/* =========================================================================================================================== */
/* ================                                            I2C                                            ================ */
/* =========================================================================================================================== */

/**
  * @brief Inter integrated circuit (I2C)
  */

typedef struct {                                /*!< I2C Structure                                                             */
  __IOM uint32_t  CTLR1;                        /*!< Control register 1                                                        */
  __IOM uint32_t  CTLR2;                        /*!< Control register 2                                                        */
  __IOM uint32_t  OADDR1;                       /*!< Own address register 1                                                    */
  __IOM uint32_t  OADDR2;                       /*!< Own address register 2                                                    */
  __IOM uint32_t  DATAR;                        /*!< Data register                                                             */
  __IOM uint32_t  STAR1;                        /*!< Status register 1                                                         */
  __IM  uint32_t  STAR2;                        /*!< Status register 2                                                         */
  __IOM uint32_t  CKCFGR;                       /*!< Clock control register                                                    */
  __IOM uint32_t  RTR;                          /*!< Raise time register                                                       */
} I2C_TypeDef;                                     /*!< Size = 36 (0x24)                                                          */

/* =========================================================================================================================== */
/* ================                                           IWDG                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Independent watchdog (IWDG)
  */

typedef struct {                                /*!< IWDG Structure                                                            */
  __OM  uint32_t  CTLR;                         /*!< Key register (IWDG_CTLR)                                                  */
  __IOM uint32_t  PSCR;                         /*!< Prescaler register (IWDG_PSCR)                                            */
  __IOM uint32_t  RLDR;                         /*!< Reload register (IWDG_RLDR)                                               */
  __IM  uint32_t  STATR;                        /*!< Status register (IWDG_SR)                                                 */
} IWDG_TypeDef;                                    /*!< Size = 16 (0x10)                                                          */

/* =========================================================================================================================== */
/* ================                                            PWR                                            ================ */
/* =========================================================================================================================== */

/**
  * @brief Power control (PWR)
  */

typedef struct {                                /*!< PWR Structure                                                             */
  __IOM uint32_t  CTLR;                         /*!< Power control register (PWR_CTRL)                                         */
  __IOM uint32_t  CSR;                          /*!< Power control register (PWR_CSR)                                          */
} PWR_TypeDef;                                     /*!< Size = 8 (0x8)                                                            */

/* =========================================================================================================================== */
/* ================                                            RCC                                            ================ */
/* =========================================================================================================================== */

/**
  * @brief Reset and clock control (RCC)
  */

typedef struct {                                /*!< RCC Structure                                                             */
  __IOM uint32_t  CTLR;                         /*!< Clock control register                                                    */
  __IOM uint32_t  CFGR0;                        /*!< Clock configuration register (RCC_CFGR0)                                  */
  __IOM uint32_t  INTR;                         /*!< Clock interrupt register (RCC_INTR)                                       */
  __IOM uint32_t  APB2PRSTR;                     /*!< PB2 peripheral reset register (RCC_APB2PRSTR)                              */
  __IOM uint32_t  APB1PRSTR;                     /*!< PB1 peripheral reset register (RCC_APB1PRSTR)                              */
  __IOM uint32_t  AHBPCENR;                      /*!< HB Peripheral Clock enable register (RCC_AHBPCENR)                         */
  __IOM uint32_t  APB2PCENR;                     /*!< PB2 peripheral clock enable register (RCC_APB2PCENR)                       */
  __IOM uint32_t  APB1PCENR;                     /*!< PB1 peripheral clock enable register (RCC_APB1PCENR)                       */
  __IOM uint32_t  BDCTLR;                       /*!< Backup domain control register (RCC_BDCTLR)                               */
  __IOM uint32_t  RSTSCKR;                      /*!< Control/status register (RCC_RSTSCKR)                                     */
  __IOM uint32_t  AHBRSTR;                       /*!< HB reset register (RCC_PAHBRSTR)                                           */
  __IOM uint32_t  CFGR2;                        /*!< Clock configuration register2 (RCC_CFGR2)                                 */

} RCC_TypeDef;                                     /*!< Size = 52 (0x34)                                                          */

/* =========================================================================================================================== */
/* ================                                            RTC                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Real time clock (RTC)
  */

typedef struct {                                /*!< RTC Structure                                                             */
  __IOM uint32_t  CTLRH;                        /*!< RTC Control Register High                                                 */
  __IOM uint32_t  CTLRL;                        /*!< RTC Control Register Low                                                  */
  __OM  uint32_t  PSCRH;                        /*!< RTC Prescaler Load Register High                                          */
  __OM  uint32_t  PSCRL;                        /*!< RTC Prescaler Load Register Low                                           */
  __IM  uint32_t  DIVH;                         /*!< RTC Prescaler Divider Register High                                       */
  __IM  uint32_t  DIVL;                         /*!< RTC Prescaler Divider Register Low                                        */
  __IOM uint32_t  CNTH;                         /*!< RTC Counter Register High                                                 */
  __IOM uint32_t  CNTL;                         /*!< RTC Counter Register Low                                                  */
  __OM  uint32_t  ALRMH;                        /*!< RTC Alarm Register High                                                   */
  __OM  uint32_t  ALRML;                        /*!< RTC Alarm Register Low                                                    */
} RTC_TypeDef;                                     /*!< Size = 40 (0x28)                                                          */

/* =========================================================================================================================== */
/* ================                                           SPIx                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Serial peripheral interface (SPI1)
  */

typedef struct {                                /*!< SPI1 Structure                                                            */
  __IOM uint32_t  CTLR1;                        /*!< control register 1                                                        */
  __IOM uint32_t  CTLR2;                        /*!< control register 2                                                        */
  __IOM uint32_t  STATR;                        /*!< status register                                                           */
  __IOM uint32_t  DATAR;                        /*!< data register                                                             */
  __IOM uint32_t  CRCR;                         /*!< CRCR polynomial register                                                  */
  __IOM  uint32_t  RCRCR;                        /*!< RX CRC register                                                           */
  __IM  uint32_t  TCRCR;                        /*!< TX CRC register                                                           */
  __IOM uint32_t  I2SCFGR;                     /*!< SPI_I2S configure register                                                */
  __IOM  uint32_t  I2SPR;
  __IOM uint32_t  HSCR;                         /*!< high speed control register                                               */
} SPI_TypeDef;                                     /*!< Size = 40 (0x28)                                                          */



/* =========================================================================================================================== */
/* ================                                            OPA                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Operational Amplifier (OPA)
  */

typedef struct {                                /*!< OPA Structure                                                             */
  __IOM uint32_t  CR;                         /*!< Control reg                                                               */
} OPA_TypeDef;                                     /*!< Size = 4 (0x4)                                                            */


/* =========================================================================================================================== */
/* ================                                           TIMx                                            ================ */
/* =========================================================================================================================== */


/**
  * @brief Timer (TIM1)
  */

typedef struct {                                /*!< TIM1 Structure                                                            */
  __IOM uint32_t  CTLR1;                        /*!< control register 1                                                        */
  __IOM uint32_t  CTLR2;                        /*!< control register 2                                                        */
  __IOM uint32_t  SMCFGR;                       /*!< slave mode control register                                               */
  __IOM uint32_t  DMAINTENR;                    /*!< DMA/Interrupt enable register                                             */
  __IOM uint32_t  INTFR;                        /*!< status register                                                           */
  __OM  uint32_t  SWEVGR;                       /*!< event generation register                                                 */
  __IOM uint32_t  CHCTLR1;                      /*!< capture/compare mode register (output mode)                               */
  __IOM uint32_t  CHCTLR2;                      /*!< capture/compare mode register (output mode)                               */
  __IOM uint32_t  CCER;                         /*!< capture/compare enable register                                           */
  __IOM uint32_t  CNT;                          /*!< counter                                                                   */
  __IOM uint32_t  PSC;                          /*!< prescaler                                                                 */
  __IOM uint32_t  ATRLR;                        /*!< auto-reload register                                                      */
  __IOM uint32_t  RPTCR;                        /*!< repetition counter register                                               */
  __IOM uint32_t  CHCVR1;                       /*!< capture/compare register 1                                                */
  __IOM uint32_t  CHCVR2;                       /*!< capture/compare register 2                                                */
  __IOM uint32_t  CHCVR3;                       /*!< capture/compare register 3                                                */
  __IOM uint32_t  CHCVR4;                       /*!< capture/compare register 4                                                */
  __IOM uint32_t  BDTR;                         /*!< break and dead-time register                                              */
  __IOM uint32_t  DMACFGR;                      /*!< DMA control register                                                      */
  __IOM uint32_t  DMAADR;                       /*!< DMA address for full transfer                                             */
} TIM_TypeDef;                                     /*!< Size = 84 (0x54)                                                          */



/* =========================================================================================================================== */
/* ================                                          USARTx                                           ================ */
/* =========================================================================================================================== */


/**
  * @brief Universal synchronous asynchronous receiver transmitter (USART1)
  */

typedef struct {                                /*!< USART1 Structure                                                          */
  __IOM uint32_t  STATR;                        /*!< Status register                                                           */
  __IOM uint32_t  DATAR;                        /*!< Data register                                                             */
  __IOM uint32_t  BRR;                          /*!< Baud rate register                                                        */
  __IOM uint32_t  CTLR1;                        /*!< Control register 1                                                        */
  __IOM uint32_t  CTLR2;                        /*!< Control register 2                                                        */
  __IOM uint32_t  CTLR3;                        /*!< Control register 3                                                        */
  __IOM uint32_t  GPR;                          /*!< Guard time and prescaler register                                         */                                                  
} USART_TypeDef;                                  



/* =========================================================================================================================== */
/* ================                                          USBFS                                           ================ */
/* =========================================================================================================================== */
typedef struct
{
    __IOM uint8_t  BASE_CTRL;
    __IOM uint8_t  UDEV_CTRL;
    __IOM uint8_t  INT_EN;
    __IOM uint8_t  DEV_ADDR;
    __IOM uint8_t  Reserve0;
    __IOM uint8_t  MIS_ST;
    __IOM uint8_t  INT_FG;
    __IOM uint8_t  INT_ST;
    __IOM uint32_t RX_LEN;
    __IOM uint8_t  UEP4_1_MOD;
    __IOM uint8_t  UEP2_3_MOD;
    __IOM uint8_t  UEP5_6_MOD;
    __IOM uint8_t  UEP7_MOD;
    __IOM uint32_t UEP0_DMA;
    __IOM uint32_t UEP1_DMA;
    __IOM uint32_t UEP2_DMA;
    __IOM uint32_t UEP3_DMA;
    __IOM uint32_t UEP4_DMA;
    __IOM uint32_t UEP5_DMA;
    __IOM uint32_t UEP6_DMA;
    __IOM uint32_t UEP7_DMA;
    __IOM uint16_t UEP0_TX_LEN;
    __IOM uint8_t  UEP0_TX_CTRL;
    __IOM uint8_t  UEP0_RX_CTRL;
    __IOM uint16_t UEP1_TX_LEN;
    __IOM uint8_t  UEP1_TX_CTRL;
    __IOM uint8_t  UEP1_RX_CTRL;
    __IOM uint16_t UEP2_TX_LEN;
    __IOM uint8_t  UEP2_TX_CTRL;
    __IOM uint8_t  UEP2_RX_CTRL;
    __IOM uint16_t UEP3_TX_LEN;
    __IOM uint8_t  UEP3_TX_CTRL;
    __IOM uint8_t  UEP3_RX_CTRL;
    __IOM uint16_t UEP4_TX_LEN;
    __IOM uint8_t  UEP4_TX_CTRL;
    __IOM uint8_t  UEP4_RX_CTRL;
    __IOM uint16_t UEP5_TX_LEN;
    __IOM uint8_t  UEP5_TX_CTRL;
    __IOM uint8_t  UEP5_RX_CTRL;
    __IOM uint16_t UEP6_TX_LEN;
    __IOM uint8_t  UEP6_TX_CTRL;
    __IOM uint8_t  UEP6_RX_CTRL;
    __IOM uint16_t UEP7_TX_LEN;
    __IOM uint8_t  UEP7_TX_CTRL;
    __IOM uint8_t  UEP7_RX_CTRL;
    __IM uint32_t Reserve1;
    __IOM uint32_t OTG_CR;
    __IOM uint32_t OTG_SR;
} USBFSD_TypeDef;

typedef struct
{
    __IOM uint8_t   BASE_CTRL;
    __IOM uint8_t   HOST_CTRL;
    __IOM uint8_t   INT_EN;
    __IO uint8_t   DEV_ADDR;
    __IM uint8_t   Reserve0;
    __IOM uint8_t   MIS_ST;
    __IOM uint8_t   INT_FG;
    __IOM uint8_t   INT_ST;
    __IOM uint16_t  RX_LEN;
    __IM uint16_t  Reserve1;
    __IM uint8_t   Reserve2;
    __IOM uint8_t   HOST_EP_MOD;
    __IM uint16_t  Reserve3;
    __IM uint32_t  Reserve4;
    __IM uint32_t  Reserve5;
    __IOM uint32_t  HOST_RX_DMA;
    __IOM uint32_t  HOST_TX_DMA;
    __IM uint32_t  Reserve6;
    __IM uint32_t  Reserve7;
    __IM uint32_t  Reserve8;
    __IM uint32_t  Reserve9;
    __IM uint32_t  Reserve10;
    __IM uint16_t  Reserve11;
    __IOM uint16_t  HOST_SETUP;
    __IOM uint8_t   HOST_EP_PID;
    __IM uint8_t   Reserve12;
    __IOM uint8_t   Reserve13;
    __IOM uint8_t   HOST_RX_CTRL;
    __IOM uint16_t  HOST_TX_LEN;
    __IOM uint8_t   HOST_TX_CTRL;
    __IM uint8_t   Reserve14;
    __IM uint32_t  Reserve15;
    __IM uint32_t  Reserve16;
    __IM uint32_t  Reserve17;
    __IM uint32_t  Reserve18;
    __IM uint32_t  Reserve19;
    __IOM uint32_t  OTG_CR;
    __IOM uint32_t  OTG_SR;
} USBFSH_TypeDef;

/* =========================================================================================================================== */
/* ================                                           WWDG                                            ================ */
/* =========================================================================================================================== */

/**
  * @brief Window watchdog (WWDG)
  */

typedef struct {                                /*!< WWDG Structure                                                            */
  __IOM uint32_t  CTLR;                         /*!< Control register (WWDG_CR)                                                */
  __IOM uint32_t  CFGR;                         /*!< Configuration register (WWDG_CFGR)                                        */
  __IOM uint32_t  STATR;                        /*!< Status register (WWDG_SR)                                                 */
} WWDG_TypeDef;                                    /*!< Size = 12 (0xc)                                                           */

/* =========================================================================================================================== */
/* ================                                            OB                                             ================ */
/* =========================================================================================================================== */


/**
  * @brief Option Byte (OB)
  */

typedef struct {                                /*!< OB Structure                                                              */
  __IOM uint16_t  RDPR;                         /*!< Read Protect                                                              */
  __IOM uint16_t  USER;                         /*!< User optional reg                                                         */
  __IOM uint16_t  Data0;                        /*!< User data                                                                 */
  __IOM uint16_t  Data1;                        /*!< User data                                                                 */
  __IOM uint16_t  WRPR0;                        /*!< Write Protect 0                                                           */
  __IOM uint16_t  WRPR1;                        /*!< Write Protect 0                                                           */
  __IOM uint16_t  WRPR2;                        /*!< Write Protect 0                                                           */
  __IOM uint16_t  WRPR3;                        /*!< Write Protect 0                                                           */
} OB_Type;                                      /*!< Size = 16 (0x10)                                                          */


/* =========================================================================================================================== */
/* ================                                            OSC                                             ================ */
/* =========================================================================================================================== */

#if defined(CH32V20x_D8) || defined(CH32V20x_D8W)
/* OSC Registers */
typedef struct
{
    __IO uint32_t HSE_CAL_CTRL;
    __IO uint32_t Reserve0;
    __IO uint16_t Reserve1;
    __IO uint16_t LSI32K_TUNE;
    __IO uint32_t Reserve2;
    __IO uint32_t Reserve3;
    __IO uint32_t Reserve4;
    __IO uint32_t Reserve5;
    __IO uint8_t  Reserve6;
    __IO uint8_t  LSI32K_CAL_CFG;
    __IO uint16_t Reserve7;
    __IO uint16_t LSI32K_CAL_STATR;
    __IO uint8_t  LSI32K_CAL_OV_CNT;
    __IO uint8_t  LSI32K_CAL_CTRL;
} OSC_TypeDef;

#endif

/** @} */ /* End of group Device_Peripheral_peripherals */


/* Peripheral memory map */
#define FLASH_START                              ((uint32_t)0x08000000) /* FLASH base address in the alias region */
#define FLASH_END                                ((*(uint16_t*)FLASH_SIZE_DATA_REGISTER<=0x40) ? 0x08037FFF : 0x08077FFF)

#define SRAM_BASE                               ((uint32_t)0x20000000) /* SRAM base address in the alias region */
#define PERIPH_BASE                             ((uint32_t)0x40000000) /* Peripheral base address in the alias region */

#define APB1PERIPH_BASE                         (PERIPH_BASE)
#define APB2PERIPH_BASE                         (PERIPH_BASE + 0x10000)
#define AHBPERIPH_BASE                          (PERIPH_BASE + 0x20000)

/* =========================================================================================================================== */
/* ================                          Device Specific Peripheral Address Map                           ================ */
/* =========================================================================================================================== */


/** @addtogroup Device_Peripheral_peripheralAddr
  * @{
  */

#define TIM2_BASE                               (APB1PERIPH_BASE + 0x0000)
#define TIM3_BASE                               (APB1PERIPH_BASE + 0x0400)
#define TIM4_BASE                               (APB1PERIPH_BASE + 0x0800)
#define TIM5_BASE                               (APB1PERIPH_BASE + 0x0C00)
#define RTC_BASE                                (APB1PERIPH_BASE + 0x2800)
#define WWDG_BASE                               (APB1PERIPH_BASE + 0x2C00)
#define IWDG_BASE                               (APB1PERIPH_BASE + 0x3000)
#define SPI2_BASE                               (APB1PERIPH_BASE + 0x3800)
#define USART2_BASE                             (APB1PERIPH_BASE + 0x4400)
#define USART3_BASE                             (APB1PERIPH_BASE + 0x4800)
#define UART4_BASE                              (APB1PERIPH_BASE + 0x4C00)
#define I2C1_BASE                               (APB1PERIPH_BASE + 0x5400)
#define I2C2_BASE                               (APB1PERIPH_BASE + 0x5800)
#define CAN1_BASE                               (APB1PERIPH_BASE + 0x6400)
#define BKP_BASE                                (APB1PERIPH_BASE + 0x6C00)
#define PWR_BASE                                (APB1PERIPH_BASE + 0x7000)

#define AFIO_BASE                               (APB2PERIPH_BASE + 0x0000)
#define EXTI_BASE                               (APB2PERIPH_BASE + 0x0400)
#define GPIOA_BASE                              (APB2PERIPH_BASE + 0x0800)
#define GPIOB_BASE                              (APB2PERIPH_BASE + 0x0C00)
#define GPIOC_BASE                              (APB2PERIPH_BASE + 0x1000)
#define GPIOD_BASE                              (APB2PERIPH_BASE + 0x1400)
#define ADC1_BASE                               (APB2PERIPH_BASE + 0x2400)
#define ADC2_BASE                               (APB2PERIPH_BASE + 0x2800)
#define TIM1_BASE                               (APB2PERIPH_BASE + 0x2C00)
#define SPI1_BASE                               (APB2PERIPH_BASE + 0x3000)
#define USART1_BASE                             (APB2PERIPH_BASE + 0x3800)

#define DMA1_BASE                               (AHBPERIPH_BASE + 0x0000)
#define DMA1_Channel1_BASE                      (AHBPERIPH_BASE + 0x0008)
#define DMA1_Channel2_BASE                      (AHBPERIPH_BASE + 0x001C)
#define DMA1_Channel3_BASE                      (AHBPERIPH_BASE + 0x0030)
#define DMA1_Channel4_BASE                      (AHBPERIPH_BASE + 0x0044)
#define DMA1_Channel5_BASE                      (AHBPERIPH_BASE + 0x0058)
#define DMA1_Channel6_BASE                      (AHBPERIPH_BASE + 0x006C)
#define DMA1_Channel7_BASE                      (AHBPERIPH_BASE + 0x0080)
#define DMA1_Channel8_BASE                      (AHBPERIPH_BASE + 0x0094)
#define RCC_BASE                                (AHBPERIPH_BASE + 0x1000)
#define FLASH_R_BASE                            (AHBPERIPH_BASE + 0x2000)
#define CRC_BASE                                (AHBPERIPH_BASE + 0x3000)
#define EXTEN_BASE                              (AHBPERIPH_BASE + 0x3800)
#define OPA_BASE                                (AHBPERIPH_BASE + 0x3804)
#define ETH10M_BASE                             (AHBPERIPH_BASE + 0x8000)

#define USBFS_BASE                              ((uint32_t)0x50000000)

#define OB_BASE                                 ((uint32_t)0x1FFFF800)
#define OB_END                                  (OB_BASE+511U)

#if defined(CH32V20x_D8) || defined(CH32V20x_D8W)
#define OSC_BASE                                (AHBPERIPH_BASE + 0x202C)
#endif

#define ESIG_BASE                   0x1FFFF7E0UL

/** @} */ /* End of group Device_Peripheral_peripheralAddr */
/* =========================================================================================================================== */
/* ================                                  Peripheral declaration                                   ================ */
/* =========================================================================================================================== */


/** @addtogroup Device_Peripheral_declaration
  * @{
  */

#define TIM2                                    ((TIM_TypeDef *)TIM2_BASE)
#define TIM3                                    ((TIM_TypeDef *)TIM3_BASE)
#define TIM4                                    ((TIM_TypeDef *)TIM4_BASE)
#define TIM5                                    ((TIM_TypeDef *)TIM5_BASE)
#define RTC                                     ((RTC_TypeDef *)RTC_BASE)
#define WWDG                                    ((WWDG_TypeDef *)WWDG_BASE)
#define IWDG                                    ((IWDG_TypeDef *)IWDG_BASE)
#define SPI2                                    ((SPI_TypeDef *)SPI2_BASE)
#define USART2                                  ((USART_TypeDef *)USART2_BASE)
#define USART3                                  ((USART_TypeDef *)USART3_BASE)
#define UART4                                   ((USART_TypeDef *)UART4_BASE)
#define I2C1                                    ((I2C_TypeDef *)I2C1_BASE)
#define I2C2                                    ((I2C_TypeDef *)I2C2_BASE)
#define CAN1                                    ((CAN_TypeDef *)CAN1_BASE)
#define BKP                                     ((BKP_TypeDef *)BKP_BASE)
#define PWR                                     ((PWR_TypeDef *)PWR_BASE)

#define AFIO                                    ((AFIO_TypeDef *)AFIO_BASE)
#define EXTI                                    ((EXTI_TypeDef *)EXTI_BASE)
#define GPIOA                                   ((GPIO_TypeDef *)GPIOA_BASE)
#define GPIOB                                   ((GPIO_TypeDef *)GPIOB_BASE)
#define GPIOC                                   ((GPIO_TypeDef *)GPIOC_BASE)
#define GPIOD                                   ((GPIO_TypeDef *)GPIOD_BASE)
#define ADC1                                    ((ADC_TypeDef *)ADC1_BASE)
#define ADC2                                    ((ADC_TypeDef *)ADC2_BASE)
#define TKey1                                   ((ADC_TypeDef *)ADC1_BASE)
#define TKey2                                   ((ADC_TypeDef *)ADC2_BASE)
#define TIM1                                    ((TIM_TypeDef *)TIM1_BASE)
#define SPI1                                    ((SPI_TypeDef *)SPI1_BASE)
#define USART1                                  ((USART_TypeDef *)USART1_BASE)

#define DMA1                                    ((DMA_TypeDef *)DMA1_BASE)
#define DMA1_Channel1                           ((DMA_Channel_TypeDef *)DMA1_Channel1_BASE)
#define DMA1_Channel2                           ((DMA_Channel_TypeDef *)DMA1_Channel2_BASE)
#define DMA1_Channel3                           ((DMA_Channel_TypeDef *)DMA1_Channel3_BASE)
#define DMA1_Channel4                           ((DMA_Channel_TypeDef *)DMA1_Channel4_BASE)
#define DMA1_Channel5                           ((DMA_Channel_TypeDef *)DMA1_Channel5_BASE)
#define DMA1_Channel6                           ((DMA_Channel_TypeDef *)DMA1_Channel6_BASE)
#define DMA1_Channel7                           ((DMA_Channel_TypeDef *)DMA1_Channel7_BASE)
#define DMA1_Channel8                           ((DMA_Channel_TypeDef *)DMA1_Channel8_BASE)
#define RCC                                     ((RCC_TypeDef *)RCC_BASE)
#define FLASH                                   ((FLASH_TypeDef *)FLASH_R_BASE)
#define CRC                                     ((CRC_TypeDef *)CRC_BASE)
#define USBFSD                                  ((USBFSD_TypeDef *)USBFS_BASE)
#define USBFSH                                  ((USBFSH_TypeDef *)USBFS_BASE)
#define EXTEN                                   ((EXTEND_TypeDef *)EXTEN_BASE)
#define OPA                                     ((OPA_TypeDef *)OPA_BASE)
#define ETH10M                                  ((ETH10M_TypeDef *)ETH10M_BASE)

#define OB                                      ((OB_Type*)OB_BASE)

#if defined(CH32V20x_D8) || defined(CH32V20x_D8W)
#define OSC                                     ((OSC_TypeDef *)OSC_BASE)
#endif

/** @} */ /* End of group Device_Peripheral_declaration */


/* =========================================  End of section using anonymous unions  ========================================= */
#if defined (__CC_ARM)
  #pragma pop
#elif defined (__ICCARM__)
  /* leave anonymous unions enabled */
#elif defined(__ARMCC_VERSION) && (__ARMCC_VERSION >= 6010050)
  #pragma clang diagnostic pop
#elif defined (__GNUC__)
  /* anonymous unions are enabled by default */
#elif defined (__TMS470__)
  /* anonymous unions are enabled by default */
#elif defined (__TASKING__)
  #pragma warning restore
#elif defined (__CSMC__)
  /* anonymous unions are enabled by default */
#endif

/* =========================================================================================================================== */
/* ================                                 Pos/Mask Cluster Section                                  ================ */
/* =========================================================================================================================== */


/** @addtogroup PosMask_clusters
  * @{
  */



/* =========================================================================================================================== */
/* ================                                          FILTER                                           ================ */
/* =========================================================================================================================== */

/* ==========================================================  R1  =========================================================== */
#define FILTER_R1_FB0_Pos                 0                                                       /*!< FILTER R1: FB0 Position                 */
#define FILTER_R1_FB0_Msk                 (0x01UL << FILTER_R1_FB0_Pos)
#define FILTER_R1_FB0                     FILTER_R1_FB0_Msk                                       /*!< FILTER R1: FB0 Mask                     */
#define FILTER_R1_FB1_Pos                 1                                                       /*!< FILTER R1: FB1 Position                 */
#define FILTER_R1_FB1_Msk                 (0x01UL << FILTER_R1_FB1_Pos)
#define FILTER_R1_FB1                     FILTER_R1_FB1_Msk                                       /*!< FILTER R1: FB1 Mask                     */
#define FILTER_R1_FB2_Pos                 2                                                       /*!< FILTER R1: FB2 Position                 */
#define FILTER_R1_FB2_Msk                 (0x01UL << FILTER_R1_FB2_Pos)
#define FILTER_R1_FB2                     FILTER_R1_FB2_Msk                                       /*!< FILTER R1: FB2 Mask                     */
#define FILTER_R1_FB3_Pos                 3                                                       /*!< FILTER R1: FB3 Position                 */
#define FILTER_R1_FB3_Msk                 (0x01UL << FILTER_R1_FB3_Pos)
#define FILTER_R1_FB3                     FILTER_R1_FB3_Msk                                       /*!< FILTER R1: FB3 Mask                     */
#define FILTER_R1_FB4_Pos                 4                                                       /*!< FILTER R1: FB4 Position                 */
#define FILTER_R1_FB4_Msk                 (0x01UL << FILTER_R1_FB4_Pos)
#define FILTER_R1_FB4                     FILTER_R1_FB4_Msk                                       /*!< FILTER R1: FB4 Mask                     */
#define FILTER_R1_FB5_Pos                 5                                                       /*!< FILTER R1: FB5 Position                 */
#define FILTER_R1_FB5_Msk                 (0x01UL << FILTER_R1_FB5_Pos)
#define FILTER_R1_FB5                     FILTER_R1_FB5_Msk                                       /*!< FILTER R1: FB5 Mask                     */
#define FILTER_R1_FB6_Pos                 6                                                       /*!< FILTER R1: FB6 Position                 */
#define FILTER_R1_FB6_Msk                 (0x01UL << FILTER_R1_FB6_Pos)
#define FILTER_R1_FB6                     FILTER_R1_FB6_Msk                                       /*!< FILTER R1: FB6 Mask                     */
#define FILTER_R1_FB7_Pos                 7                                                       /*!< FILTER R1: FB7 Position                 */
#define FILTER_R1_FB7_Msk                 (0x01UL << FILTER_R1_FB7_Pos)
#define FILTER_R1_FB7                     FILTER_R1_FB7_Msk                                       /*!< FILTER R1: FB7 Mask                     */
#define FILTER_R1_FB8_Pos                 8                                                       /*!< FILTER R1: FB8 Position                 */
#define FILTER_R1_FB8_Msk                 (0x01UL << FILTER_R1_FB8_Pos)
#define FILTER_R1_FB8                     FILTER_R1_FB8_Msk                                       /*!< FILTER R1: FB8 Mask                     */
#define FILTER_R1_FB9_Pos                 9                                                       /*!< FILTER R1: FB9 Position                 */
#define FILTER_R1_FB9_Msk                 (0x01UL << FILTER_R1_FB9_Pos)
#define FILTER_R1_FB9                     FILTER_R1_FB9_Msk                                       /*!< FILTER R1: FB9 Mask                     */
#define FILTER_R1_FB10_Pos                10                                                      /*!< FILTER R1: FB10 Position                */
#define FILTER_R1_FB10_Msk                (0x01UL << FILTER_R1_FB10_Pos)
#define FILTER_R1_FB10                    FILTER_R1_FB10_Msk                                      /*!< FILTER R1: FB10 Mask                    */
#define FILTER_R1_FB11_Pos                11                                                      /*!< FILTER R1: FB11 Position                */
#define FILTER_R1_FB11_Msk                (0x01UL << FILTER_R1_FB11_Pos)
#define FILTER_R1_FB11                    FILTER_R1_FB11_Msk                                      /*!< FILTER R1: FB11 Mask                    */
#define FILTER_R1_FB12_Pos                12                                                      /*!< FILTER R1: FB12 Position                */
#define FILTER_R1_FB12_Msk                (0x01UL << FILTER_R1_FB12_Pos)
#define FILTER_R1_FB12                    FILTER_R1_FB12_Msk                                      /*!< FILTER R1: FB12 Mask                    */
#define FILTER_R1_FB13_Pos                13                                                      /*!< FILTER R1: FB13 Position                */
#define FILTER_R1_FB13_Msk                (0x01UL << FILTER_R1_FB13_Pos)
#define FILTER_R1_FB13                    FILTER_R1_FB13_Msk                                      /*!< FILTER R1: FB13 Mask                    */
#define FILTER_R1_FB14_Pos                14                                                      /*!< FILTER R1: FB14 Position                */
#define FILTER_R1_FB14_Msk                (0x01UL << FILTER_R1_FB14_Pos)
#define FILTER_R1_FB14                    FILTER_R1_FB14_Msk                                      /*!< FILTER R1: FB14 Mask                    */
#define FILTER_R1_FB15_Pos                15                                                      /*!< FILTER R1: FB15 Position                */
#define FILTER_R1_FB15_Msk                (0x01UL << FILTER_R1_FB15_Pos)
#define FILTER_R1_FB15                    FILTER_R1_FB15_Msk                                      /*!< FILTER R1: FB15 Mask                    */
#define FILTER_R1_FB16_Pos                16                                                      /*!< FILTER R1: FB16 Position                */
#define FILTER_R1_FB16_Msk                (0x01UL << FILTER_R1_FB16_Pos)
#define FILTER_R1_FB16                    FILTER_R1_FB16_Msk                                      /*!< FILTER R1: FB16 Mask                    */
#define FILTER_R1_FB17_Pos                17                                                      /*!< FILTER R1: FB17 Position                */
#define FILTER_R1_FB17_Msk                (0x01UL << FILTER_R1_FB17_Pos)
#define FILTER_R1_FB17                    FILTER_R1_FB17_Msk                                      /*!< FILTER R1: FB17 Mask                    */
#define FILTER_R1_FB18_Pos                18                                                      /*!< FILTER R1: FB18 Position                */
#define FILTER_R1_FB18_Msk                (0x01UL << FILTER_R1_FB18_Pos)
#define FILTER_R1_FB18                    FILTER_R1_FB18_Msk                                      /*!< FILTER R1: FB18 Mask                    */
#define FILTER_R1_FB19_Pos                19                                                      /*!< FILTER R1: FB19 Position                */
#define FILTER_R1_FB19_Msk                (0x01UL << FILTER_R1_FB19_Pos)
#define FILTER_R1_FB19                    FILTER_R1_FB19_Msk                                      /*!< FILTER R1: FB19 Mask                    */
#define FILTER_R1_FB20_Pos                20                                                      /*!< FILTER R1: FB20 Position                */
#define FILTER_R1_FB20_Msk                (0x01UL << FILTER_R1_FB20_Pos)
#define FILTER_R1_FB20                    FILTER_R1_FB20_Msk                                      /*!< FILTER R1: FB20 Mask                    */
#define FILTER_R1_FB21_Pos                21                                                      /*!< FILTER R1: FB21 Position                */
#define FILTER_R1_FB21_Msk                (0x01UL << FILTER_R1_FB21_Pos)
#define FILTER_R1_FB21                    FILTER_R1_FB21_Msk                                      /*!< FILTER R1: FB21 Mask                    */
#define FILTER_R1_FB22_Pos                22                                                      /*!< FILTER R1: FB22 Position                */
#define FILTER_R1_FB22_Msk                (0x01UL << FILTER_R1_FB22_Pos)
#define FILTER_R1_FB22                    FILTER_R1_FB22_Msk                                      /*!< FILTER R1: FB22 Mask                    */
#define FILTER_R1_FB23_Pos                23                                                      /*!< FILTER R1: FB23 Position                */
#define FILTER_R1_FB23_Msk                (0x01UL << FILTER_R1_FB23_Pos)
#define FILTER_R1_FB23                    FILTER_R1_FB23_Msk                                      /*!< FILTER R1: FB23 Mask                    */
#define FILTER_R1_FB24_Pos                24                                                      /*!< FILTER R1: FB24 Position                */
#define FILTER_R1_FB24_Msk                (0x01UL << FILTER_R1_FB24_Pos)
#define FILTER_R1_FB24                    FILTER_R1_FB24_Msk                                      /*!< FILTER R1: FB24 Mask                    */
#define FILTER_R1_FB25_Pos                25                                                      /*!< FILTER R1: FB25 Position                */
#define FILTER_R1_FB25_Msk                (0x01UL << FILTER_R1_FB25_Pos)
#define FILTER_R1_FB25                    FILTER_R1_FB25_Msk                                      /*!< FILTER R1: FB25 Mask                    */
#define FILTER_R1_FB26_Pos                26                                                      /*!< FILTER R1: FB26 Position                */
#define FILTER_R1_FB26_Msk                (0x01UL << FILTER_R1_FB26_Pos)
#define FILTER_R1_FB26                    FILTER_R1_FB26_Msk                                      /*!< FILTER R1: FB26 Mask                    */
#define FILTER_R1_FB27_Pos                27                                                      /*!< FILTER R1: FB27 Position                */
#define FILTER_R1_FB27_Msk                (0x01UL << FILTER_R1_FB27_Pos)
#define FILTER_R1_FB27                    FILTER_R1_FB27_Msk                                      /*!< FILTER R1: FB27 Mask                    */
#define FILTER_R1_FB28_Pos                28                                                      /*!< FILTER R1: FB28 Position                */
#define FILTER_R1_FB28_Msk                (0x01UL << FILTER_R1_FB28_Pos)
#define FILTER_R1_FB28                    FILTER_R1_FB28_Msk                                      /*!< FILTER R1: FB28 Mask                    */
#define FILTER_R1_FB29_Pos                29                                                      /*!< FILTER R1: FB29 Position                */
#define FILTER_R1_FB29_Msk                (0x01UL << FILTER_R1_FB29_Pos)
#define FILTER_R1_FB29                    FILTER_R1_FB29_Msk                                      /*!< FILTER R1: FB29 Mask                    */
#define FILTER_R1_FB30_Pos                30                                                      /*!< FILTER R1: FB30 Position                */
#define FILTER_R1_FB30_Msk                (0x01UL << FILTER_R1_FB30_Pos)
#define FILTER_R1_FB30                    FILTER_R1_FB30_Msk                                      /*!< FILTER R1: FB30 Mask                    */
#define FILTER_R1_FB31_Pos                31                                                      /*!< FILTER R1: FB31 Position                */
#define FILTER_R1_FB31_Msk                (0x01UL << FILTER_R1_FB31_Pos)
#define FILTER_R1_FB31                    FILTER_R1_FB31_Msk                                      /*!< FILTER R1: FB31 Mask                    */
/* ==========================================================  R2  =========================================================== */
#define FILTER_R2_FB0_Pos                 0                                                       /*!< FILTER R2: FB0 Position                 */
#define FILTER_R2_FB0_Msk                 (0x01UL << FILTER_R2_FB0_Pos)
#define FILTER_R2_FB0                     FILTER_R2_FB0_Msk                                       /*!< FILTER R2: FB0 Mask                     */
#define FILTER_R2_FB1_Pos                 1                                                       /*!< FILTER R2: FB1 Position                 */
#define FILTER_R2_FB1_Msk                 (0x01UL << FILTER_R2_FB1_Pos)
#define FILTER_R2_FB1                     FILTER_R2_FB1_Msk                                       /*!< FILTER R2: FB1 Mask                     */
#define FILTER_R2_FB2_Pos                 2                                                       /*!< FILTER R2: FB2 Position                 */
#define FILTER_R2_FB2_Msk                 (0x01UL << FILTER_R2_FB2_Pos)
#define FILTER_R2_FB2                     FILTER_R2_FB2_Msk                                       /*!< FILTER R2: FB2 Mask                     */
#define FILTER_R2_FB3_Pos                 3                                                       /*!< FILTER R2: FB3 Position                 */
#define FILTER_R2_FB3_Msk                 (0x01UL << FILTER_R2_FB3_Pos)
#define FILTER_R2_FB3                     FILTER_R2_FB3_Msk                                       /*!< FILTER R2: FB3 Mask                     */
#define FILTER_R2_FB4_Pos                 4                                                       /*!< FILTER R2: FB4 Position                 */
#define FILTER_R2_FB4_Msk                 (0x01UL << FILTER_R2_FB4_Pos)
#define FILTER_R2_FB4                     FILTER_R2_FB4_Msk                                       /*!< FILTER R2: FB4 Mask                     */
#define FILTER_R2_FB5_Pos                 5                                                       /*!< FILTER R2: FB5 Position                 */
#define FILTER_R2_FB5_Msk                 (0x01UL << FILTER_R2_FB5_Pos)
#define FILTER_R2_FB5                     FILTER_R2_FB5_Msk                                       /*!< FILTER R2: FB5 Mask                     */
#define FILTER_R2_FB6_Pos                 6                                                       /*!< FILTER R2: FB6 Position                 */
#define FILTER_R2_FB6_Msk                 (0x01UL << FILTER_R2_FB6_Pos)
#define FILTER_R2_FB6                     FILTER_R2_FB6_Msk                                       /*!< FILTER R2: FB6 Mask                     */
#define FILTER_R2_FB7_Pos                 7                                                       /*!< FILTER R2: FB7 Position                 */
#define FILTER_R2_FB7_Msk                 (0x01UL << FILTER_R2_FB7_Pos)
#define FILTER_R2_FB7                     FILTER_R2_FB7_Msk                                       /*!< FILTER R2: FB7 Mask                     */
#define FILTER_R2_FB8_Pos                 8                                                       /*!< FILTER R2: FB8 Position                 */
#define FILTER_R2_FB8_Msk                 (0x01UL << FILTER_R2_FB8_Pos)
#define FILTER_R2_FB8                     FILTER_R2_FB8_Msk                                       /*!< FILTER R2: FB8 Mask                     */
#define FILTER_R2_FB9_Pos                 9                                                       /*!< FILTER R2: FB9 Position                 */
#define FILTER_R2_FB9_Msk                 (0x01UL << FILTER_R2_FB9_Pos)
#define FILTER_R2_FB9                     FILTER_R2_FB9_Msk                                       /*!< FILTER R2: FB9 Mask                     */
#define FILTER_R2_FB10_Pos                10                                                      /*!< FILTER R2: FB10 Position                */
#define FILTER_R2_FB10_Msk                (0x01UL << FILTER_R2_FB10_Pos)
#define FILTER_R2_FB10                    FILTER_R2_FB10_Msk                                      /*!< FILTER R2: FB10 Mask                    */
#define FILTER_R2_FB11_Pos                11                                                      /*!< FILTER R2: FB11 Position                */
#define FILTER_R2_FB11_Msk                (0x01UL << FILTER_R2_FB11_Pos)
#define FILTER_R2_FB11                    FILTER_R2_FB11_Msk                                      /*!< FILTER R2: FB11 Mask                    */
#define FILTER_R2_FB12_Pos                12                                                      /*!< FILTER R2: FB12 Position                */
#define FILTER_R2_FB12_Msk                (0x01UL << FILTER_R2_FB12_Pos)
#define FILTER_R2_FB12                    FILTER_R2_FB12_Msk                                      /*!< FILTER R2: FB12 Mask                    */
#define FILTER_R2_FB13_Pos                13                                                      /*!< FILTER R2: FB13 Position                */
#define FILTER_R2_FB13_Msk                (0x01UL << FILTER_R2_FB13_Pos)
#define FILTER_R2_FB13                    FILTER_R2_FB13_Msk                                      /*!< FILTER R2: FB13 Mask                    */
#define FILTER_R2_FB14_Pos                14                                                      /*!< FILTER R2: FB14 Position                */
#define FILTER_R2_FB14_Msk                (0x01UL << FILTER_R2_FB14_Pos)
#define FILTER_R2_FB14                    FILTER_R2_FB14_Msk                                      /*!< FILTER R2: FB14 Mask                    */
#define FILTER_R2_FB15_Pos                15                                                      /*!< FILTER R2: FB15 Position                */
#define FILTER_R2_FB15_Msk                (0x01UL << FILTER_R2_FB15_Pos)
#define FILTER_R2_FB15                    FILTER_R2_FB15_Msk                                      /*!< FILTER R2: FB15 Mask                    */
#define FILTER_R2_FB16_Pos                16                                                      /*!< FILTER R2: FB16 Position                */
#define FILTER_R2_FB16_Msk                (0x01UL << FILTER_R2_FB16_Pos)
#define FILTER_R2_FB16                    FILTER_R2_FB16_Msk                                      /*!< FILTER R2: FB16 Mask                    */
#define FILTER_R2_FB17_Pos                17                                                      /*!< FILTER R2: FB17 Position                */
#define FILTER_R2_FB17_Msk                (0x01UL << FILTER_R2_FB17_Pos)
#define FILTER_R2_FB17                    FILTER_R2_FB17_Msk                                      /*!< FILTER R2: FB17 Mask                    */
#define FILTER_R2_FB18_Pos                18                                                      /*!< FILTER R2: FB18 Position                */
#define FILTER_R2_FB18_Msk                (0x01UL << FILTER_R2_FB18_Pos)
#define FILTER_R2_FB18                    FILTER_R2_FB18_Msk                                      /*!< FILTER R2: FB18 Mask                    */
#define FILTER_R2_FB19_Pos                19                                                      /*!< FILTER R2: FB19 Position                */
#define FILTER_R2_FB19_Msk                (0x01UL << FILTER_R2_FB19_Pos)
#define FILTER_R2_FB19                    FILTER_R2_FB19_Msk                                      /*!< FILTER R2: FB19 Mask                    */
#define FILTER_R2_FB20_Pos                20                                                      /*!< FILTER R2: FB20 Position                */
#define FILTER_R2_FB20_Msk                (0x01UL << FILTER_R2_FB20_Pos)
#define FILTER_R2_FB20                    FILTER_R2_FB20_Msk                                      /*!< FILTER R2: FB20 Mask                    */
#define FILTER_R2_FB21_Pos                21                                                      /*!< FILTER R2: FB21 Position                */
#define FILTER_R2_FB21_Msk                (0x01UL << FILTER_R2_FB21_Pos)
#define FILTER_R2_FB21                    FILTER_R2_FB21_Msk                                      /*!< FILTER R2: FB21 Mask                    */
#define FILTER_R2_FB22_Pos                22                                                      /*!< FILTER R2: FB22 Position                */
#define FILTER_R2_FB22_Msk                (0x01UL << FILTER_R2_FB22_Pos)
#define FILTER_R2_FB22                    FILTER_R2_FB22_Msk                                      /*!< FILTER R2: FB22 Mask                    */
#define FILTER_R2_FB23_Pos                23                                                      /*!< FILTER R2: FB23 Position                */
#define FILTER_R2_FB23_Msk                (0x01UL << FILTER_R2_FB23_Pos)
#define FILTER_R2_FB23                    FILTER_R2_FB23_Msk                                      /*!< FILTER R2: FB23 Mask                    */
#define FILTER_R2_FB24_Pos                24                                                      /*!< FILTER R2: FB24 Position                */
#define FILTER_R2_FB24_Msk                (0x01UL << FILTER_R2_FB24_Pos)
#define FILTER_R2_FB24                    FILTER_R2_FB24_Msk                                      /*!< FILTER R2: FB24 Mask                    */
#define FILTER_R2_FB25_Pos                25                                                      /*!< FILTER R2: FB25 Position                */
#define FILTER_R2_FB25_Msk                (0x01UL << FILTER_R2_FB25_Pos)
#define FILTER_R2_FB25                    FILTER_R2_FB25_Msk                                      /*!< FILTER R2: FB25 Mask                    */
#define FILTER_R2_FB26_Pos                26                                                      /*!< FILTER R2: FB26 Position                */
#define FILTER_R2_FB26_Msk                (0x01UL << FILTER_R2_FB26_Pos)
#define FILTER_R2_FB26                    FILTER_R2_FB26_Msk                                      /*!< FILTER R2: FB26 Mask                    */
#define FILTER_R2_FB27_Pos                27                                                      /*!< FILTER R2: FB27 Position                */
#define FILTER_R2_FB27_Msk                (0x01UL << FILTER_R2_FB27_Pos)
#define FILTER_R2_FB27                    FILTER_R2_FB27_Msk                                      /*!< FILTER R2: FB27 Mask                    */
#define FILTER_R2_FB28_Pos                28                                                      /*!< FILTER R2: FB28 Position                */
#define FILTER_R2_FB28_Msk                (0x01UL << FILTER_R2_FB28_Pos)
#define FILTER_R2_FB28                    FILTER_R2_FB28_Msk                                      /*!< FILTER R2: FB28 Mask                    */
#define FILTER_R2_FB29_Pos                29                                                      /*!< FILTER R2: FB29 Position                */
#define FILTER_R2_FB29_Msk                (0x01UL << FILTER_R2_FB29_Pos)
#define FILTER_R2_FB29                    FILTER_R2_FB29_Msk                                      /*!< FILTER R2: FB29 Mask                    */
#define FILTER_R2_FB30_Pos                30                                                      /*!< FILTER R2: FB30 Position                */
#define FILTER_R2_FB30_Msk                (0x01UL << FILTER_R2_FB30_Pos)
#define FILTER_R2_FB30                    FILTER_R2_FB30_Msk                                      /*!< FILTER R2: FB30 Mask                    */
#define FILTER_R2_FB31_Pos                31                                                      /*!< FILTER R2: FB31 Position                */
#define FILTER_R2_FB31_Msk                (0x01UL << FILTER_R2_FB31_Pos)
#define FILTER_R2_FB31                    FILTER_R2_FB31_Msk                                      /*!< FILTER R2: FB31 Mask                    */

/** @} */ /* End of group PosMask_clusters */


/* =========================================================================================================================== */
/* ================                                Pos/Mask Peripheral Section                                ================ */
/* =========================================================================================================================== */


/** @addtogroup PosMask_peripherals
  * @{
  */



/* =========================================================================================================================== */
/* ================                                            ADC                                            ================ */
/* =========================================================================================================================== */

/* =========================================================  STATR  ========================================================= */
#define ADC_STATR_RSTN_Pos                31                                                      /*!< ADC STATR: RSTN Position                */
#define ADC_STATR_RSTN_Msk                (0x01UL << ADC_STATR_RSTN_Pos)
#define ADC_STATR_RSTN                    ADC_STATR_RSTN_Msk                                      /*!< ADC STATR: RSTN Mask                    */
#define ADC_STATR_STRT_Pos                4                                                       /*!< ADC STATR: STRT Position                */
#define ADC_STATR_STRT_Msk                (0x01UL << ADC_STATR_STRT_Pos)
#define ADC_STATR_STRT                    ADC_STATR_STRT_Msk                                      /*!< ADC STATR: STRT Mask                    */
#define ADC_STATR_JSTRT_Pos               3                                                       /*!< ADC STATR: JSTRT Position               */
#define ADC_STATR_JSTRT_Msk               (0x01UL << ADC_STATR_JSTRT_Pos)
#define ADC_STATR_JSTRT                   ADC_STATR_JSTRT_Msk                                     /*!< ADC STATR: JSTRT Mask                   */
#define ADC_STATR_JEOC_Pos                2                                                       /*!< ADC STATR: JEOC Position                */
#define ADC_STATR_JEOC_Msk                (0x01UL << ADC_STATR_JEOC_Pos)
#define ADC_STATR_JEOC                    ADC_STATR_JEOC_Msk                                      /*!< ADC STATR: JEOC Mask                    */
#define ADC_STATR_EOC_Pos                 1                                                       /*!< ADC STATR: EOC Position                 */
#define ADC_STATR_EOC_Msk                 (0x01UL << ADC_STATR_EOC_Pos)
#define ADC_STATR_EOC                     ADC_STATR_EOC_Msk                                       /*!< ADC STATR: EOC Mask                     */
#define ADC_STATR_AWD_Pos                 0                                                       /*!< ADC STATR: AWD Position                 */
#define ADC_STATR_AWD_Msk                 (0x01UL << ADC_STATR_AWD_Pos)
#define ADC_STATR_AWD                     ADC_STATR_AWD_Msk                                       /*!< ADC STATR: AWD Mask                     */
/* =========================================================  CTLR1  ========================================================= */
#define ADC_CTLR1_PGA_Pos                 27                                                      /*!< ADC CTLR1: TKENABLE Position               */
#define ADC_CTLR1_PGA_Msk                 (0x03UL << ADC_CTLR1_PGA_Pos)
#define ADC_CTLR1_PGA                     ADC_CTLR1_PGA_Msk 
#define ADC_CTLR1_BUFEN_Pos               26                                                      /*!< ADC CTLR1: TKENABLE Position               */
#define ADC_CTLR1_BUFEN_Msk               (0x01UL << ADC_CTLR1_BUFEN_Pos)
#define ADC_CTLR1_BUFEN                   ADC_CTLR1_BUFEN_Msk  
#define ADC_CTLR1_TKITUNE_Pos             25                                                      /*!< ADC CTLR1: TKENABLE Position               */
#define ADC_CTLR1_TKITUNE_Msk             (0x01UL << ADC_CTLR1_TKITUNE_Pos)
#define ADC_CTLR1_TKITUNE                 ADC_CTLR1_TKITUNE_Msk  
#define ADC_CTLR1_TKENABLE_Pos            24                                                      /*!< ADC CTLR1: TKENABLE Position               */
#define ADC_CTLR1_TKENABLE_Msk            (0x01UL << ADC_CTLR1_TKENABLE_Pos)
#define ADC_CTLR1_TKENABLE                ADC_CTLR1_TKENABLE_Msk                                     /*!< ADC CTLR1: TKENABLE Mask                   */
#define ADC_CTLR1_AWDEN_Pos               23                                                      /*!< ADC CTLR1: AWDEN Position               */
#define ADC_CTLR1_AWDEN_Msk               (0x01UL << ADC_CTLR1_AWDEN_Pos)
#define ADC_CTLR1_AWDEN                   ADC_CTLR1_AWDEN_Msk                                     /*!< ADC CTLR1: AWDEN Mask                   */
#define ADC_CTLR1_JAWDEN_Pos              22                                                      /*!< ADC CTLR1: JAWDEN Position              */
#define ADC_CTLR1_JAWDEN_Msk              (0x01UL << ADC_CTLR1_JAWDEN_Pos)
#define ADC_CTLR1_JAWDEN                  ADC_CTLR1_JAWDEN_Msk                                    /*!< ADC CTLR1: JAWDEN Mask                  */
#define ADC_CTLR1_DUALMOD_Pos             16                                                      /*!< ADC CTLR1: DUALMOD Position             */
#define ADC_CTLR1_DUALMOD_Msk             (0x0fUL << ADC_CTLR1_DUALMOD_Pos)
#define ADC_CTLR1_DUALMOD                 ADC_CTLR1_DUALMOD_Msk                                   /*!< ADC CTLR1: DUALMOD Mask                 */
#define ADC_CTLR1_DISCNUM_Pos             13                                                      /*!< ADC CTLR1: DISCNUM Position             */
#define ADC_CTLR1_DISCNUM_Msk             (0x07UL << ADC_CTLR1_DISCNUM_Pos)
#define ADC_CTLR1_DISCNUM                 ADC_CTLR1_DISCNUM_Msk                                   /*!< ADC CTLR1: DISCNUM Mask                 */
#define ADC_CTLR1_JDISCEN_Pos             12                                                      /*!< ADC CTLR1: JDISCEN Position             */
#define ADC_CTLR1_JDISCEN_Msk             (0x01UL << ADC_CTLR1_JDISCEN_Pos)
#define ADC_CTLR1_JDISCEN                 ADC_CTLR1_JDISCEN_Msk                                   /*!< ADC CTLR1: JDISCEN Mask                 */
#define ADC_CTLR1_DISCEN_Pos              11                                                      /*!< ADC CTLR1: DISCEN Position              */
#define ADC_CTLR1_DISCEN_Msk              (0x01UL << ADC_CTLR1_DISCEN_Pos)
#define ADC_CTLR1_DISCEN                  ADC_CTLR1_DISCEN_Msk                                    /*!< ADC CTLR1: DISCEN Mask                  */
#define ADC_CTLR1_JAUTO_Pos               10                                                      /*!< ADC CTLR1: JAUTO Position               */
#define ADC_CTLR1_JAUTO_Msk               (0x01UL << ADC_CTLR1_JAUTO_Pos)
#define ADC_CTLR1_JAUTO                   ADC_CTLR1_JAUTO_Msk                                     /*!< ADC CTLR1: JAUTO Mask                   */
#define ADC_CTLR1_AWDSGL_Pos              9                                                       /*!< ADC CTLR1: AWDSGL Position              */
#define ADC_CTLR1_AWDSGL_Msk              (0x01UL << ADC_CTLR1_AWDSGL_Pos)
#define ADC_CTLR1_AWDSGL                  ADC_CTLR1_AWDSGL_Msk                                    /*!< ADC CTLR1: AWDSGL Mask                  */
#define ADC_CTLR1_SCAN_Pos                8                                                       /*!< ADC CTLR1: SCAN Position                */
#define ADC_CTLR1_SCAN_Msk                (0x01UL << ADC_CTLR1_SCAN_Pos)
#define ADC_CTLR1_SCAN                    ADC_CTLR1_SCAN_Msk                                      /*!< ADC CTLR1: SCAN Mask                    */
#define ADC_CTLR1_JEOCIE_Pos              7                                                       /*!< ADC CTLR1: JEOCIE Position              */
#define ADC_CTLR1_JEOCIE_Msk              (0x01UL << ADC_CTLR1_JEOCIE_Pos)
#define ADC_CTLR1_JEOCIE                  ADC_CTLR1_JEOCIE_Msk                                    /*!< ADC CTLR1: JEOCIE Mask                  */
#define ADC_CTLR1_AWDIE_Pos               6                                                       /*!< ADC CTLR1: AWDIE Position               */
#define ADC_CTLR1_AWDIE_Msk               (0x01UL << ADC_CTLR1_AWDIE_Pos)
#define ADC_CTLR1_AWDIE                   ADC_CTLR1_AWDIE_Msk                                     /*!< ADC CTLR1: AWDIE Mask                   */
#define ADC_CTLR1_EOCIE_Pos               5                                                       /*!< ADC CTLR1: EOCIE Position               */
#define ADC_CTLR1_EOCIE_Msk               (0x01UL << ADC_CTLR1_EOCIE_Pos)
#define ADC_CTLR1_EOCIE                   ADC_CTLR1_EOCIE_Msk                                     /*!< ADC CTLR1: EOCIE Mask                   */
#define ADC_CTLR1_AWDCH_Pos               0                                                       /*!< ADC CTLR1: AWDCH Position               */
#define ADC_CTLR1_AWDCH_Msk               (0x1fUL << ADC_CTLR1_AWDCH_Pos)
#define ADC_CTLR1_AWDCH                   ADC_CTLR1_AWDCH_Msk                                     /*!< ADC CTLR1: AWDCH Mask                   */
/* =========================================================  CTLR2  ========================================================= */
#define ADC_CTLR2_TSVREFE_Pos             23                                                      /*!< ADC CTLR2: TSVREFE Position             */
#define ADC_CTLR2_TSVREFE_Msk             (0x01UL << ADC_CTLR2_TSVREFE_Pos)
#define ADC_CTLR2_TSVREFE                 ADC_CTLR2_TSVREFE_Msk                                   /*!< ADC CTLR2: TSVREFE Mask                 */
#define ADC_CTLR2_SWSTART_Pos             22                                                      /*!< ADC CTLR2: SWSTART Position             */
#define ADC_CTLR2_SWSTART_Msk             (0x01UL << ADC_CTLR2_SWSTART_Pos)
#define ADC_CTLR2_SWSTART                 ADC_CTLR2_SWSTART_Msk                                   /*!< ADC CTLR2: SWSTART Mask                 */
#define ADC_CTLR2_JSWSTART_Pos            21                                                      /*!< ADC CTLR2: JSWSTART Position            */
#define ADC_CTLR2_JSWSTART_Msk            (0x01UL << ADC_CTLR2_JSWSTART_Pos)
#define ADC_CTLR2_JSWSTART                ADC_CTLR2_JSWSTART_Msk                                  /*!< ADC CTLR2: JSWSTART Mask                */
#define ADC_CTLR2_EXTTRIG_Pos             20                                                      /*!< ADC CTLR2: EXTTRIG Position             */
#define ADC_CTLR2_EXTTRIG_Msk             (0x01UL << ADC_CTLR2_EXTTRIG_Pos)
#define ADC_CTLR2_EXTTRIG                 ADC_CTLR2_EXTTRIG_Msk                                   /*!< ADC CTLR2: EXTTRIG Mask                 */
#define ADC_CTLR2_EXTSEL_Pos              17                                                      /*!< ADC CTLR2: EXTSEL Position              */
#define ADC_CTLR2_EXTSEL_Msk              (0x07UL << ADC_CTLR2_EXTSEL_Pos)
#define ADC_CTLR2_EXTSEL                  ADC_CTLR2_EXTSEL_Msk                                    /*!< ADC CTLR2: EXTSEL Mask                  */
#define ADC_CTLR2_JEXTTRIG_Pos            15                                                      /*!< ADC CTLR2: JEXTTRIG Position            */
#define ADC_CTLR2_JEXTTRIG_Msk            (0x01UL << ADC_CTLR2_JEXTTRIG_Pos)
#define ADC_CTLR2_JEXTTRIG                ADC_CTLR2_JEXTTRIG_Msk                                  /*!< ADC CTLR2: JEXTTRIG Mask                */
#define ADC_CTLR2_JEXTSEL_Pos             12                                                      /*!< ADC CTLR2: JEXTSEL Position             */
#define ADC_CTLR2_JEXTSEL_Msk             (0x07UL << ADC_CTLR2_JEXTSEL_Pos)
#define ADC_CTLR2_JEXTSEL                 ADC_CTLR2_JEXTSEL_Msk                                   /*!< ADC CTLR2: JEXTSEL Mask                 */
#define ADC_CTLR2_ALIGN_Pos               11                                                      /*!< ADC CTLR2: ALIGN Position               */
#define ADC_CTLR2_ALIGN_Msk               (0x01UL << ADC_CTLR2_ALIGN_Pos)
#define ADC_CTLR2_ALIGN                   ADC_CTLR2_ALIGN_Msk                                     /*!< ADC CTLR2: ALIGN Mask                   */
#define ADC_CTLR2_DMA_Pos                 8                                                       /*!< ADC CTLR2: DMA Position                 */
#define ADC_CTLR2_DMA_Msk                 (0x01UL << ADC_CTLR2_DMA_Pos)
#define ADC_CTLR2_DMA                     ADC_CTLR2_DMA_Msk                                       /*!< ADC CTLR2: DMA Mask                     */
#define ADC_CTLR2_RSTCAL_Pos              3                                                       /*!< ADC CTLR2: RSTCAL Position              */
#define ADC_CTLR2_RSTCAL_Msk              (0x01UL << ADC_CTLR2_RSTCAL_Pos)
#define ADC_CTLR2_RSTCAL                  ADC_CTLR2_RSTCAL_Msk                                    /*!< ADC CTLR2: RSTCAL Mask                  */
#define ADC_CTLR2_CAL_Pos                 2                                                       /*!< ADC CTLR2: CAL Position                 */
#define ADC_CTLR2_CAL_Msk                 (0x01UL << ADC_CTLR2_CAL_Pos)
#define ADC_CTLR2_CAL                     ADC_CTLR2_CAL_Msk                                       /*!< ADC CTLR2: CAL Mask                     */
#define ADC_CTLR2_CONT_Pos                1                                                       /*!< ADC CTLR2: CONT Position                */
#define ADC_CTLR2_CONT_Msk                (0x01UL << ADC_CTLR2_CONT_Pos)
#define ADC_CTLR2_CONT                    ADC_CTLR2_CONT_Msk                                      /*!< ADC CTLR2: CONT Mask                    */
#define ADC_CTLR2_ADON_Pos                0                                                       /*!< ADC CTLR2: ADON Position                */
#define ADC_CTLR2_ADON_Msk                (0x01UL << ADC_CTLR2_ADON_Pos)
#define ADC_CTLR2_ADON                    ADC_CTLR2_ADON_Msk                                      /*!< ADC CTLR2: ADON Mask                    */
/* ========================================================  SAMPTR1  ======================================================== */
#define ADC_SAMPTR1_SMP10_Pos             0                                                       /*!< ADC SAMPTR1: SMP10 Position             */
#define ADC_SAMPTR1_SMP10_Msk             (0x07UL << ADC_SAMPTR1_SMP10_Pos)
#define ADC_SAMPTR1_SMP10                 ADC_SAMPTR1_SMP10_Msk                                   /*!< ADC SAMPTR1: SMP10 Mask                 */
#define ADC_SAMPTR1_SMP11_Pos             3                                                       /*!< ADC SAMPTR1: SMP11 Position             */
#define ADC_SAMPTR1_SMP11_Msk             (0x07UL << ADC_SAMPTR1_SMP11_Pos)
#define ADC_SAMPTR1_SMP11                 ADC_SAMPTR1_SMP11_Msk                                   /*!< ADC SAMPTR1: SMP11 Mask                 */
#define ADC_SAMPTR1_SMP12_Pos             6                                                       /*!< ADC SAMPTR1: SMP12 Position             */
#define ADC_SAMPTR1_SMP12_Msk             (0x07UL << ADC_SAMPTR1_SMP12_Pos)
#define ADC_SAMPTR1_SMP12                 ADC_SAMPTR1_SMP12_Msk                                   /*!< ADC SAMPTR1: SMP12 Mask                 */
#define ADC_SAMPTR1_SMP13_Pos             9                                                       /*!< ADC SAMPTR1: SMP13 Position             */
#define ADC_SAMPTR1_SMP13_Msk             (0x07UL << ADC_SAMPTR1_SMP13_Pos)
#define ADC_SAMPTR1_SMP13                 ADC_SAMPTR1_SMP13_Msk                                   /*!< ADC SAMPTR1: SMP13 Mask                 */
#define ADC_SAMPTR1_SMP14_Pos             12                                                      /*!< ADC SAMPTR1: SMP14 Position             */
#define ADC_SAMPTR1_SMP14_Msk             (0x07UL << ADC_SAMPTR1_SMP14_Pos)
#define ADC_SAMPTR1_SMP14                 ADC_SAMPTR1_SMP14_Msk                                   /*!< ADC SAMPTR1: SMP14 Mask                 */
#define ADC_SAMPTR1_SMP15_Pos             15                                                      /*!< ADC SAMPTR1: SMP15 Position             */
#define ADC_SAMPTR1_SMP15_Msk             (0x07UL << ADC_SAMPTR1_SMP15_Pos)
#define ADC_SAMPTR1_SMP15                 ADC_SAMPTR1_SMP15_Msk                                   /*!< ADC SAMPTR1: SMP15 Mask                 */
#define ADC_SAMPTR1_SMP16_Pos             18                                                      /*!< ADC SAMPTR1: SMP16 Position             */
#define ADC_SAMPTR1_SMP16_Msk             (0x07UL << ADC_SAMPTR1_SMP16_Pos)
#define ADC_SAMPTR1_SMP16                 ADC_SAMPTR1_SMP16_Msk                                   /*!< ADC SAMPTR1: SMP16 Mask                 */
#define ADC_SAMPTR1_SMP17_Pos             21                                                      /*!< ADC SAMPTR1: SMP17 Position             */
#define ADC_SAMPTR1_SMP17_Msk             (0x07UL << ADC_SAMPTR1_SMP17_Pos)
#define ADC_SAMPTR1_SMP17                 ADC_SAMPTR1_SMP17_Msk                                   /*!< ADC SAMPTR1: SMP17 Mask                 */

/* ========================================================  SAMPTR2  ======================================================== */
#define ADC_SAMPTR2_SMP0_Pos             0                                                       /*!< ADC SAMPTR2: SMP0 Position             */
#define ADC_SAMPTR2_SMP0_Msk             (0x07UL << ADC_SAMPTR2_SMP0_Pos)
#define ADC_SAMPTR2_SMP0                 ADC_SAMPTR2_SMP0_Msk                                   /*!< ADC SAMPTR2: SMP0 Mask                 */
#define ADC_SAMPTR2_SMP1_Pos             3                                                       /*!< ADC SAMPTR2: SMP1 Position             */
#define ADC_SAMPTR2_SMP1_Msk             (0x07UL << ADC_SAMPTR2_SMP1_Pos)
#define ADC_SAMPTR2_SMP1                 ADC_SAMPTR2_SMP1_Msk                                   /*!< ADC SAMPTR2: SMP1 Mask                 */
#define ADC_SAMPTR2_SMP2_Pos             6                                                       /*!< ADC SAMPTR2: SMP2 Position             */
#define ADC_SAMPTR2_SMP2_Msk             (0x07UL << ADC_SAMPTR2_SMP2_Pos)
#define ADC_SAMPTR2_SMP2                 ADC_SAMPTR2_SMP2_Msk                                   /*!< ADC SAMPTR2: SMP2 Mask                 */
#define ADC_SAMPTR2_SMP3_Pos             9                                                       /*!< ADC SAMPTR2: SMP3 Position             */
#define ADC_SAMPTR2_SMP3_Msk             (0x07UL << ADC_SAMPTR2_SMP3_Pos)
#define ADC_SAMPTR2_SMP3                 ADC_SAMPTR2_SMP3_Msk                                   /*!< ADC SAMPTR2: SMP3 Mask                 */
#define ADC_SAMPTR2_SMP4_Pos             12                                                      /*!< ADC SAMPTR2: SMP4 Position             */
#define ADC_SAMPTR2_SMP4_Msk             (0x07UL << ADC_SAMPTR2_SMP4_Pos)
#define ADC_SAMPTR2_SMP4                 ADC_SAMPTR2_SMP4_Msk                                   /*!< ADC SAMPTR2: SMP4 Mask                 */
#define ADC_SAMPTR2_SMP5_Pos             15                                                      /*!< ADC SAMPTR2: SMP5 Position             */
#define ADC_SAMPTR2_SMP5_Msk             (0x07UL << ADC_SAMPTR2_SMP5_Pos)
#define ADC_SAMPTR2_SMP5                 ADC_SAMPTR2_SMP5_Msk                                   /*!< ADC SAMPTR2: SMP5 Mask                 */
#define ADC_SAMPTR2_SMP6_Pos             18                                                      /*!< ADC SAMPTR2: SMP6 Position             */
#define ADC_SAMPTR2_SMP6_Msk             (0x07UL << ADC_SAMPTR2_SMP6_Pos)
#define ADC_SAMPTR2_SMP6                 ADC_SAMPTR2_SMP6_Msk                                   /*!< ADC SAMPTR2: SMP6 Mask                 */
#define ADC_SAMPTR2_SMP7_Pos             21                                                      /*!< ADC SAMPTR2: SMP7 Position             */
#define ADC_SAMPTR2_SMP7_Msk             (0x07UL << ADC_SAMPTR2_SMP7_Pos)
#define ADC_SAMPTR2_SMP7                 ADC_SAMPTR2_SMP7_Msk                                   /*!< ADC SAMPTR2: SMP7 Mask                 */
#define ADC_SAMPTR2_SMP8_Pos             24                                                      /*!< ADC SAMPTR2: SMP8 Position             */
#define ADC_SAMPTR2_SMP8_Msk             (0x07UL << ADC_SAMPTR2_SMP8_Pos)
#define ADC_SAMPTR2_SMP8                 ADC_SAMPTR2_SMP8_Msk                                   /*!< ADC SAMPTR2: SMP8 Mask                 */
#define ADC_SAMPTR2_SMP9_Pos             27                                                      /*!< ADC SAMPTR2: SMP9 Position             */
#define ADC_SAMPTR2_SMP9_Msk             (0x07UL << ADC_SAMPTR2_SMP9_Pos)
#define ADC_SAMPTR2_SMP9                 ADC_SAMPTR2_SMP9_Msk                                   /*!< ADC SAMPTR2: SMP9 Mask                 */


/* =========================================================  IOFR1  ========================================================= */
#define ADC_IOFR1_JOFFSET1_Pos            0                                                       /*!< ADC IOFR1: JOFFSET1 Position            */
#define ADC_IOFR1_JOFFSET1_Msk            (0x0fffUL << ADC_IOFR1_JOFFSET1_Pos)
#define ADC_IOFR1_JOFFSET1                ADC_IOFR1_JOFFSET1_Msk                                  /*!< ADC IOFR1: JOFFSET1 Mask                */
/* =========================================================  IOFR2  ========================================================= */
#define ADC_IOFR2_JOFFSET2_Pos            0                                                       /*!< ADC IOFR2: JOFFSET2 Position            */
#define ADC_IOFR2_JOFFSET2_Msk            (0x0fffUL << ADC_IOFR2_JOFFSET2_Pos)
#define ADC_IOFR2_JOFFSET2                ADC_IOFR2_JOFFSET2_Msk                                  /*!< ADC IOFR2: JOFFSET2 Mask                */
/* =========================================================  IOFR3  ========================================================= */
#define ADC_IOFR3_JOFFSET3_Pos            0                                                       /*!< ADC IOFR3: JOFFSET3 Position            */
#define ADC_IOFR3_JOFFSET3_Msk            (0x0fffUL << ADC_IOFR3_JOFFSET3_Pos)
#define ADC_IOFR3_JOFFSET3                ADC_IOFR3_JOFFSET3_Msk                                  /*!< ADC IOFR3: JOFFSET3 Mask                */
/* =========================================================  IOFR4  ========================================================= */
#define ADC_IOFR4_JOFFSET4_Pos            0                                                       /*!< ADC IOFR4: JOFFSET4 Position            */
#define ADC_IOFR4_JOFFSET4_Msk            (0x0fffUL << ADC_IOFR4_JOFFSET4_Pos)
#define ADC_IOFR4_JOFFSET4                ADC_IOFR4_JOFFSET4_Msk                                  /*!< ADC IOFR4: JOFFSET4 Mask                */
/* =========================================================  WDHTR  ========================================================= */
#define ADC_WDHTR_HT_Pos                  0                                                       /*!< ADC WDHTR: HT Position                  */
#define ADC_WDHTR_HT_Msk                  (0x0fffUL << ADC_WDHTR_HT_Pos)
#define ADC_WDHTR_HT                      ADC_WDHTR_HT_Msk                                        /*!< ADC WDHTR: HT Mask                      */
/* =========================================================  WDLTR  ========================================================= */
#define ADC_WDLTR_LT_Pos                  0                                                       /*!< ADC WDLTR: LT Position                  */
#define ADC_WDLTR_LT_Msk                  (0x0fffUL << ADC_WDLTR_LT_Pos)
#define ADC_WDLTR_LT                      ADC_WDLTR_LT_Msk                                        /*!< ADC WDLTR: LT Mask                      */
/* =========================================================  RSQR1  ========================================================= */
#define ADC_RSQR1_L_Pos                   20                                                      /*!< ADC RSQR1: L Position                   */
#define ADC_RSQR1_L_Msk                   (0x0fUL << ADC_RSQR1_L_Pos)
#define ADC_RSQR1_L                       ADC_RSQR1_L_Msk                                         /*!< ADC RSQR1: L Mask                       */
#define ADC_RSQR1_SQ16_Pos                15                                                      /*!< ADC RSQR1: SQ16 Position                */
#define ADC_RSQR1_SQ16_Msk                (0x1fUL << ADC_RSQR1_SQ16_Pos)
#define ADC_RSQR1_SQ16                    ADC_RSQR1_SQ16_Msk                                      /*!< ADC RSQR1: SQ16 Mask                    */
#define ADC_RSQR1_SQ15_Pos                10                                                      /*!< ADC RSQR1: SQ15 Position                */
#define ADC_RSQR1_SQ15_Msk                (0x1fUL << ADC_RSQR1_SQ15_Pos)
#define ADC_RSQR1_SQ15                    ADC_RSQR1_SQ15_Msk                                      /*!< ADC RSQR1: SQ15 Mask                    */
#define ADC_RSQR1_SQ14_Pos                5                                                       /*!< ADC RSQR1: SQ14 Position                */
#define ADC_RSQR1_SQ14_Msk                (0x1fUL << ADC_RSQR1_SQ14_Pos)
#define ADC_RSQR1_SQ14                    ADC_RSQR1_SQ14_Msk                                      /*!< ADC RSQR1: SQ14 Mask                    */
#define ADC_RSQR1_SQ13_Pos                0                                                       /*!< ADC RSQR1: SQ13 Position                */
#define ADC_RSQR1_SQ13_Msk                (0x1fUL << ADC_RSQR1_SQ13_Pos)
#define ADC_RSQR1_SQ13                    ADC_RSQR1_SQ13_Msk                                      /*!< ADC RSQR1: SQ13 Mask                    */
/* =========================================================  RSQR2  ========================================================= */
#define ADC_RSQR2_SQ12_Pos                25                                                      /*!< ADC RSQR2: SQ12 Position                */
#define ADC_RSQR2_SQ12_Msk                (0x1fUL << ADC_RSQR2_SQ12_Pos)
#define ADC_RSQR2_SQ12                    ADC_RSQR2_SQ12_Msk                                      /*!< ADC RSQR2: SQ12 Mask                    */
#define ADC_RSQR2_SQ11_Pos                20                                                      /*!< ADC RSQR2: SQ11 Position                */
#define ADC_RSQR2_SQ11_Msk                (0x1fUL << ADC_RSQR2_SQ11_Pos)
#define ADC_RSQR2_SQ11                    ADC_RSQR2_SQ11_Msk                                      /*!< ADC RSQR2: SQ11 Mask                    */
#define ADC_RSQR2_SQ10_Pos                15                                                      /*!< ADC RSQR2: SQ10 Position                */
#define ADC_RSQR2_SQ10_Msk                (0x1fUL << ADC_RSQR2_SQ10_Pos)
#define ADC_RSQR2_SQ10                    ADC_RSQR2_SQ10_Msk                                      /*!< ADC RSQR2: SQ10 Mask                    */
#define ADC_RSQR2_SQ9_Pos                 10                                                      /*!< ADC RSQR2: SQ9 Position                 */
#define ADC_RSQR2_SQ9_Msk                 (0x1fUL << ADC_RSQR2_SQ9_Pos)
#define ADC_RSQR2_SQ9                     ADC_RSQR2_SQ9_Msk                                       /*!< ADC RSQR2: SQ9 Mask                     */
#define ADC_RSQR2_SQ8_Pos                 5                                                       /*!< ADC RSQR2: SQ8 Position                 */
#define ADC_RSQR2_SQ8_Msk                 (0x1fUL << ADC_RSQR2_SQ8_Pos)
#define ADC_RSQR2_SQ8                     ADC_RSQR2_SQ8_Msk                                       /*!< ADC RSQR2: SQ8 Mask                     */
#define ADC_RSQR2_SQ7_Pos                 0                                                       /*!< ADC RSQR2: SQ7 Position                 */
#define ADC_RSQR2_SQ7_Msk                 (0x1fUL << ADC_RSQR2_SQ7_Pos)
#define ADC_RSQR2_SQ7                     ADC_RSQR2_SQ7_Msk                                       /*!< ADC RSQR2: SQ7 Mask                     */
/* =========================================================  RSQR3  ========================================================= */
#define ADC_RSQR3_SQ6_Pos                 25                                                      /*!< ADC RSQR3: SQ6 Position                 */
#define ADC_RSQR3_SQ6_Msk                 (0x1fUL << ADC_RSQR3_SQ6_Pos)
#define ADC_RSQR3_SQ6                     ADC_RSQR3_SQ6_Msk                                       /*!< ADC RSQR3: SQ6 Mask                     */
#define ADC_RSQR3_SQ5_Pos                 20                                                      /*!< ADC RSQR3: SQ5 Position                 */
#define ADC_RSQR3_SQ5_Msk                 (0x1fUL << ADC_RSQR3_SQ5_Pos)
#define ADC_RSQR3_SQ5                     ADC_RSQR3_SQ5_Msk                                       /*!< ADC RSQR3: SQ5 Mask                     */
#define ADC_RSQR3_SQ4_Pos                 15                                                      /*!< ADC RSQR3: SQ4 Position                 */
#define ADC_RSQR3_SQ4_Msk                 (0x1fUL << ADC_RSQR3_SQ4_Pos)
#define ADC_RSQR3_SQ4                     ADC_RSQR3_SQ4_Msk                                       /*!< ADC RSQR3: SQ4 Mask                     */
#define ADC_RSQR3_SQ3_Pos                 10                                                      /*!< ADC RSQR3: SQ3 Position                 */
#define ADC_RSQR3_SQ3_Msk                 (0x1fUL << ADC_RSQR3_SQ3_Pos)
#define ADC_RSQR3_SQ3                     ADC_RSQR3_SQ3_Msk                                       /*!< ADC RSQR3: SQ3 Mask                     */
#define ADC_RSQR3_SQ2_Pos                 5                                                       /*!< ADC RSQR3: SQ2 Position                 */
#define ADC_RSQR3_SQ2_Msk                 (0x1fUL << ADC_RSQR3_SQ2_Pos)
#define ADC_RSQR3_SQ2                     ADC_RSQR3_SQ2_Msk                                       /*!< ADC RSQR3: SQ2 Mask                     */
#define ADC_RSQR3_SQ1_Pos                 0                                                       /*!< ADC RSQR3: SQ1 Position                 */
#define ADC_RSQR3_SQ1_Msk                 (0x1fUL << ADC_RSQR3_SQ1_Pos)
#define ADC_RSQR3_SQ1                     ADC_RSQR3_SQ1_Msk                                       /*!< ADC RSQR3: SQ1 Mask                     */
/* =========================================================  ISQR  ========================================================== */
#define ADC_ISQR_JL_Pos                   20                                                      /*!< ADC ISQR: JL Position                   */
#define ADC_ISQR_JL_Msk                   (0x03UL << ADC_ISQR_JL_Pos)
#define ADC_ISQR_JL                       ADC_ISQR_JL_Msk                                         /*!< ADC ISQR: JL Mask                       */
#define ADC_ISQR_JSQ4_Pos                 15                                                      /*!< ADC ISQR: JSQ4 Position                 */
#define ADC_ISQR_JSQ4_Msk                 (0x1fUL << ADC_ISQR_JSQ4_Pos)
#define ADC_ISQR_JSQ4                     ADC_ISQR_JSQ4_Msk                                       /*!< ADC ISQR: JSQ4 Mask                     */
#define ADC_ISQR_JSQ3_Pos                 10                                                      /*!< ADC ISQR: JSQ3 Position                 */
#define ADC_ISQR_JSQ3_Msk                 (0x1fUL << ADC_ISQR_JSQ3_Pos)
#define ADC_ISQR_JSQ3                     ADC_ISQR_JSQ3_Msk                                       /*!< ADC ISQR: JSQ3 Mask                     */
#define ADC_ISQR_JSQ2_Pos                 5                                                       /*!< ADC ISQR: JSQ2 Position                 */
#define ADC_ISQR_JSQ2_Msk                 (0x1fUL << ADC_ISQR_JSQ2_Pos)
#define ADC_ISQR_JSQ2                     ADC_ISQR_JSQ2_Msk                                       /*!< ADC ISQR: JSQ2 Mask                     */
#define ADC_ISQR_JSQ1_Pos                 0                                                       /*!< ADC ISQR: JSQ1 Position                 */
#define ADC_ISQR_JSQ1_Msk                 (0x1fUL << ADC_ISQR_JSQ1_Pos)
#define ADC_ISQR_JSQ1                     ADC_ISQR_JSQ1_Msk                                       /*!< ADC ISQR: JSQ1 Mask                     */
/* ========================================================  IDATAR1  ======================================================== */
#define ADC_IDATAR1_IDATA0_7_Pos          0                                                       /*!< ADC IDATAR1: IDATA0_7 Position          */
#define ADC_IDATAR1_IDATA0_7_Msk          (0x00ffUL << ADC_IDATAR1_IDATA0_7_Pos)
#define ADC_IDATAR1_IDATA0_7              ADC_IDATAR1_IDATA0_7_Msk                                /*!< ADC IDATAR1: IDATA0_7 Mask              */
#define ADC_IDATAR1_IDATA8_15_Pos         8                                                       /*!< ADC IDATAR1: IDATA8_15 Position         */
#define ADC_IDATAR1_IDATA8_15_Msk         (0x00ffUL << ADC_IDATAR1_IDATA8_15_Pos)
#define ADC_IDATAR1_IDATA8_15             ADC_IDATAR1_IDATA8_15_Msk                               /*!< ADC IDATAR1: IDATA8_15 Mask             */

/* ========================================================  IDATAR2  ======================================================== */
#define ADC_IDATAR2_JDATA_Pos             0                                                       /*!< ADC IDATAR2: JDATA Position             */
#define ADC_IDATAR2_JDATA_Msk             (0x0000ffffUL << ADC_IDATAR2_JDATA_Pos)
#define ADC_IDATAR2_JDATA                 ADC_IDATAR2_JDATA_Msk                                   /*!< ADC IDATAR2: JDATA Mask                 */
/* ========================================================  IDATAR3  ======================================================== */
#define ADC_IDATAR3_JDATA_Pos             0                                                       /*!< ADC IDATAR3: JDATA Position             */
#define ADC_IDATAR3_JDATA_Msk             (0x0000ffffUL << ADC_IDATAR3_JDATA_Pos)
#define ADC_IDATAR3_JDATA                 ADC_IDATAR3_JDATA_Msk                                   /*!< ADC IDATAR3: JDATA Mask                 */
/* ========================================================  IDATAR4  ======================================================== */
#define ADC_IDATAR4_JDATA_Pos             0                                                       /*!< ADC IDATAR4: JDATA Position             */
#define ADC_IDATAR4_JDATA_Msk             (0x0000ffffUL << ADC_IDATAR4_JDATA_Pos)
#define ADC_IDATAR4_JDATA                 ADC_IDATAR4_JDATA_Msk                                   /*!< ADC IDATAR4: JDATA Mask                 */
/* ========================================================  RDATAR  ========================================================= */
#define ADC_RDATAR_DATA0_7_Pos            0                                                       /*!< ADC RDATAR: DATA0_7 Position            */
#define ADC_RDATAR_DATA0_7_Msk            (0x00ffUL << ADC_RDATAR_DATA0_7_Pos)
#define ADC_RDATAR_DATA0_7                ADC_RDATAR_DATA0_7_Msk                                  /*!< ADC RDATAR: DATA0_7 Mask                */
#define ADC_RDATAR_DATA8_15_Pos           8                                                       /*!< ADC RDATAR: DATA8_15 Position           */
#define ADC_RDATAR_DATA8_15_Msk           (0x00ffUL << ADC_RDATAR_DATA8_15_Pos)
#define ADC_RDATAR_DATA8_15               ADC_RDATAR_DATA8_15_Msk                                 /*!< ADC RDATAR: DATA8_15 Mask               */

#define ADC_RDATAR_DATA_Pos               0                                                     /*!< ADC RDATAR: ADC2DATA Position           */
#define ADC_RDATAR_DATA_Msk               (0x0000ffffUL << ADC_RDATAR_DATA_Pos)
#define ADC_RDATAR_DATA                   ADC_RDATAR_DATA_Msk                                 /*!< ADC RDATAR: ADC2DATA Mask               */

#define ADC_RDATAR_ADC2DATA_Pos           16                                                      /*!< ADC RDATAR: ADC2DATA Position           */
#define ADC_RDATAR_ADC2DATA_Msk           (0x0000ffffUL << ADC_RDATAR_ADC2DATA_Pos)
#define ADC_RDATAR_ADC2DATA               ADC_RDATAR_ADC2DATA_Msk                                 /*!< ADC RDATAR: ADC2DATA Mask               */
/* ==========================================================  AUX  ========================================================== */
#define ADC_AUX_ADC_SMP_SEL0_Pos          0                                                       /*!< ADC AUX: ADC_SMP_SEL0 Position          */
#define ADC_AUX_ADC_SMP_SEL0_Msk          (0x01UL << ADC_AUX_ADC_SMP_SEL0_Pos)
#define ADC_AUX_ADC_SMP_SEL0              ADC_AUX_ADC_SMP_SEL0_Msk                                /*!< ADC AUX: ADC_SMP_SEL0 Mask              */
#define ADC_AUX_ADC_SMP_SEL1_Pos          1                                                       /*!< ADC AUX: ADC_SMP_SEL1 Position          */
#define ADC_AUX_ADC_SMP_SEL1_Msk          (0x01UL << ADC_AUX_ADC_SMP_SEL1_Pos)
#define ADC_AUX_ADC_SMP_SEL1              ADC_AUX_ADC_SMP_SEL1_Msk                                /*!< ADC AUX: ADC_SMP_SEL1 Mask              */
#define ADC_AUX_ADC_SMP_SEL2_Pos          2                                                       /*!< ADC AUX: ADC_SMP_SEL2 Position          */
#define ADC_AUX_ADC_SMP_SEL2_Msk          (0x01UL << ADC_AUX_ADC_SMP_SEL2_Pos)
#define ADC_AUX_ADC_SMP_SEL2              ADC_AUX_ADC_SMP_SEL2_Msk                                /*!< ADC AUX: ADC_SMP_SEL2 Mask              */
#define ADC_AUX_ADC_SMP_SEL3_Pos          3                                                       /*!< ADC AUX: ADC_SMP_SEL3 Position          */
#define ADC_AUX_ADC_SMP_SEL3_Msk          (0x01UL << ADC_AUX_ADC_SMP_SEL3_Pos)
#define ADC_AUX_ADC_SMP_SEL3              ADC_AUX_ADC_SMP_SEL3_Msk                                /*!< ADC AUX: ADC_SMP_SEL3 Mask              */
#define ADC_AUX_ADC_SMP_SEL4_Pos          4                                                       /*!< ADC AUX: ADC_SMP_SEL4 Position          */
#define ADC_AUX_ADC_SMP_SEL4_Msk          (0x01UL << ADC_AUX_ADC_SMP_SEL4_Pos)
#define ADC_AUX_ADC_SMP_SEL4              ADC_AUX_ADC_SMP_SEL4_Msk                                /*!< ADC AUX: ADC_SMP_SEL4 Mask              */
#define ADC_AUX_ADC_SMP_SEL5_Pos          5                                                       /*!< ADC AUX: ADC_SMP_SEL5 Position          */
#define ADC_AUX_ADC_SMP_SEL5_Msk          (0x01UL << ADC_AUX_ADC_SMP_SEL5_Pos)
#define ADC_AUX_ADC_SMP_SEL5              ADC_AUX_ADC_SMP_SEL5_Msk                                /*!< ADC AUX: ADC_SMP_SEL5 Mask              */
#define ADC_AUX_ADC_SMP_SEL6_Pos          6                                                       /*!< ADC AUX: ADC_SMP_SEL6 Position          */
#define ADC_AUX_ADC_SMP_SEL6_Msk          (0x01UL << ADC_AUX_ADC_SMP_SEL6_Pos)
#define ADC_AUX_ADC_SMP_SEL6              ADC_AUX_ADC_SMP_SEL6_Msk                                /*!< ADC AUX: ADC_SMP_SEL6 Mask              */
#define ADC_AUX_ADC_SMP_SEL7_Pos          7                                                       /*!< ADC AUX: ADC_SMP_SEL7 Position          */
#define ADC_AUX_ADC_SMP_SEL7_Msk          (0x01UL << ADC_AUX_ADC_SMP_SEL7_Pos)
#define ADC_AUX_ADC_SMP_SEL7              ADC_AUX_ADC_SMP_SEL7_Msk                                /*!< ADC AUX: ADC_SMP_SEL7 Mask              */
#define ADC_AUX_ADC_SMP_SEL8_Pos          8                                                       /*!< ADC AUX: ADC_SMP_SEL8 Position          */
#define ADC_AUX_ADC_SMP_SEL8_Msk          (0x01UL << ADC_AUX_ADC_SMP_SEL8_Pos)
#define ADC_AUX_ADC_SMP_SEL8              ADC_AUX_ADC_SMP_SEL8_Msk                                /*!< ADC AUX: ADC_SMP_SEL8 Mask              */
#define ADC_AUX_ADC_SMP_SEL9_Pos          9                                                       /*!< ADC AUX: ADC_SMP_SEL9 Position          */
#define ADC_AUX_ADC_SMP_SEL9_Msk          (0x01UL << ADC_AUX_ADC_SMP_SEL9_Pos)
#define ADC_AUX_ADC_SMP_SEL9              ADC_AUX_ADC_SMP_SEL9_Msk                                /*!< ADC AUX: ADC_SMP_SEL9 Mask              */
#define ADC_AUX_ADC_SMP_SEL10_Pos         10                                                      /*!< ADC AUX: ADC_SMP_SEL10 Position         */
#define ADC_AUX_ADC_SMP_SEL10_Msk         (0x01UL << ADC_AUX_ADC_SMP_SEL10_Pos)
#define ADC_AUX_ADC_SMP_SEL10             ADC_AUX_ADC_SMP_SEL10_Msk                               /*!< ADC AUX: ADC_SMP_SEL10 Mask             */
#define ADC_AUX_ADC_SMP_SEL11_Pos         11                                                      /*!< ADC AUX: ADC_SMP_SEL11 Position         */
#define ADC_AUX_ADC_SMP_SEL11_Msk         (0x01UL << ADC_AUX_ADC_SMP_SEL11_Pos)
#define ADC_AUX_ADC_SMP_SEL11             ADC_AUX_ADC_SMP_SEL11_Msk                               /*!< ADC AUX: ADC_SMP_SEL11 Mask             */
#define ADC_AUX_ADC_SMP_SEL12_Pos         12                                                      /*!< ADC AUX: ADC_SMP_SEL12 Position         */
#define ADC_AUX_ADC_SMP_SEL12_Msk         (0x01UL << ADC_AUX_ADC_SMP_SEL12_Pos)
#define ADC_AUX_ADC_SMP_SEL12             ADC_AUX_ADC_SMP_SEL12_Msk                               /*!< ADC AUX: ADC_SMP_SEL12 Mask             */
#define ADC_AUX_ADC_SMP_SEL13_Pos         13                                                      /*!< ADC AUX: ADC_SMP_SEL13 Position         */
#define ADC_AUX_ADC_SMP_SEL13_Msk         (0x01UL << ADC_AUX_ADC_SMP_SEL13_Pos)
#define ADC_AUX_ADC_SMP_SEL13             ADC_AUX_ADC_SMP_SEL13_Msk                               /*!< ADC AUX: ADC_SMP_SEL13 Mask             */
#define ADC_AUX_ADC_SMP_SEL14_Pos         14                                                      /*!< ADC AUX: ADC_SMP_SEL14 Position         */
#define ADC_AUX_ADC_SMP_SEL14_Msk         (0x01UL << ADC_AUX_ADC_SMP_SEL14_Pos)
#define ADC_AUX_ADC_SMP_SEL14             ADC_AUX_ADC_SMP_SEL14_Msk                               /*!< ADC AUX: ADC_SMP_SEL14 Mask             */
#define ADC_AUX_ADC_SMP_SEL15_Pos         15                                                      /*!< ADC AUX: ADC_SMP_SEL15 Position         */
#define ADC_AUX_ADC_SMP_SEL15_Msk         (0x01UL << ADC_AUX_ADC_SMP_SEL15_Pos)
#define ADC_AUX_ADC_SMP_SEL15             ADC_AUX_ADC_SMP_SEL15_Msk                               /*!< ADC AUX: ADC_SMP_SEL15 Mask             */
#define ADC_AUX_ADC_SMP_SEL16_Pos         16                                                      /*!< ADC AUX: ADC_SMP_SEL16 Position         */
#define ADC_AUX_ADC_SMP_SEL16_Msk         (0x01UL << ADC_AUX_ADC_SMP_SEL16_Pos)
#define ADC_AUX_ADC_SMP_SEL16             ADC_AUX_ADC_SMP_SEL16_Msk                               /*!< ADC AUX: ADC_SMP_SEL16 Mask             */
#define ADC_AUX_ADC_SMP_SEL17_Pos         17                                                      /*!< ADC AUX: ADC_SMP_SEL17 Position         */
#define ADC_AUX_ADC_SMP_SEL17_Msk         (0x01UL << ADC_AUX_ADC_SMP_SEL17_Pos)
#define ADC_AUX_ADC_SMP_SEL17             ADC_AUX_ADC_SMP_SEL17_Msk                               /*!< ADC AUX: ADC_SMP_SEL17 Mask             */
/* ========================================================  SAMPTR2  ======================================================== */
#define ADC_SAMPTR2_SMP0_Pos              0                                                       /*!< ADC SAMPTR2: SMP0 Position              */
#define ADC_SAMPTR2_SMP0_Msk              (0x07UL << ADC_SAMPTR2_SMP0_Pos)
#define ADC_SAMPTR2_SMP0                  ADC_SAMPTR2_SMP0_Msk                                    /*!< ADC SAMPTR2: SMP0 Mask                  */
#define ADC_SAMPTR2_SMP1_Pos              3                                                       /*!< ADC SAMPTR2: SMP1 Position              */
#define ADC_SAMPTR2_SMP1_Msk              (0x07UL << ADC_SAMPTR2_SMP1_Pos)
#define ADC_SAMPTR2_SMP1                  ADC_SAMPTR2_SMP1_Msk                                    /*!< ADC SAMPTR2: SMP1 Mask                  */
#define ADC_SAMPTR2_SMP2_Pos              6                                                       /*!< ADC SAMPTR2: SMP2 Position              */
#define ADC_SAMPTR2_SMP2_Msk              (0x07UL << ADC_SAMPTR2_SMP2_Pos)
#define ADC_SAMPTR2_SMP2                  ADC_SAMPTR2_SMP2_Msk                                    /*!< ADC SAMPTR2: SMP2 Mask                  */
#define ADC_SAMPTR2_SMP3_Pos              9                                                       /*!< ADC SAMPTR2: SMP3 Position              */
#define ADC_SAMPTR2_SMP3_Msk              (0x07UL << ADC_SAMPTR2_SMP3_Pos)
#define ADC_SAMPTR2_SMP3                  ADC_SAMPTR2_SMP3_Msk                                    /*!< ADC SAMPTR2: SMP3 Mask                  */
#define ADC_SAMPTR2_SMP4_Pos              12                                                      /*!< ADC SAMPTR2: SMP4 Position              */
#define ADC_SAMPTR2_SMP4_Msk              (0x07UL << ADC_SAMPTR2_SMP4_Pos)
#define ADC_SAMPTR2_SMP4                  ADC_SAMPTR2_SMP4_Msk                                    /*!< ADC SAMPTR2: SMP4 Mask                  */
#define ADC_SAMPTR2_SMP5_Pos              15                                                      /*!< ADC SAMPTR2: SMP5 Position              */
#define ADC_SAMPTR2_SMP5_Msk              (0x07UL << ADC_SAMPTR2_SMP5_Pos)
#define ADC_SAMPTR2_SMP5                  ADC_SAMPTR2_SMP5_Msk                                    /*!< ADC SAMPTR2: SMP5 Mask                  */
#define ADC_SAMPTR2_SMP6_Pos              18                                                      /*!< ADC SAMPTR2: SMP6 Position              */
#define ADC_SAMPTR2_SMP6_Msk              (0x07UL << ADC_SAMPTR2_SMP6_Pos)
#define ADC_SAMPTR2_SMP6                  ADC_SAMPTR2_SMP6_Msk                                    /*!< ADC SAMPTR2: SMP6 Mask                  */
#define ADC_SAMPTR2_SMP7_Pos              21                                                      /*!< ADC SAMPTR2: SMP7 Position              */
#define ADC_SAMPTR2_SMP7_Msk              (0x07UL << ADC_SAMPTR2_SMP7_Pos)
#define ADC_SAMPTR2_SMP7                  ADC_SAMPTR2_SMP7_Msk                                    /*!< ADC SAMPTR2: SMP7 Mask                  */
#define ADC_SAMPTR2_SMP8_Pos              24                                                      /*!< ADC SAMPTR2: SMP8 Position              */
#define ADC_SAMPTR2_SMP8_Msk              (0x07UL << ADC_SAMPTR2_SMP8_Pos)
#define ADC_SAMPTR2_SMP8                  ADC_SAMPTR2_SMP8_Msk                                    /*!< ADC SAMPTR2: SMP8 Mask                  */
#define ADC_SAMPTR2_SMP9_Pos              27                                                      /*!< ADC SAMPTR2: SMP9 Position              */
#define ADC_SAMPTR2_SMP9_Msk              (0x07UL << ADC_SAMPTR2_SMP9_Pos)
#define ADC_SAMPTR2_SMP9                  ADC_SAMPTR2_SMP9_Msk                                    /*!< ADC SAMPTR2: SMP9 Mask                  */


/* =========================================================================================================================== */
/* ================                                           AFIO                                            ================ */
/* =========================================================================================================================== */

/* ==========================================================  ECR  ========================================================== */
#define AFIO_ECR_PIN_Pos                  0                                                       /*!< AFIO ECR: PIN Position                  */
#define AFIO_ECR_PIN_Msk                  (0x0fUL << AFIO_ECR_PIN_Pos)
#define AFIO_ECR_PIN                      AFIO_ECR_PIN_Msk                                        /*!< AFIO ECR: PIN Mask                      */
#define AFIO_ECR_PORT_Pos                 4                                                       /*!< AFIO ECR: PORT Position                 */
#define AFIO_ECR_PORT_Msk                 (0x07UL << AFIO_ECR_PORT_Pos)
#define AFIO_ECR_PORT                     AFIO_ECR_PORT_Msk                                       /*!< AFIO ECR: PORT Mask                     */
#define AFIO_ECR_EVOE_Pos                 7                                                       /*!< AFIO ECR: EVOE Position                 */
#define AFIO_ECR_EVOE_Msk                 (0x01UL << AFIO_ECR_EVOE_Pos)
#define AFIO_ECR_EVOE                     AFIO_ECR_EVOE_Msk                                       /*!< AFIO ECR: EVOE Mask                     */
/* =========================================================  PCFR1  ========================================================= */
#define AFIO_PCFR1_SPI1_RM_Pos            0                                                       /*!< AFIO PCFR1: SPI1_RM Position            */
#define AFIO_PCFR1_SPI1_RM_Msk            (0x01UL << AFIO_PCFR1_SPI1_RM_Pos)
#define AFIO_PCFR1_SPI1_RM                AFIO_PCFR1_SPI1_RM_Msk                                  /*!< AFIO PCFR1: SPI1_RM Mask                */
#define AFIO_PCFR1_I2C_RM_Pos             1                                                       /*!< AFIO PCFR1: I2C_RM Position             */
#define AFIO_PCFR1_I2C_RM_Msk             (0x01UL << AFIO_PCFR1_I2C_RM_Pos)
#define AFIO_PCFR1_I2C_RM                 AFIO_PCFR1_I2C_RM_Msk                                   /*!< AFIO PCFR1: I2C_RM Mask                 */
#define AFIO_PCFR1_USART1_RM_Pos          2                                                       /*!< AFIO PCFR1: USART1_RM Position          */
#define AFIO_PCFR1_USART1_RM_Msk          (0x01UL << AFIO_PCFR1_USART1_RM_Pos)
#define AFIO_PCFR1_USART1_RM              AFIO_PCFR1_USART1_RM_Msk                                /*!< AFIO PCFR1: USART1_RM Mask              */
#define AFIO_PCFR1_USART2_RM_Pos          3                                                       /*!< AFIO PCFR1: USART2_RM Position          */
#define AFIO_PCFR1_USART2_RM_Msk          (0x01UL << AFIO_PCFR1_USART2_RM_Pos)
#define AFIO_PCFR1_USART2_RM              AFIO_PCFR1_USART2_RM_Msk                                /*!< AFIO PCFR1: USART2_RM Mask              */
#define AFIO_PCFR1_USART3_RM_Pos          4                                                       /*!< AFIO PCFR1: USART3_RM Position          */
#define AFIO_PCFR1_USART3_RM_Msk          (0x03UL << AFIO_PCFR1_USART3_RM_Pos)
#define AFIO_PCFR1_USART3_RM              AFIO_PCFR1_USART3_RM_Msk                                /*!< AFIO PCFR1: USART3_RM Mask              */
#define AFIO_PCFR1_TIM1_RM_Pos            6                                                       /*!< AFIO PCFR1: TIM1_RM Position            */
#define AFIO_PCFR1_TIM1_RM_Msk            (0x03UL << AFIO_PCFR1_TIM1_RM_Pos)
#define AFIO_PCFR1_TIM1_RM                AFIO_PCFR1_TIM1_RM_Msk                                  /*!< AFIO PCFR1: TIM1_RM Mask                */
#define AFIO_PCFR1_TIM2_RM_Pos            8                                                       /*!< AFIO PCFR1: TIM2_RM Position            */
#define AFIO_PCFR1_TIM2_RM_Msk            (0x03UL << AFIO_PCFR1_TIM2_RM_Pos)
#define AFIO_PCFR1_TIM2_RM                AFIO_PCFR1_TIM2_RM_Msk                                  /*!< AFIO PCFR1: TIM2_RM Mask                */
#define AFIO_PCFR1_TIM3_RM_Pos            10                                                      /*!< AFIO PCFR1: TIM3_RM Position            */
#define AFIO_PCFR1_TIM3_RM_Msk            (0x03UL << AFIO_PCFR1_TIM3_RM_Pos)
#define AFIO_PCFR1_TIM3_RM                AFIO_PCFR1_TIM3_RM_Msk                                  /*!< AFIO PCFR1: TIM3_RM Mask                */
#define AFIO_PCFR1_TIM4_RM_Pos            12                                                      /*!< AFIO PCFR1: TIM4_RM Position            */
#define AFIO_PCFR1_TIM4_RM_Msk            (0x01UL << AFIO_PCFR1_TIM4_RM_Pos)
#define AFIO_PCFR1_TIM4_RM                AFIO_PCFR1_TIM4_RM_Msk                                  /*!< AFIO PCFR1: TIM4_RM Mask                */
#define AFIO_PCFR1_CAN1_RM_Pos            13                                                      /*!< AFIO PCFR1: CAN1_RM Position            */
#define AFIO_PCFR1_CAN1_RM_Msk            (0x03UL << AFIO_PCFR1_CAN1_RM_Pos)
#define AFIO_PCFR1_CAN1_RM                AFIO_PCFR1_CAN1_RM_Msk                                  /*!< AFIO PCFR1: CAN1_RM Mask                */
#define AFIO_PCFR1_PD0PD1_RM_Pos          15                                                      /*!< AFIO PCFR1: PD0PD1_RM Position          */
#define AFIO_PCFR1_PD0PD1_RM_Msk          (0x01UL << AFIO_PCFR1_PD0PD1_RM_Pos)
#define AFIO_PCFR1_PD0PD1_RM              AFIO_PCFR1_PD0PD1_RM_Msk                                /*!< AFIO PCFR1: PD0PD1_RM Mask              */
#define AFIO_PCFR1_TIM5CH4_RM_Pos         16                                                      /*!< AFIO PCFR1: TIM5CH4_RM Position         */
#define AFIO_PCFR1_TIM5CH4_RM_Msk         (0x01UL << AFIO_PCFR1_TIM5CH4_RM_Pos)
#define AFIO_PCFR1_TIM5CH4_RM             AFIO_PCFR1_TIM5CH4_RM_Msk                               /*!< AFIO PCFR1: TIM5CH4_RM Mask             */
#define AFIO_PCFR1_ADC1_ETRGINJ_RM_Pos    17                                                      /*!< AFIO PCFR1: ADC1_ETRGINJ_RM Position    */
#define AFIO_PCFR1_ADC1_ETRGINJ_RM_Msk    (0x01UL << AFIO_PCFR1_ADC1_ETRGINJ_RM_Pos)
#define AFIO_PCFR1_ADC1_ETRGINJ_RM        AFIO_PCFR1_ADC1_ETRGINJ_RM_Msk                          /*!< AFIO PCFR1: ADC1_ETRGINJ_RM Mask        */
#define AFIO_PCFR1_ADC1_ETRGREG_RM_Pos    18                                                      /*!< AFIO PCFR1: ADC1_ETRGREG_RM Position    */
#define AFIO_PCFR1_ADC1_ETRGREG_RM_Msk    (0x01UL << AFIO_PCFR1_ADC1_ETRGREG_RM_Pos)
#define AFIO_PCFR1_ADC1_ETRGREG_RM        AFIO_PCFR1_ADC1_ETRGREG_RM_Msk                          /*!< AFIO PCFR1: ADC1_ETRGREG_RM Mask        */
#define AFIO_PCFR1_ADC2_ETRGINJ_RM_Pos    19                                                      /*!< AFIO PCFR1: ADC2_ETRGINJ_RM Position    */
#define AFIO_PCFR1_ADC2_ETRGINJ_RM_Msk    (0x01UL << AFIO_PCFR1_ADC2_ETRGINJ_RM_Pos)
#define AFIO_PCFR1_ADC2_ETRGINJ_RM        AFIO_PCFR1_ADC2_ETRGINJ_RM_Msk                          /*!< AFIO PCFR1: ADC2_ETRGINJ_RM Mask        */
#define AFIO_PCFR1_ADC2_ETRGREG_RM_Pos    20                                                      /*!< AFIO PCFR1: ADC2_ETRGREG_RM Position    */
#define AFIO_PCFR1_ADC2_ETRGREG_RM_Msk    (0x01UL << AFIO_PCFR1_ADC2_ETRGREG_RM_Pos)
#define AFIO_PCFR1_ADC2_ETRGREG_RM        AFIO_PCFR1_ADC2_ETRGREG_RM_Msk                          /*!< AFIO PCFR1: ADC2_ETRGREG_RM Mask        */
#define AFIO_PCFR1_MII_RMII_SEL_Pos       23                                                      /*!< AFIO PCFR1: MII_RMII_SEL Position    */
#define AFIO_PCFR1_MII_RMII_SEL_Msk      (0x01UL << AFIO_PCFR1_MII_RMII_SEL_Pos)
#define AFIO_PCFR1_MII_RMII_SEL_RM        AFIO_PCFR1_MII_RMII_SEL_Msk                             /*!< AFIO PCFR1: MII_RMII_SEL Mask        */
#define AFIO_PCFR1_SW_CFG_Pos             24                                                      /*!< AFIO PCFR1: SW_CFG Position             */
#define AFIO_PCFR1_SW_CFG_Msk             (0x07UL << AFIO_PCFR1_SW_CFG_Pos)
#define AFIO_PCFR1_SW_CFG                 AFIO_PCFR1_SW_CFG_Msk                                   /*!< AFIO PCFR1: SW_CFG Mask                 */
#define AFIO_PCFR1_TIM2ITR1_RM_Pos        29                                                      /*!< AFIO PCFR1: TIM2ITR1_RM Position        */
#define AFIO_PCFR1_TIM2ITR1_RM_Msk        (0x01UL << AFIO_PCFR1_TIM2ITR1_RM_Pos)
#define AFIO_PCFR1_TIM2ITR1_RM            AFIO_PCFR1_TIM2ITR1_RM_Msk                              /*!< AFIO PCFR1: TIM2ITR1_RM Mask            */
#define AFIO_PCFR1_PTP_PPS_RM_Pos         30                                                      /*!< AFIO PCFR1: PTP_PPS_RM Position         */
#define AFIO_PCFR1_PTP_PPS_RM_Msk         (0x01UL << AFIO_PCFR1_PTP_PPS_RM_Pos)
#define AFIO_PCFR1_PTP_PPS_RM             AFIO_PCFR1_PTP_PPS_RM_Msk                               /*!< AFIO PCFR1: PTP_PPS_RM Mask             */
/* ========================================================  EXTICR1  ======================================================== */
#define AFIO_EXTICR1_EXTI0_Pos            0                                                       /*!< AFIO EXTICR1: EXTI0 Position            */
#define AFIO_EXTICR1_EXTI0_Msk            (0x0fUL << AFIO_EXTICR1_EXTI0_Pos)
#define AFIO_EXTICR1_EXTI0                AFIO_EXTICR1_EXTI0_Msk                                  /*!< AFIO EXTICR1: EXTI0 Mask                */
#define AFIO_EXTICR1_EXTI1_Pos            4                                                       /*!< AFIO EXTICR1: EXTI1 Position            */
#define AFIO_EXTICR1_EXTI1_Msk            (0x0fUL << AFIO_EXTICR1_EXTI1_Pos)
#define AFIO_EXTICR1_EXTI1                AFIO_EXTICR1_EXTI1_Msk                                  /*!< AFIO EXTICR1: EXTI1 Mask                */
#define AFIO_EXTICR1_EXTI2_Pos            8                                                       /*!< AFIO EXTICR1: EXTI2 Position            */
#define AFIO_EXTICR1_EXTI2_Msk            (0x0fUL << AFIO_EXTICR1_EXTI2_Pos)
#define AFIO_EXTICR1_EXTI2                AFIO_EXTICR1_EXTI2_Msk                                  /*!< AFIO EXTICR1: EXTI2 Mask                */
#define AFIO_EXTICR1_EXTI3_Pos            12                                                      /*!< AFIO EXTICR1: EXTI3 Position            */
#define AFIO_EXTICR1_EXTI3_Msk            (0x0fUL << AFIO_EXTICR1_EXTI3_Pos)
#define AFIO_EXTICR1_EXTI3                AFIO_EXTICR1_EXTI3_Msk                                  /*!< AFIO EXTICR1: EXTI3 Mask                */
/* ========================================================  EXTICR2  ======================================================== */
#define AFIO_EXTICR2_EXTI4_Pos            0                                                       /*!< AFIO EXTICR2: EXTI4 Position            */
#define AFIO_EXTICR2_EXTI4_Msk            (0x0fUL << AFIO_EXTICR2_EXTI4_Pos)
#define AFIO_EXTICR2_EXTI4                AFIO_EXTICR2_EXTI4_Msk                                  /*!< AFIO EXTICR2: EXTI4 Mask                */
#define AFIO_EXTICR2_EXTI5_Pos            4                                                       /*!< AFIO EXTICR2: EXTI5 Position            */
#define AFIO_EXTICR2_EXTI5_Msk            (0x0fUL << AFIO_EXTICR2_EXTI5_Pos)
#define AFIO_EXTICR2_EXTI5                AFIO_EXTICR2_EXTI5_Msk                                  /*!< AFIO EXTICR2: EXTI5 Mask                */
#define AFIO_EXTICR2_EXTI6_Pos            8                                                       /*!< AFIO EXTICR2: EXTI6 Position            */
#define AFIO_EXTICR2_EXTI6_Msk            (0x0fUL << AFIO_EXTICR2_EXTI6_Pos)
#define AFIO_EXTICR2_EXTI6                AFIO_EXTICR2_EXTI6_Msk                                  /*!< AFIO EXTICR2: EXTI6 Mask                */
#define AFIO_EXTICR2_EXTI7_Pos            12                                                      /*!< AFIO EXTICR2: EXTI7 Position            */
#define AFIO_EXTICR2_EXTI7_Msk            (0x0fUL << AFIO_EXTICR2_EXTI7_Pos)
#define AFIO_EXTICR2_EXTI7                AFIO_EXTICR2_EXTI7_Msk                                  /*!< AFIO EXTICR2: EXTI7 Mask                */
/* ========================================================  EXTICR3  ======================================================== */
#define AFIO_EXTICR3_EXTI8_Pos            0                                                       /*!< AFIO EXTICR3: EXTI8 Position            */
#define AFIO_EXTICR3_EXTI8_Msk            (0x0fUL << AFIO_EXTICR3_EXTI8_Pos)
#define AFIO_EXTICR3_EXTI8                AFIO_EXTICR3_EXTI8_Msk                                  /*!< AFIO EXTICR3: EXTI8 Mask                */
#define AFIO_EXTICR3_EXTI9_Pos            4                                                       /*!< AFIO EXTICR3: EXTI9 Position            */
#define AFIO_EXTICR3_EXTI9_Msk            (0x0fUL << AFIO_EXTICR3_EXTI9_Pos)
#define AFIO_EXTICR3_EXTI9                AFIO_EXTICR3_EXTI9_Msk                                  /*!< AFIO EXTICR3: EXTI9 Mask                */
#define AFIO_EXTICR3_EXTI10_Pos           8                                                       /*!< AFIO EXTICR3: EXTI10 Position           */
#define AFIO_EXTICR3_EXTI10_Msk           (0x0fUL << AFIO_EXTICR3_EXTI10_Pos)
#define AFIO_EXTICR3_EXTI10               AFIO_EXTICR3_EXTI10_Msk                                 /*!< AFIO EXTICR3: EXTI10 Mask               */
#define AFIO_EXTICR3_EXTI11_Pos           12                                                      /*!< AFIO EXTICR3: EXTI11 Position           */
#define AFIO_EXTICR3_EXTI11_Msk           (0x0fUL << AFIO_EXTICR3_EXTI11_Pos)
#define AFIO_EXTICR3_EXTI11               AFIO_EXTICR3_EXTI11_Msk                                 /*!< AFIO EXTICR3: EXTI11 Mask               */
/* ========================================================  EXTICR4  ======================================================== */
#define AFIO_EXTICR4_EXTI12_Pos           0                                                       /*!< AFIO EXTICR4: EXTI12 Position           */
#define AFIO_EXTICR4_EXTI12_Msk           (0x0fUL << AFIO_EXTICR4_EXTI12_Pos)
#define AFIO_EXTICR4_EXTI12               AFIO_EXTICR4_EXTI12_Msk                                 /*!< AFIO EXTICR4: EXTI12 Mask               */
#define AFIO_EXTICR4_EXTI13_Pos           4                                                       /*!< AFIO EXTICR4: EXTI13 Position           */
#define AFIO_EXTICR4_EXTI13_Msk           (0x0fUL << AFIO_EXTICR4_EXTI13_Pos)
#define AFIO_EXTICR4_EXTI13               AFIO_EXTICR4_EXTI13_Msk                                 /*!< AFIO EXTICR4: EXTI13 Mask               */
#define AFIO_EXTICR4_EXTI14_Pos           8                                                       /*!< AFIO EXTICR4: EXTI14 Position           */
#define AFIO_EXTICR4_EXTI14_Msk           (0x0fUL << AFIO_EXTICR4_EXTI14_Pos)
#define AFIO_EXTICR4_EXTI14               AFIO_EXTICR4_EXTI14_Msk                                 /*!< AFIO EXTICR4: EXTI14 Mask               */
#define AFIO_EXTICR4_EXTI15_Pos           12                                                      /*!< AFIO EXTICR4: EXTI15 Position           */
#define AFIO_EXTICR4_EXTI15_Msk           (0x0fUL << AFIO_EXTICR4_EXTI15_Pos)
#define AFIO_EXTICR4_EXTI15               AFIO_EXTICR4_EXTI15_Msk                                 /*!< AFIO EXTICR4: EXTI15 Mask               */
/* =========================================================  PCFR2  ========================================================= */
#define AFIO_PCFR2_USART4_RM_Pos          16                                                      /*!< AFIO PCFR2: USART4_RM Position          */
#define AFIO_PCFR2_USART4_RM_Msk          (0x03UL << AFIO_PCFR2_USART4_RM_Pos)
#define AFIO_PCFR2_USART4_RM              AFIO_PCFR2_USART4_RM_Msk                                /*!< AFIO PCFR2: USART4_RM Mask              */
#define AFIO_PCFR2_USART1_RM1_Pos         26                                                      /*!< AFIO PCFR2: USART1_RM1 Position         */
#define AFIO_PCFR2_USART1_RM1_Msk         (0x01UL << AFIO_PCFR2_USART1_RM1_Pos)
#define AFIO_PCFR2_USART1_RM1             AFIO_PCFR2_USART1_RM1_Msk                               /*!< AFIO PCFR2: USART1_RM1 Mask             */

/* =========================================================================================================================== */
/* ================                                            BKP                                            ================ */
/* =========================================================================================================================== */

/* ========================================================  DATAR1  ========================================================= */
#define BKP_DATAR1_D1_Pos                 0                                                       /*!< BKP DATAR1: D1 Position                 */
#define BKP_DATAR1_D1_Msk                 (0x0000ffffUL << BKP_DATAR1_D1_Pos)
#define BKP_DATAR1_D1                     BKP_DATAR1_D1_Msk                                       /*!< BKP DATAR1: D1 Mask                     */
/* ========================================================  DATAR2  ========================================================= */
#define BKP_DATAR2_D2_Pos                 0                                                       /*!< BKP DATAR2: D2 Position                 */
#define BKP_DATAR2_D2_Msk                 (0x0000ffffUL << BKP_DATAR2_D2_Pos)
#define BKP_DATAR2_D2                     BKP_DATAR2_D2_Msk                                       /*!< BKP DATAR2: D2 Mask                     */
/* ========================================================  DATAR3  ========================================================= */
#define BKP_DATAR3_D3_Pos                 0                                                       /*!< BKP DATAR3: D3 Position                 */
#define BKP_DATAR3_D3_Msk                 (0x0000ffffUL << BKP_DATAR3_D3_Pos)
#define BKP_DATAR3_D3                     BKP_DATAR3_D3_Msk                                       /*!< BKP DATAR3: D3 Mask                     */
/* ========================================================  DATAR4  ========================================================= */
#define BKP_DATAR4_D4_Pos                 0                                                       /*!< BKP DATAR4: D4 Position                 */
#define BKP_DATAR4_D4_Msk                 (0x0000ffffUL << BKP_DATAR4_D4_Pos)
#define BKP_DATAR4_D4                     BKP_DATAR4_D4_Msk                                       /*!< BKP DATAR4: D4 Mask                     */
/* ========================================================  DATAR5  ========================================================= */
#define BKP_DATAR5_D5_Pos                 0                                                       /*!< BKP DATAR5: D5 Position                 */
#define BKP_DATAR5_D5_Msk                 (0x0000ffffUL << BKP_DATAR5_D5_Pos)
#define BKP_DATAR5_D5                     BKP_DATAR5_D5_Msk                                       /*!< BKP DATAR5: D5 Mask                     */
/* ========================================================  DATAR6  ========================================================= */
#define BKP_DATAR6_D6_Pos                 0                                                       /*!< BKP DATAR6: D6 Position                 */
#define BKP_DATAR6_D6_Msk                 (0x0000ffffUL << BKP_DATAR6_D6_Pos)
#define BKP_DATAR6_D6                     BKP_DATAR6_D6_Msk                                       /*!< BKP DATAR6: D6 Mask                     */
/* ========================================================  DATAR7  ========================================================= */
#define BKP_DATAR7_D7_Pos                 0                                                       /*!< BKP DATAR7: D7 Position                 */
#define BKP_DATAR7_D7_Msk                 (0x0000ffffUL << BKP_DATAR7_D7_Pos)
#define BKP_DATAR7_D7                     BKP_DATAR7_D7_Msk                                       /*!< BKP DATAR7: D7 Mask                     */
/* ========================================================  DATAR8  ========================================================= */
#define BKP_DATAR8_D8_Pos                 0                                                       /*!< BKP DATAR8: D8 Position                 */
#define BKP_DATAR8_D8_Msk                 (0x0000ffffUL << BKP_DATAR8_D8_Pos)
#define BKP_DATAR8_D8                     BKP_DATAR8_D8_Msk                                       /*!< BKP DATAR8: D8 Mask                     */
/* ========================================================  DATAR9  ========================================================= */
#define BKP_DATAR9_D9_Pos                 0                                                       /*!< BKP DATAR9: D9 Position                 */
#define BKP_DATAR9_D9_Msk                 (0x0000ffffUL << BKP_DATAR9_D9_Pos)
#define BKP_DATAR9_D9                     BKP_DATAR9_D9_Msk                                       /*!< BKP DATAR9: D9 Mask                     */
/* ========================================================  DATAR10  ======================================================== */
#define BKP_DATAR10_D10_Pos               0                                                       /*!< BKP DATAR10: D10 Position               */
#define BKP_DATAR10_D10_Msk               (0x0000ffffUL << BKP_DATAR10_D10_Pos)
#define BKP_DATAR10_D10                   BKP_DATAR10_D10_Msk                                     /*!< BKP DATAR10: D10 Mask                   */
/* ========================================================  DATAR11  ======================================================== */
#define BKP_DATAR11_DR11_Pos              0                                                       /*!< BKP DATAR11: DR11 Position              */
#define BKP_DATAR11_DR11_Msk              (0x0000ffffUL << BKP_DATAR11_DR11_Pos)
#define BKP_DATAR11_DR11                  BKP_DATAR11_DR11_Msk                                    /*!< BKP DATAR11: DR11 Mask                  */
/* ========================================================  DATAR12  ======================================================== */
#define BKP_DATAR12_DR12_Pos              0                                                       /*!< BKP DATAR12: DR12 Position              */
#define BKP_DATAR12_DR12_Msk              (0x0000ffffUL << BKP_DATAR12_DR12_Pos)
#define BKP_DATAR12_DR12                  BKP_DATAR12_DR12_Msk                                    /*!< BKP DATAR12: DR12 Mask                  */
/* ========================================================  DATAR13  ======================================================== */
#define BKP_DATAR13_DR13_Pos              0                                                       /*!< BKP DATAR13: DR13 Position              */
#define BKP_DATAR13_DR13_Msk              (0x0000ffffUL << BKP_DATAR13_DR13_Pos)
#define BKP_DATAR13_DR13                  BKP_DATAR13_DR13_Msk                                    /*!< BKP DATAR13: DR13 Mask                  */
/* ========================================================  DATAR14  ======================================================== */
#define BKP_DATAR14_D14_Pos               0                                                       /*!< BKP DATAR14: D14 Position               */
#define BKP_DATAR14_D14_Msk               (0x0000ffffUL << BKP_DATAR14_D14_Pos)
#define BKP_DATAR14_D14                   BKP_DATAR14_D14_Msk                                     /*!< BKP DATAR14: D14 Mask                   */
/* ========================================================  DATAR15  ======================================================== */
#define BKP_DATAR15_D15_Pos               0                                                       /*!< BKP DATAR15: D15 Position               */
#define BKP_DATAR15_D15_Msk               (0x0000ffffUL << BKP_DATAR15_D15_Pos)
#define BKP_DATAR15_D15                   BKP_DATAR15_D15_Msk                                     /*!< BKP DATAR15: D15 Mask                   */
/* ========================================================  DATAR16  ======================================================== */
#define BKP_DATAR16_D16_Pos               0                                                       /*!< BKP DATAR16: D16 Position               */
#define BKP_DATAR16_D16_Msk               (0x0000ffffUL << BKP_DATAR16_D16_Pos)
#define BKP_DATAR16_D16                   BKP_DATAR16_D16_Msk                                     /*!< BKP DATAR16: D16 Mask                   */
/* ========================================================  DATAR17  ======================================================== */
#define BKP_DATAR17_D17_Pos               0                                                       /*!< BKP DATAR17: D17 Position               */
#define BKP_DATAR17_D17_Msk               (0x0000ffffUL << BKP_DATAR17_D17_Pos)
#define BKP_DATAR17_D17                   BKP_DATAR17_D17_Msk                                     /*!< BKP DATAR17: D17 Mask                   */
/* ========================================================  DATAR18  ======================================================== */
#define BKP_DATAR18_D18_Pos               0                                                       /*!< BKP DATAR18: D18 Position               */
#define BKP_DATAR18_D18_Msk               (0x0000ffffUL << BKP_DATAR18_D18_Pos)
#define BKP_DATAR18_D18                   BKP_DATAR18_D18_Msk                                     /*!< BKP DATAR18: D18 Mask                   */
/* ========================================================  DATAR19  ======================================================== */
#define BKP_DATAR19_D19_Pos               0                                                       /*!< BKP DATAR19: D19 Position               */
#define BKP_DATAR19_D19_Msk               (0x0000ffffUL << BKP_DATAR19_D19_Pos)
#define BKP_DATAR19_D19                   BKP_DATAR19_D19_Msk                                     /*!< BKP DATAR19: D19 Mask                   */
/* ========================================================  DATAR20  ======================================================== */
#define BKP_DATAR20_D20_Pos               0                                                       /*!< BKP DATAR20: D20 Position               */
#define BKP_DATAR20_D20_Msk               (0x0000ffffUL << BKP_DATAR20_D20_Pos)
#define BKP_DATAR20_D20                   BKP_DATAR20_D20_Msk                                     /*!< BKP DATAR20: D20 Mask                   */
/* ========================================================  DATAR21  ======================================================== */
#define BKP_DATAR21_D21_Pos               0                                                       /*!< BKP DATAR21: D21 Position               */
#define BKP_DATAR21_D21_Msk               (0x0000ffffUL << BKP_DATAR21_D21_Pos)
#define BKP_DATAR21_D21                   BKP_DATAR21_D21_Msk                                     /*!< BKP DATAR21: D21 Mask                   */
/* ========================================================  DATAR22  ======================================================== */
#define BKP_DATAR22_D22_Pos               0                                                       /*!< BKP DATAR22: D22 Position               */
#define BKP_DATAR22_D22_Msk               (0x0000ffffUL << BKP_DATAR22_D22_Pos)
#define BKP_DATAR22_D22                   BKP_DATAR22_D22_Msk                                     /*!< BKP DATAR22: D22 Mask                   */
/* ========================================================  DATAR23  ======================================================== */
#define BKP_DATAR23_D23_Pos               0                                                       /*!< BKP DATAR23: D23 Position               */
#define BKP_DATAR23_D23_Msk               (0x0000ffffUL << BKP_DATAR23_D23_Pos)
#define BKP_DATAR23_D23                   BKP_DATAR23_D23_Msk                                     /*!< BKP DATAR23: D23 Mask                   */
/* ========================================================  DATAR24  ======================================================== */
#define BKP_DATAR24_D24_Pos               0                                                       /*!< BKP DATAR24: D24 Position               */
#define BKP_DATAR24_D24_Msk               (0x0000ffffUL << BKP_DATAR24_D24_Pos)
#define BKP_DATAR24_D24                   BKP_DATAR24_D24_Msk                                     /*!< BKP DATAR24: D24 Mask                   */
/* ========================================================  DATAR25  ======================================================== */
#define BKP_DATAR25_D25_Pos               0                                                       /*!< BKP DATAR25: D25 Position               */
#define BKP_DATAR25_D25_Msk               (0x0000ffffUL << BKP_DATAR25_D25_Pos)
#define BKP_DATAR25_D25                   BKP_DATAR25_D25_Msk                                     /*!< BKP DATAR25: D25 Mask                   */
/* ========================================================  DATAR26  ======================================================== */
#define BKP_DATAR26_D26_Pos               0                                                       /*!< BKP DATAR26: D26 Position               */
#define BKP_DATAR26_D26_Msk               (0x0000ffffUL << BKP_DATAR26_D26_Pos)
#define BKP_DATAR26_D26                   BKP_DATAR26_D26_Msk                                     /*!< BKP DATAR26: D26 Mask                   */
/* ========================================================  DATAR27  ======================================================== */
#define BKP_DATAR27_D27_Pos               0                                                       /*!< BKP DATAR27: D27 Position               */
#define BKP_DATAR27_D27_Msk               (0x0000ffffUL << BKP_DATAR27_D27_Pos)
#define BKP_DATAR27_D27                   BKP_DATAR27_D27_Msk                                     /*!< BKP DATAR27: D27 Mask                   */
/* ========================================================  DATAR28  ======================================================== */
#define BKP_DATAR28_D28_Pos               0                                                       /*!< BKP DATAR28: D28 Position               */
#define BKP_DATAR28_D28_Msk               (0x0000ffffUL << BKP_DATAR28_D28_Pos)
#define BKP_DATAR28_D28                   BKP_DATAR28_D28_Msk                                     /*!< BKP DATAR28: D28 Mask                   */
/* ========================================================  DATAR29  ======================================================== */
#define BKP_DATAR29_D29_Pos               0                                                       /*!< BKP DATAR29: D29 Position               */
#define BKP_DATAR29_D29_Msk               (0x0000ffffUL << BKP_DATAR29_D29_Pos)
#define BKP_DATAR29_D29                   BKP_DATAR29_D29_Msk                                     /*!< BKP DATAR29: D29 Mask                   */
/* ========================================================  DATAR30  ======================================================== */
#define BKP_DATAR30_D30_Pos               0                                                       /*!< BKP DATAR30: D30 Position               */
#define BKP_DATAR30_D30_Msk               (0x0000ffffUL << BKP_DATAR30_D30_Pos)
#define BKP_DATAR30_D30                   BKP_DATAR30_D30_Msk                                     /*!< BKP DATAR30: D30 Mask                   */
/* ========================================================  DATAR31  ======================================================== */
#define BKP_DATAR31_D31_Pos               0                                                       /*!< BKP DATAR31: D31 Position               */
#define BKP_DATAR31_D31_Msk               (0x0000ffffUL << BKP_DATAR31_D31_Pos)
#define BKP_DATAR31_D31                   BKP_DATAR31_D31_Msk                                     /*!< BKP DATAR31: D31 Mask                   */
/* ========================================================  DATAR32  ======================================================== */
#define BKP_DATAR32_D32_Pos               0                                                       /*!< BKP DATAR32: D32 Position               */
#define BKP_DATAR32_D32_Msk               (0x0000ffffUL << BKP_DATAR32_D32_Pos)
#define BKP_DATAR32_D32                   BKP_DATAR32_D32_Msk                                     /*!< BKP DATAR32: D32 Mask                   */
/* ========================================================  DATAR33  ======================================================== */
#define BKP_DATAR33_D33_Pos               0                                                       /*!< BKP DATAR33: D33 Position               */
#define BKP_DATAR33_D33_Msk               (0x0000ffffUL << BKP_DATAR33_D33_Pos)
#define BKP_DATAR33_D33                   BKP_DATAR33_D33_Msk                                     /*!< BKP DATAR33: D33 Mask                   */
/* ========================================================  DATAR34  ======================================================== */
#define BKP_DATAR34_D34_Pos               0                                                       /*!< BKP DATAR34: D34 Position               */
#define BKP_DATAR34_D34_Msk               (0x0000ffffUL << BKP_DATAR34_D34_Pos)
#define BKP_DATAR34_D34                   BKP_DATAR34_D34_Msk                                     /*!< BKP DATAR34: D34 Mask                   */
/* ========================================================  DATAR35  ======================================================== */
#define BKP_DATAR35_D35_Pos               0                                                       /*!< BKP DATAR35: D35 Position               */
#define BKP_DATAR35_D35_Msk               (0x0000ffffUL << BKP_DATAR35_D35_Pos)
#define BKP_DATAR35_D35                   BKP_DATAR35_D35_Msk                                     /*!< BKP DATAR35: D35 Mask                   */
/* ========================================================  DATAR36  ======================================================== */
#define BKP_DATAR36_D36_Pos               0                                                       /*!< BKP DATAR36: D36 Position               */
#define BKP_DATAR36_D36_Msk               (0x0000ffffUL << BKP_DATAR36_D36_Pos)
#define BKP_DATAR36_D36                   BKP_DATAR36_D36_Msk                                     /*!< BKP DATAR36: D36 Mask                   */
/* ========================================================  DATAR37  ======================================================== */
#define BKP_DATAR37_D37_Pos               0                                                       /*!< BKP DATAR37: D37 Position               */
#define BKP_DATAR37_D37_Msk               (0x0000ffffUL << BKP_DATAR37_D37_Pos)
#define BKP_DATAR37_D37                   BKP_DATAR37_D37_Msk                                     /*!< BKP DATAR37: D37 Mask                   */
/* ========================================================  DATAR38  ======================================================== */
#define BKP_DATAR38_D38_Pos               0                                                       /*!< BKP DATAR38: D38 Position               */
#define BKP_DATAR38_D38_Msk               (0x0000ffffUL << BKP_DATAR38_D38_Pos)
#define BKP_DATAR38_D38                   BKP_DATAR38_D38_Msk                                     /*!< BKP DATAR38: D38 Mask                   */
/* ========================================================  DATAR39  ======================================================== */
#define BKP_DATAR39_D39_Pos               0                                                       /*!< BKP DATAR39: D39 Position               */
#define BKP_DATAR39_D39_Msk               (0x0000ffffUL << BKP_DATAR39_D39_Pos)
#define BKP_DATAR39_D39                   BKP_DATAR39_D39_Msk                                     /*!< BKP DATAR39: D39 Mask                   */
/* ========================================================  DATAR40  ======================================================== */
#define BKP_DATAR40_D40_Pos               0                                                       /*!< BKP DATAR40: D40 Position               */
#define BKP_DATAR40_D40_Msk               (0x0000ffffUL << BKP_DATAR40_D40_Pos)
#define BKP_DATAR40_D40                   BKP_DATAR40_D40_Msk                                     /*!< BKP DATAR40: D40 Mask                   */
/* ========================================================  DATAR41  ======================================================== */
#define BKP_DATAR41_D41_Pos               0                                                       /*!< BKP DATAR41: D41 Position               */
#define BKP_DATAR41_D41_Msk               (0x0000ffffUL << BKP_DATAR41_D41_Pos)
#define BKP_DATAR41_D41                   BKP_DATAR41_D41_Msk                                     /*!< BKP DATAR41: D41 Mask                   */
/* ========================================================  DATAR42  ======================================================== */
#define BKP_DATAR42_D42_Pos               0                                                       /*!< BKP DATAR42: D42 Position               */
#define BKP_DATAR42_D42_Msk               (0x0000ffffUL << BKP_DATAR42_D42_Pos)
#define BKP_DATAR42_D42                   BKP_DATAR42_D42_Msk                                     /*!< BKP DATAR42: D42 Mask                   */
/* =========================================================  OCTLR  ========================================================= */
#define BKP_OCTLR_CAL_Pos                 0                                                       /*!< BKP OCTLR: CAL Position                 */
#define BKP_OCTLR_CAL_Msk                 (0x7fUL << BKP_OCTLR_CAL_Pos)
#define BKP_OCTLR_CAL                     BKP_OCTLR_CAL_Msk                                       /*!< BKP OCTLR: CAL Mask                     */
#define BKP_OCTLR_CCO_Pos                 7                                                       /*!< BKP OCTLR: CCO Position                 */
#define BKP_OCTLR_CCO_Msk                 (0x01UL << BKP_OCTLR_CCO_Pos)
#define BKP_OCTLR_CCO                     BKP_OCTLR_CCO_Msk                                       /*!< BKP OCTLR: CCO Mask                     */
#define BKP_OCTLR_ASOE_Pos                8                                                       /*!< BKP OCTLR: ASOE Position                */
#define BKP_OCTLR_ASOE_Msk                (0x01UL << BKP_OCTLR_ASOE_Pos)
#define BKP_OCTLR_ASOE                    BKP_OCTLR_ASOE_Msk                                      /*!< BKP OCTLR: ASOE Mask                    */
#define BKP_OCTLR_ASOS_Pos                9                                                       /*!< BKP OCTLR: ASOS Position                */
#define BKP_OCTLR_ASOS_Msk                (0x01UL << BKP_OCTLR_ASOS_Pos)
#define BKP_OCTLR_ASOS                    BKP_OCTLR_ASOS_Msk                                      /*!< BKP OCTLR: ASOS Mask                    */
/* ========================================================  TPCTLR  ========================================================= */
#define BKP_TPCTLR_TPE_Pos                0                                                       /*!< BKP TPCTLR: TPE Position                */
#define BKP_TPCTLR_TPE_Msk                (0x01UL << BKP_TPCTLR_TPE_Pos)
#define BKP_TPCTLR_TPE                    BKP_TPCTLR_TPE_Msk                                      /*!< BKP TPCTLR: TPE Mask                    */
#define BKP_TPCTLR_TPAL_Pos               1                                                       /*!< BKP TPCTLR: TPAL Position               */
#define BKP_TPCTLR_TPAL_Msk               (0x01UL << BKP_TPCTLR_TPAL_Pos)
#define BKP_TPCTLR_TPAL                   BKP_TPCTLR_TPAL_Msk                                     /*!< BKP TPCTLR: TPAL Mask                   */
/* =========================================================  TPCSR  ========================================================= */
#define BKP_TPCSR_CTE_Pos                 0                                                       /*!< BKP TPCSR: CTE Position                 */
#define BKP_TPCSR_CTE_Msk                 (0x01UL << BKP_TPCSR_CTE_Pos)
#define BKP_TPCSR_CTE                     BKP_TPCSR_CTE_Msk                                       /*!< BKP TPCSR: CTE Mask                     */
#define BKP_TPCSR_CTI_Pos                 1                                                       /*!< BKP TPCSR: CTI Position                 */
#define BKP_TPCSR_CTI_Msk                 (0x01UL << BKP_TPCSR_CTI_Pos)
#define BKP_TPCSR_CTI                     BKP_TPCSR_CTI_Msk                                       /*!< BKP TPCSR: CTI Mask                     */
#define BKP_TPCSR_TPIE_Pos                2                                                       /*!< BKP TPCSR: TPIE Position                */
#define BKP_TPCSR_TPIE_Msk                (0x01UL << BKP_TPCSR_TPIE_Pos)
#define BKP_TPCSR_TPIE                    BKP_TPCSR_TPIE_Msk                                      /*!< BKP TPCSR: TPIE Mask                    */
#define BKP_TPCSR_TEF_Pos                 8                                                       /*!< BKP TPCSR: TEF Position                 */
#define BKP_TPCSR_TEF_Msk                 (0x01UL << BKP_TPCSR_TEF_Pos)
#define BKP_TPCSR_TEF                     BKP_TPCSR_TEF_Msk                                       /*!< BKP TPCSR: TEF Mask                     */
#define BKP_TPCSR_TIF_Pos                 9                                                       /*!< BKP TPCSR: TIF Position                 */
#define BKP_TPCSR_TIF_Msk                 (0x01UL << BKP_TPCSR_TIF_Pos)
#define BKP_TPCSR_TIF                     BKP_TPCSR_TIF_Msk                                       /*!< BKP TPCSR: TIF Mask                     */


/* =========================================================================================================================== */
/* ================                                            CAN                                            ================ */
/* =========================================================================================================================== */

/* =========================================================  CTLR  ========================================================== */
#define CAN_CTLR_DBF_Pos                  16                                                      /*!< CAN CTLR: DBF Position                  */
#define CAN_CTLR_DBF_Msk                  (0x01UL << CAN_CTLR_DBF_Pos)
#define CAN_CTLR_DBF                      CAN_CTLR_DBF_Msk                                        /*!< CAN CTLR: DBF Mask                      */
#define CAN_CTLR_RST_Pos                  15                                                      /*!< CAN CTLR: RST Position                  */
#define CAN_CTLR_RST_Msk                  (0x01UL << CAN_CTLR_RST_Pos)
#define CAN_CTLR_RST                      CAN_CTLR_RST_Msk                                        /*!< CAN CTLR: RST Mask                      */
#define CAN_CTLR_TTCM_Pos                 7                                                       /*!< CAN CTLR: TTCM Position                 */
#define CAN_CTLR_TTCM_Msk                 (0x01UL << CAN_CTLR_TTCM_Pos)
#define CAN_CTLR_TTCM                     CAN_CTLR_TTCM_Msk                                       /*!< CAN CTLR: TTCM Mask                     */
#define CAN_CTLR_ABOM_Pos                 6                                                       /*!< CAN CTLR: ABOM Position                 */
#define CAN_CTLR_ABOM_Msk                 (0x01UL << CAN_CTLR_ABOM_Pos)
#define CAN_CTLR_ABOM                     CAN_CTLR_ABOM_Msk                                       /*!< CAN CTLR: ABOM Mask                     */
#define CAN_CTLR_AWUM_Pos                 5                                                       /*!< CAN CTLR: AWUM Position                 */
#define CAN_CTLR_AWUM_Msk                 (0x01UL << CAN_CTLR_AWUM_Pos)
#define CAN_CTLR_AWUM                     CAN_CTLR_AWUM_Msk                                       /*!< CAN CTLR: AWUM Mask                     */
#define CAN_CTLR_NART_Pos                 4                                                       /*!< CAN CTLR: NART Position                 */
#define CAN_CTLR_NART_Msk                 (0x01UL << CAN_CTLR_NART_Pos)
#define CAN_CTLR_NART                     CAN_CTLR_NART_Msk                                       /*!< CAN CTLR: NART Mask                     */
#define CAN_CTLR_RFLM_Pos                 3                                                       /*!< CAN CTLR: RFLM Position                 */
#define CAN_CTLR_RFLM_Msk                 (0x01UL << CAN_CTLR_RFLM_Pos)
#define CAN_CTLR_RFLM                     CAN_CTLR_RFLM_Msk                                       /*!< CAN CTLR: RFLM Mask                     */
#define CAN_CTLR_TXFP_Pos                 2                                                       /*!< CAN CTLR: TXFP Position                 */
#define CAN_CTLR_TXFP_Msk                 (0x01UL << CAN_CTLR_TXFP_Pos)
#define CAN_CTLR_TXFP                     CAN_CTLR_TXFP_Msk                                       /*!< CAN CTLR: TXFP Mask                     */
#define CAN_CTLR_SLEEP_Pos                1                                                       /*!< CAN CTLR: SLEEP Position                */
#define CAN_CTLR_SLEEP_Msk                (0x01UL << CAN_CTLR_SLEEP_Pos)
#define CAN_CTLR_SLEEP                    CAN_CTLR_SLEEP_Msk                                      /*!< CAN CTLR: SLEEP Mask                    */
#define CAN_CTLR_INRQ_Pos                 0                                                       /*!< CAN CTLR: INRQ Position                 */
#define CAN_CTLR_INRQ_Msk                 (0x01UL << CAN_CTLR_INRQ_Pos)
#define CAN_CTLR_INRQ                     CAN_CTLR_INRQ_Msk                                       /*!< CAN CTLR: INRQ Mask                     */
/* =========================================================  STATR  ========================================================= */
#define CAN_STATR_RX_Pos                  11                                                      /*!< CAN STATR: RX Position                  */
#define CAN_STATR_RX_Msk                  (0x01UL << CAN_STATR_RX_Pos)
#define CAN_STATR_RX                      CAN_STATR_RX_Msk                                        /*!< CAN STATR: RX Mask                      */
#define CAN_STATR_SAMP_Pos                10                                                      /*!< CAN STATR: SAMP Position                */
#define CAN_STATR_SAMP_Msk                (0x01UL << CAN_STATR_SAMP_Pos)
#define CAN_STATR_SAMP                    CAN_STATR_SAMP_Msk                                      /*!< CAN STATR: SAMP Mask                    */
#define CAN_STATR_RXM_Pos                 9                                                       /*!< CAN STATR: RXM Position                 */
#define CAN_STATR_RXM_Msk                 (0x01UL << CAN_STATR_RXM_Pos)
#define CAN_STATR_RXM                     CAN_STATR_RXM_Msk                                       /*!< CAN STATR: RXM Mask                     */
#define CAN_STATR_TXM_Pos                 8                                                       /*!< CAN STATR: TXM Position                 */
#define CAN_STATR_TXM_Msk                 (0x01UL << CAN_STATR_TXM_Pos)
#define CAN_STATR_TXM                     CAN_STATR_TXM_Msk                                       /*!< CAN STATR: TXM Mask                     */
#define CAN_STATR_SLAKI_Pos               4                                                       /*!< CAN STATR: SLAKI Position               */
#define CAN_STATR_SLAKI_Msk               (0x01UL << CAN_STATR_SLAKI_Pos)
#define CAN_STATR_SLAKI                   CAN_STATR_SLAKI_Msk                                     /*!< CAN STATR: SLAKI Mask                   */
#define CAN_STATR_WKUI_Pos                3                                                       /*!< CAN STATR: WKUI Position                */
#define CAN_STATR_WKUI_Msk                (0x01UL << CAN_STATR_WKUI_Pos)
#define CAN_STATR_WKUI                    CAN_STATR_WKUI_Msk                                      /*!< CAN STATR: WKUI Mask                    */
#define CAN_STATR_ERRI_Pos                2                                                       /*!< CAN STATR: ERRI Position                */
#define CAN_STATR_ERRI_Msk                (0x01UL << CAN_STATR_ERRI_Pos)
#define CAN_STATR_ERRI                    CAN_STATR_ERRI_Msk                                      /*!< CAN STATR: ERRI Mask                    */
#define CAN_STATR_SLAK_Pos                1                                                       /*!< CAN STATR: SLAK Position                */
#define CAN_STATR_SLAK_Msk                (0x01UL << CAN_STATR_SLAK_Pos)
#define CAN_STATR_SLAK                    CAN_STATR_SLAK_Msk                                      /*!< CAN STATR: SLAK Mask                    */
#define CAN_STATR_INAK_Pos                0                                                       /*!< CAN STATR: INAK Position                */
#define CAN_STATR_INAK_Msk                (0x01UL << CAN_STATR_INAK_Pos)
#define CAN_STATR_INAK                    CAN_STATR_INAK_Msk                                      /*!< CAN STATR: INAK Mask                    */
/* ========================================================  TSTATR  ========================================================= */
#define CAN_TSTATR_LOW2_Pos               31                                                      /*!< CAN TSTATR: LOW2 Position               */
#define CAN_TSTATR_LOW2_Msk               (0x01UL << CAN_TSTATR_LOW2_Pos)
#define CAN_TSTATR_LOW2                   CAN_TSTATR_LOW2_Msk                                     /*!< CAN TSTATR: LOW2 Mask                   */
#define CAN_TSTATR_LOW1_Pos               30                                                      /*!< CAN TSTATR: LOW1 Position               */
#define CAN_TSTATR_LOW1_Msk               (0x01UL << CAN_TSTATR_LOW1_Pos)
#define CAN_TSTATR_LOW1                   CAN_TSTATR_LOW1_Msk                                     /*!< CAN TSTATR: LOW1 Mask                   */
#define CAN_TSTATR_LOW0_Pos               29                                                      /*!< CAN TSTATR: LOW0 Position               */
#define CAN_TSTATR_LOW0_Msk               (0x01UL << CAN_TSTATR_LOW0_Pos)
#define CAN_TSTATR_LOW0                   CAN_TSTATR_LOW0_Msk                                     /*!< CAN TSTATR: LOW0 Mask                   */
#define CAN_TSTATR_TME2_Pos               28                                                      /*!< CAN TSTATR: TME2 Position               */
#define CAN_TSTATR_TME2_Msk               (0x01UL << CAN_TSTATR_TME2_Pos)
#define CAN_TSTATR_TME2                   CAN_TSTATR_TME2_Msk                                     /*!< CAN TSTATR: TME2 Mask                   */
#define CAN_TSTATR_TME1_Pos               27                                                      /*!< CAN TSTATR: TME1 Position               */
#define CAN_TSTATR_TME1_Msk               (0x01UL << CAN_TSTATR_TME1_Pos)
#define CAN_TSTATR_TME1                   CAN_TSTATR_TME1_Msk                                     /*!< CAN TSTATR: TME1 Mask                   */
#define CAN_TSTATR_TME0_Pos               26                                                      /*!< CAN TSTATR: TME0 Position               */
#define CAN_TSTATR_TME0_Msk               (0x01UL << CAN_TSTATR_TME0_Pos)
#define CAN_TSTATR_TME0                   CAN_TSTATR_TME0_Msk                                     /*!< CAN TSTATR: TME0 Mask                   */
#define CAN_TSTATR_CODE_Pos               24                                                      /*!< CAN TSTATR: CODE Position               */
#define CAN_TSTATR_CODE_Msk               (0x03UL << CAN_TSTATR_CODE_Pos)
#define CAN_TSTATR_CODE                   CAN_TSTATR_CODE_Msk                                     /*!< CAN TSTATR: CODE Mask                   */
#define CAN_TSTATR_ABRQ2_Pos              23                                                      /*!< CAN TSTATR: ABRQ2 Position              */
#define CAN_TSTATR_ABRQ2_Msk              (0x01UL << CAN_TSTATR_ABRQ2_Pos)
#define CAN_TSTATR_ABRQ2                  CAN_TSTATR_ABRQ2_Msk                                    /*!< CAN TSTATR: ABRQ2 Mask                  */
#define CAN_TSTATR_TERR2_Pos              19                                                      /*!< CAN TSTATR: TERR2 Position              */
#define CAN_TSTATR_TERR2_Msk              (0x01UL << CAN_TSTATR_TERR2_Pos)
#define CAN_TSTATR_TERR2                  CAN_TSTATR_TERR2_Msk                                    /*!< CAN TSTATR: TERR2 Mask                  */
#define CAN_TSTATR_ALST2_Pos              18                                                      /*!< CAN TSTATR: ALST2 Position              */
#define CAN_TSTATR_ALST2_Msk              (0x01UL << CAN_TSTATR_ALST2_Pos)
#define CAN_TSTATR_ALST2                  CAN_TSTATR_ALST2_Msk                                    /*!< CAN TSTATR: ALST2 Mask                  */
#define CAN_TSTATR_TXOK2_Pos              17                                                      /*!< CAN TSTATR: TXOK2 Position              */
#define CAN_TSTATR_TXOK2_Msk              (0x01UL << CAN_TSTATR_TXOK2_Pos)
#define CAN_TSTATR_TXOK2                  CAN_TSTATR_TXOK2_Msk                                    /*!< CAN TSTATR: TXOK2 Mask                  */
#define CAN_TSTATR_RQCP2_Pos              16                                                      /*!< CAN TSTATR: RQCP2 Position              */
#define CAN_TSTATR_RQCP2_Msk              (0x01UL << CAN_TSTATR_RQCP2_Pos)
#define CAN_TSTATR_RQCP2                  CAN_TSTATR_RQCP2_Msk                                    /*!< CAN TSTATR: RQCP2 Mask                  */
#define CAN_TSTATR_ABRQ1_Pos              15                                                      /*!< CAN TSTATR: ABRQ1 Position              */
#define CAN_TSTATR_ABRQ1_Msk              (0x01UL << CAN_TSTATR_ABRQ1_Pos)
#define CAN_TSTATR_ABRQ1                  CAN_TSTATR_ABRQ1_Msk                                    /*!< CAN TSTATR: ABRQ1 Mask                  */
#define CAN_TSTATR_TERR1_Pos              11                                                      /*!< CAN TSTATR: TERR1 Position              */
#define CAN_TSTATR_TERR1_Msk              (0x01UL << CAN_TSTATR_TERR1_Pos)
#define CAN_TSTATR_TERR1                  CAN_TSTATR_TERR1_Msk                                    /*!< CAN TSTATR: TERR1 Mask                  */
#define CAN_TSTATR_ALST1_Pos              10                                                      /*!< CAN TSTATR: ALST1 Position              */
#define CAN_TSTATR_ALST1_Msk              (0x01UL << CAN_TSTATR_ALST1_Pos)
#define CAN_TSTATR_ALST1                  CAN_TSTATR_ALST1_Msk                                    /*!< CAN TSTATR: ALST1 Mask                  */
#define CAN_TSTATR_TXOK1_Pos              9                                                       /*!< CAN TSTATR: TXOK1 Position              */
#define CAN_TSTATR_TXOK1_Msk              (0x01UL << CAN_TSTATR_TXOK1_Pos)
#define CAN_TSTATR_TXOK1                  CAN_TSTATR_TXOK1_Msk                                    /*!< CAN TSTATR: TXOK1 Mask                  */
#define CAN_TSTATR_RQCP1_Pos              8                                                       /*!< CAN TSTATR: RQCP1 Position              */
#define CAN_TSTATR_RQCP1_Msk              (0x01UL << CAN_TSTATR_RQCP1_Pos)
#define CAN_TSTATR_RQCP1                  CAN_TSTATR_RQCP1_Msk                                    /*!< CAN TSTATR: RQCP1 Mask                  */
#define CAN_TSTATR_ABRQ0_Pos              7                                                       /*!< CAN TSTATR: ABRQ0 Position              */
#define CAN_TSTATR_ABRQ0_Msk              (0x01UL << CAN_TSTATR_ABRQ0_Pos)
#define CAN_TSTATR_ABRQ0                  CAN_TSTATR_ABRQ0_Msk                                    /*!< CAN TSTATR: ABRQ0 Mask                  */
#define CAN_TSTATR_TERR0_Pos              3                                                       /*!< CAN TSTATR: TERR0 Position              */
#define CAN_TSTATR_TERR0_Msk              (0x01UL << CAN_TSTATR_TERR0_Pos)
#define CAN_TSTATR_TERR0                  CAN_TSTATR_TERR0_Msk                                    /*!< CAN TSTATR: TERR0 Mask                  */
#define CAN_TSTATR_ALST0_Pos              2                                                       /*!< CAN TSTATR: ALST0 Position              */
#define CAN_TSTATR_ALST0_Msk              (0x01UL << CAN_TSTATR_ALST0_Pos)
#define CAN_TSTATR_ALST0                  CAN_TSTATR_ALST0_Msk                                    /*!< CAN TSTATR: ALST0 Mask                  */
#define CAN_TSTATR_TXOK0_Pos              1                                                       /*!< CAN TSTATR: TXOK0 Position              */
#define CAN_TSTATR_TXOK0_Msk              (0x01UL << CAN_TSTATR_TXOK0_Pos)
#define CAN_TSTATR_TXOK0                  CAN_TSTATR_TXOK0_Msk                                    /*!< CAN TSTATR: TXOK0 Mask                  */
#define CAN_TSTATR_RQCP0_Pos              0                                                       /*!< CAN TSTATR: RQCP0 Position              */
#define CAN_TSTATR_RQCP0_Msk              (0x01UL << CAN_TSTATR_RQCP0_Pos)
#define CAN_TSTATR_RQCP0                  CAN_TSTATR_RQCP0_Msk                                    /*!< CAN TSTATR: RQCP0 Mask                  */
/* ========================================================  RFIFO0  ========================================================= */
#define CAN_RFIFO0_RFOM0_Pos              5                                                       /*!< CAN RFIFO0: RFOM0 Position              */
#define CAN_RFIFO0_RFOM0_Msk              (0x01UL << CAN_RFIFO0_RFOM0_Pos)
#define CAN_RFIFO0_RFOM0                  CAN_RFIFO0_RFOM0_Msk                                    /*!< CAN RFIFO0: RFOM0 Mask                  */
#define CAN_RFIFO0_FOVR0_Pos              4                                                       /*!< CAN RFIFO0: FOVR0 Position              */
#define CAN_RFIFO0_FOVR0_Msk              (0x01UL << CAN_RFIFO0_FOVR0_Pos)
#define CAN_RFIFO0_FOVR0                  CAN_RFIFO0_FOVR0_Msk                                    /*!< CAN RFIFO0: FOVR0 Mask                  */
#define CAN_RFIFO0_FULL0_Pos              3                                                       /*!< CAN RFIFO0: FULL0 Position              */
#define CAN_RFIFO0_FULL0_Msk              (0x01UL << CAN_RFIFO0_FULL0_Pos)
#define CAN_RFIFO0_FULL0                  CAN_RFIFO0_FULL0_Msk                                    /*!< CAN RFIFO0: FULL0 Mask                  */
#define CAN_RFIFO0_FMP0_Pos               0                                                       /*!< CAN RFIFO0: FMP0 Position               */
#define CAN_RFIFO0_FMP0_Msk               (0x03UL << CAN_RFIFO0_FMP0_Pos)
#define CAN_RFIFO0_FMP0                   CAN_RFIFO0_FMP0_Msk                                     /*!< CAN RFIFO0: FMP0 Mask                   */
/* ========================================================  RFIFO1  ========================================================= */
#define CAN_RFIFO1_RFOM1_Pos              5                                                       /*!< CAN RFIFO1: RFOM1 Position              */
#define CAN_RFIFO1_RFOM1_Msk              (0x01UL << CAN_RFIFO1_RFOM1_Pos)
#define CAN_RFIFO1_RFOM1                  CAN_RFIFO1_RFOM1_Msk                                   /*!< CAN RFIFO1: RFOM1 Mask                  */
#define CAN_RFIFO1_FOVR1_Pos              4                                                       /*!< CAN RFIFO1: FOVR1 Position              */
#define CAN_RFIFO1_FOVR1_Msk              (0x01UL << CAN_RFIFO1_FOVR1_Pos)
#define CAN_RFIFO1_FOVR1                  CAN_RFIFO1_FOVR1_Msk                                   /*!< CAN RFIFO1: FOVR1 Mask                  */
#define CAN_RFIFO1_FULL1_Pos              3                                                       /*!< CAN RFIFO1: FULL1 Position              */
#define CAN_RFIFO1_FULL1_Msk              (0x01UL << CAN_RFIFO1_FULL1_Pos)
#define CAN_RFIFO1_FULL1                  CAN_RFIFO1_FULL1_Msk                                   /*!< CAN RFIFO1: FULL1 Mask                  */
#define CAN_RFIFO1_FMP1_Pos               0                                                       /*!< CAN RFIFO1: FMP1 Position               */
#define CAN_RFIFO1_FMP1_Msk               (0x03UL << CAN_RFIFO1_FMP1_Pos)
#define CAN_RFIFO1_FMP1                   CAN_RFIFO1_FMP1_Msk                                     /*!< CAN RFIFO1: FMP1 Mask                   */
/* ========================================================  INTENR  ========================================================= */
#define CAN_INTENR_SLKIE_Pos              17                                                      /*!< CAN INTENR: SLKIE Position              */
#define CAN_INTENR_SLKIE_Msk              (0x01UL << CAN_INTENR_SLKIE_Pos)
#define CAN_INTENR_SLKIE                  CAN_INTENR_SLKIE_Msk                                    /*!< CAN INTENR: SLKIE Mask                  */
#define CAN_INTENR_WKUIE_Pos              16                                                      /*!< CAN INTENR: WKUIE Position              */
#define CAN_INTENR_WKUIE_Msk              (0x01UL << CAN_INTENR_WKUIE_Pos)
#define CAN_INTENR_WKUIE                  CAN_INTENR_WKUIE_Msk                                    /*!< CAN INTENR: WKUIE Mask                  */
#define CAN_INTENR_ERRIE_Pos              15                                                      /*!< CAN INTENR: ERRIE Position              */
#define CAN_INTENR_ERRIE_Msk              (0x01UL << CAN_INTENR_ERRIE_Pos)
#define CAN_INTENR_ERRIE                  CAN_INTENR_ERRIE_Msk                                    /*!< CAN INTENR: ERRIE Mask                  */
#define CAN_INTENR_LECIE_Pos              11                                                      /*!< CAN INTENR: LECIE Position              */
#define CAN_INTENR_LECIE_Msk              (0x01UL << CAN_INTENR_LECIE_Pos)
#define CAN_INTENR_LECIE                  CAN_INTENR_LECIE_Msk                                    /*!< CAN INTENR: LECIE Mask                  */
#define CAN_INTENR_BOFIE_Pos              10                                                      /*!< CAN INTENR: BOFIE Position              */
#define CAN_INTENR_BOFIE_Msk              (0x01UL << CAN_INTENR_BOFIE_Pos)
#define CAN_INTENR_BOFIE                  CAN_INTENR_BOFIE_Msk                                    /*!< CAN INTENR: BOFIE Mask                  */
#define CAN_INTENR_EPVIE_Pos              9                                                       /*!< CAN INTENR: EPVIE Position              */
#define CAN_INTENR_EPVIE_Msk              (0x01UL << CAN_INTENR_EPVIE_Pos)
#define CAN_INTENR_EPVIE                  CAN_INTENR_EPVIE_Msk                                    /*!< CAN INTENR: EPVIE Mask                  */
#define CAN_INTENR_EWGIE_Pos              8                                                       /*!< CAN INTENR: EWGIE Position              */
#define CAN_INTENR_EWGIE_Msk              (0x01UL << CAN_INTENR_EWGIE_Pos)
#define CAN_INTENR_EWGIE                  CAN_INTENR_EWGIE_Msk                                    /*!< CAN INTENR: EWGIE Mask                  */
#define CAN_INTENR_FOVIE1_Pos             6                                                       /*!< CAN INTENR: FOVIE1 Position             */
#define CAN_INTENR_FOVIE1_Msk             (0x01UL << CAN_INTENR_FOVIE1_Pos)
#define CAN_INTENR_FOVIE1                 CAN_INTENR_FOVIE1_Msk                                   /*!< CAN INTENR: FOVIE1 Mask                 */
#define CAN_INTENR_FFIE1_Pos              5                                                       /*!< CAN INTENR: FFIE1 Position              */
#define CAN_INTENR_FFIE1_Msk              (0x01UL << CAN_INTENR_FFIE1_Pos)
#define CAN_INTENR_FFIE1                  CAN_INTENR_FFIE1_Msk                                    /*!< CAN INTENR: FFIE1 Mask                  */
#define CAN_INTENR_FMPIE1_Pos             4                                                       /*!< CAN INTENR: FMPIE1 Position             */
#define CAN_INTENR_FMPIE1_Msk             (0x01UL << CAN_INTENR_FMPIE1_Pos)
#define CAN_INTENR_FMPIE1                 CAN_INTENR_FMPIE1_Msk                                   /*!< CAN INTENR: FMPIE1 Mask                 */
#define CAN_INTENR_FOVIE0_Pos             3                                                       /*!< CAN INTENR: FOVIE0 Position             */
#define CAN_INTENR_FOVIE0_Msk             (0x01UL << CAN_INTENR_FOVIE0_Pos)
#define CAN_INTENR_FOVIE0                 CAN_INTENR_FOVIE0_Msk                                   /*!< CAN INTENR: FOVIE0 Mask                 */
#define CAN_INTENR_FFIE0_Pos              2                                                       /*!< CAN INTENR: FFIE0 Position              */
#define CAN_INTENR_FFIE0_Msk              (0x01UL << CAN_INTENR_FFIE0_Pos)
#define CAN_INTENR_FFIE0                  CAN_INTENR_FFIE0_Msk                                    /*!< CAN INTENR: FFIE0 Mask                  */
#define CAN_INTENR_FMPIE0_Pos             1                                                       /*!< CAN INTENR: FMPIE0 Position             */
#define CAN_INTENR_FMPIE0_Msk             (0x01UL << CAN_INTENR_FMPIE0_Pos)
#define CAN_INTENR_FMPIE0                 CAN_INTENR_FMPIE0_Msk                                   /*!< CAN INTENR: FMPIE0 Mask                 */
#define CAN_INTENR_TMEIE_Pos              0                                                       /*!< CAN INTENR: TMEIE Position              */
#define CAN_INTENR_TMEIE_Msk              (0x01UL << CAN_INTENR_TMEIE_Pos)
#define CAN_INTENR_TMEIE                  CAN_INTENR_TMEIE_Msk                                    /*!< CAN INTENR: TMEIE Mask                  */
/* =========================================================  ERRSR  ========================================================= */
#define CAN_ERRSR_REC_Pos                 24                                                      /*!< CAN ERRSR: REC Position                 */
#define CAN_ERRSR_REC_Msk                 (0x00ffUL << CAN_ERRSR_REC_Pos)
#define CAN_ERRSR_REC                     CAN_ERRSR_REC_Msk                                       /*!< CAN ERRSR: REC Mask                     */
#define CAN_ERRSR_TEC_Pos                 16                                                      /*!< CAN ERRSR: TEC Position                 */
#define CAN_ERRSR_TEC_Msk                 (0x00ffUL << CAN_ERRSR_TEC_Pos)
#define CAN_ERRSR_TEC                     CAN_ERRSR_TEC_Msk                                       /*!< CAN ERRSR: TEC Mask                     */
#define CAN_ERRSR_LEC_Pos                 4                                                       /*!< CAN ERRSR: LEC Position                 */
#define CAN_ERRSR_LEC_Msk                 (0x07UL << CAN_ERRSR_LEC_Pos)
#define CAN_ERRSR_LEC                     CAN_ERRSR_LEC_Msk                                       /*!< CAN ERRSR: LEC Mask                     */
#define CAN_ERRSR_BOFF_Pos                2                                                       /*!< CAN ERRSR: BOFF Position                */
#define CAN_ERRSR_BOFF_Msk                (0x01UL << CAN_ERRSR_BOFF_Pos)
#define CAN_ERRSR_BOFF                    CAN_ERRSR_BOFF_Msk                                      /*!< CAN ERRSR: BOFF Mask                    */
#define CAN_ERRSR_EPVF_Pos                1                                                       /*!< CAN ERRSR: EPVF Position                */
#define CAN_ERRSR_EPVF_Msk                (0x01UL << CAN_ERRSR_EPVF_Pos)
#define CAN_ERRSR_EPVF                    CAN_ERRSR_EPVF_Msk                                      /*!< CAN ERRSR: EPVF Mask                    */
#define CAN_ERRSR_EWGF_Pos                0                                                       /*!< CAN ERRSR: EWGF Position                */
#define CAN_ERRSR_EWGF_Msk                (0x01UL << CAN_ERRSR_EWGF_Pos)
#define CAN_ERRSR_EWGF                    CAN_ERRSR_EWGF_Msk                                      /*!< CAN ERRSR: EWGF Mask                    */
/* =========================================================  BTIMR  ========================================================= */
#define CAN_BTIMR_SILM_Pos                31                                                      /*!< CAN BTIMR: SILM Position                */
#define CAN_BTIMR_SILM_Msk                (0x01UL << CAN_BTIMR_SILM_Pos)
#define CAN_BTIMR_SILM                    CAN_BTIMR_SILM_Msk                                      /*!< CAN BTIMR: SILM Mask                    */
#define CAN_BTIMR_LBKM_Pos                30                                                      /*!< CAN BTIMR: LBKM Position                */
#define CAN_BTIMR_LBKM_Msk                (0x01UL << CAN_BTIMR_LBKM_Pos)
#define CAN_BTIMR_LBKM                    CAN_BTIMR_LBKM_Msk                                      /*!< CAN BTIMR: LBKM Mask                    */
#define CAN_BTIMR_SJW_Pos                 24                                                      /*!< CAN BTIMR: SJW Position                 */
#define CAN_BTIMR_SJW_Msk                 (0x0fUL << CAN_BTIMR_SJW_Pos)
#define CAN_BTIMR_SJW                     CAN_BTIMR_SJW_Msk                                       /*!< CAN BTIMR: SJW Mask                     */
#define CAN_BTIMR_TS2_Pos                 20                                                      /*!< CAN BTIMR: TS2 Position                 */
#define CAN_BTIMR_TS2_Msk                 (0x0fUL << CAN_BTIMR_TS2_Pos)
#define CAN_BTIMR_TS2                     CAN_BTIMR_TS2_Msk                                       /*!< CAN BTIMR: TS2 Mask                     */
#define CAN_BTIMR_TS1_Pos                 16                                                      /*!< CAN BTIMR: TS1 Position                 */
#define CAN_BTIMR_TS1_Msk                 (0x0fUL << CAN_BTIMR_TS1_Pos)
#define CAN_BTIMR_TS1                     CAN_BTIMR_TS1_Msk                                       /*!< CAN BTIMR: TS1 Mask                     */
#define CAN_BTIMR_BTR_TS1_T_Pos           12                                                      /*!< CAN BTIMR: BTR_TS1_T Position           */
#define CAN_BTIMR_BTR_TS1_T_Msk           (0x0fUL << CAN_BTIMR_BTR_TS1_T_Pos)
#define CAN_BTIMR_BTR_TS1_T               CAN_BTIMR_BTR_TS1_T_Msk                                 /*!< CAN BTIMR: BTR_TS1_T Mask               */
#define CAN_BTIMR_BRP_Pos                 0                                                       /*!< CAN BTIMR: BRP Position                 */
#define CAN_BTIMR_BRP_Msk                 (0x03ffUL << CAN_BTIMR_BRP_Pos)
#define CAN_BTIMR_BRP                     CAN_BTIMR_BRP_Msk                                       /*!< CAN BTIMR: BRP Mask                     */
/* ========================================================  TTCTLR  ========================================================= */
#define CAN_TTCTLR_MODE_Pos               17                                                      /*!< CAN TTCTLR: MODE Position               */
#define CAN_TTCTLR_MODE_Msk               (0x01UL << CAN_TTCTLR_MODE_Pos)
#define CAN_TTCTLR_MODE                   CAN_TTCTLR_MODE_Msk                                     /*!< CAN TTCTLR: MODE Mask                   */
#define CAN_TTCTLR_TIMRST_Pos             16                                                      /*!< CAN TTCTLR: TIMRST Position             */
#define CAN_TTCTLR_TIMRST_Msk             (0x01UL << CAN_TTCTLR_TIMRST_Pos)
#define CAN_TTCTLR_TIMRST                 CAN_TTCTLR_TIMRST_Msk                                   /*!< CAN TTCTLR: TIMRST Mask                 */
#define CAN_TTCTLR_TIMCMV_Pos             0                                                       /*!< CAN TTCTLR: TIMCMV Position             */
#define CAN_TTCTLR_TIMCMV_Msk             (0x0000ffffUL << CAN_TTCTLR_TIMCMV_Pos)
#define CAN_TTCTLR_TIMCMV                 CAN_TTCTLR_TIMCMV_Msk                                   /*!< CAN TTCTLR: TIMCMV Mask                 */
/* =========================================================  TTCNT  ========================================================= */
#define CAN_TTCNT_TIMCNT_Pos              0                                                       /*!< CAN TTCNT: TIMCNT Position              */
#define CAN_TTCNT_TIMCNT_Msk              (0x0000ffffUL << CAN_TTCNT_TIMCNT_Pos)
#define CAN_TTCNT_TIMCNT                  CAN_TTCNT_TIMCNT_Msk                                    /*!< CAN TTCNT: TIMCNT Mask                  */
/* =======================================================  TERR_CNT  ======================================================== */
#define CAN_TERR_CNT_TX_ERR_CNT_Pos       0                                                       /*!< CAN TERR_CNT: TX_ERR_CNT Position       */
#define CAN_TERR_CNT_TX_ERR_CNT_Msk       (0x01ffUL << CAN_TERR_CNT_TX_ERR_CNT_Pos)
#define CAN_TERR_CNT_TX_ERR_CNT           CAN_TERR_CNT_TX_ERR_CNT_Msk                             /*!< CAN TERR_CNT: TX_ERR_CNT Mask           */
/* ========================================================  TXMI0R  ========================================================= */
#define CAN_TXMI0R_STID_Pos               21                                                      /*!< CAN TXMI0R: STID Position               */
#define CAN_TXMI0R_STID_Msk               (0x07ffUL << CAN_TXMI0R_STID_Pos)
#define CAN_TXMI0R_STID                   CAN_TXMI0R_STID_Msk                                   /*!< CAN TXMI0R: STID Mask                   */
#define CAN_TXMI0R_STID_EXID_Pos          21                                                      /*!< CAN TXMI0R: STID_EXID Position          */
#define CAN_TXMI0R_STID_EXID_Msk          (0x07ffUL << CAN_TXMI0R_STID_EXID_Pos)
#define CAN_TXMI0R_STID_EXID              CAN_TXMI0R_STID_EXID_Msk                                /*!< CAN TXMI0R: STID_EXID Mask              */
#define CAN_TXMI0R_EXID_Pos               3                                                       /*!< CAN TXMI0R: EXID Position               */
#define CAN_TXMI0R_EXID_Msk               (0x0003ffffUL << CAN_TXMI0R_EXID_Pos)
#define CAN_TXMI0R_EXID                   CAN_TXMI0R_EXID_Msk                                     /*!< CAN TXMI0R: EXID Mask                   */
#define CAN_TXMI0R_IDE_Pos                2                                                       /*!< CAN TXMI0R: IDE Position                */
#define CAN_TXMI0R_IDE_Msk                (0x01UL << CAN_TXMI0R_IDE_Pos)
#define CAN_TXMI0R_IDE                    CAN_TXMI0R_IDE_Msk                                      /*!< CAN TXMI0R: IDE Mask                    */
#define CAN_TXMI0R_RTR_Pos                1                                                       /*!< CAN TXMI0R: RTR Position                */
#define CAN_TXMI0R_RTR_Msk                (0x01UL << CAN_TXMI0R_RTR_Pos)
#define CAN_TXMI0R_RTR                    CAN_TXMI0R_RTR_Msk                                      /*!< CAN TXMI0R: RTR Mask                    */
#define CAN_TXMI0R_TXRQ_Pos               0                                                       /*!< CAN TXMI0R: TXRQ Position               */
#define CAN_TXMI0R_TXRQ_Msk               (0x01UL << CAN_TXMI0R_TXRQ_Pos)
#define CAN_TXMI0R_TXRQ                   CAN_TXMI0R_TXRQ_Msk                                     /*!< CAN TXMI0R: TXRQ Mask                   */
/* ========================================================  TXMDT0R  ======================================================== */
#define CAN_TXMDT0R_TIME_Pos              16                                                      /*!< CAN TXMDT0R: TIME Position              */
#define CAN_TXMDT0R_TIME_Msk              (0x0000ffffUL << CAN_TXMDT0R_TIME_Pos)
#define CAN_TXMDT0R_TIME                  CAN_TXMDT0R_TIME_Msk                                    /*!< CAN TXMDT0R: TIME Mask                  */
#define CAN_TXMDT0R_TGT_Pos               8                                                       /*!< CAN TXMDT0R: TGT Position               */
#define CAN_TXMDT0R_TGT_Msk               (0x01UL << CAN_TXMDT0R_TGT_Pos)
#define CAN_TXMDT0R_TGT                   CAN_TXMDT0R_TGT_Msk                                     /*!< CAN TXMDT0R: TGT Mask                   */
#define CAN_TXMDT0R_DLC_Pos               0                                                       /*!< CAN TXMDT0R: DLC Position               */
#define CAN_TXMDT0R_DLC_Msk               (0x0fUL << CAN_TXMDT0R_DLC_Pos)
#define CAN_TXMDT0R_DLC                   CAN_TXMDT0R_DLC_Msk                                     /*!< CAN TXMDT0R: DLC Mask                   */
/* ========================================================  TXMDL0R  ======================================================== */
#define CAN_TXMDL0R_DATA3_Pos             24                                                      /*!< CAN TXMDL0R: DATA3 Position             */
#define CAN_TXMDL0R_DATA3_Msk             (0x00ffUL << CAN_TXMDL0R_DATA3_Pos)
#define CAN_TXMDL0R_DATA3                 CAN_TXMDL0R_DATA3_Msk                                   /*!< CAN TXMDL0R: DATA3 Mask                 */
#define CAN_TXMDL0R_DATA2_Pos             16                                                      /*!< CAN TXMDL0R: DATA2 Position             */
#define CAN_TXMDL0R_DATA2_Msk             (0x00ffUL << CAN_TXMDL0R_DATA2_Pos)
#define CAN_TXMDL0R_DATA2                 CAN_TXMDL0R_DATA2_Msk                                   /*!< CAN TXMDL0R: DATA2 Mask                 */
#define CAN_TXMDL0R_DATA1_Pos             8                                                       /*!< CAN TXMDL0R: DATA1 Position             */
#define CAN_TXMDL0R_DATA1_Msk             (0x00ffUL << CAN_TXMDL0R_DATA1_Pos)
#define CAN_TXMDL0R_DATA1                 CAN_TXMDL0R_DATA1_Msk                                   /*!< CAN TXMDL0R: DATA1 Mask                 */
#define CAN_TXMDL0R_DATA0_Pos             0                                                       /*!< CAN TXMDL0R: DATA0 Position             */
#define CAN_TXMDL0R_DATA0_Msk             (0x00ffUL << CAN_TXMDL0R_DATA0_Pos)
#define CAN_TXMDL0R_DATA0                 CAN_TXMDL0R_DATA0_Msk                                   /*!< CAN TXMDL0R: DATA0 Mask                 */
/* ========================================================  TXMDH0R  ======================================================== */
#define CAN_TXMDH0R_DATA7_Pos             24                                                      /*!< CAN TXMDH0R: DATA7 Position             */
#define CAN_TXMDH0R_DATA7_Msk             (0x00ffUL << CAN_TXMDH0R_DATA7_Pos)
#define CAN_TXMDH0R_DATA7                 CAN_TXMDH0R_DATA7_Msk                                   /*!< CAN TXMDH0R: DATA7 Mask                 */
#define CAN_TXMDH0R_DATA6_Pos             16                                                      /*!< CAN TXMDH0R: DATA6 Position             */
#define CAN_TXMDH0R_DATA6_Msk             (0x00ffUL << CAN_TXMDH0R_DATA6_Pos)
#define CAN_TXMDH0R_DATA6                 CAN_TXMDH0R_DATA6_Msk                                   /*!< CAN TXMDH0R: DATA6 Mask                 */
#define CAN_TXMDH0R_DATA5_Pos             8                                                       /*!< CAN TXMDH0R: DATA5 Position             */
#define CAN_TXMDH0R_DATA5_Msk             (0x00ffUL << CAN_TXMDH0R_DATA5_Pos)
#define CAN_TXMDH0R_DATA5                 CAN_TXMDH0R_DATA5_Msk                                   /*!< CAN TXMDH0R: DATA5 Mask                 */
#define CAN_TXMDH0R_DATA4_Pos             0                                                       /*!< CAN TXMDH0R: DATA4 Position             */
#define CAN_TXMDH0R_DATA4_Msk             (0x00ffUL << CAN_TXMDH0R_DATA4_Pos)
#define CAN_TXMDH0R_DATA4                 CAN_TXMDH0R_DATA4_Msk                                   /*!< CAN TXMDH0R: DATA4 Mask                 */
/* ========================================================  TXMI1R  ========================================================= */
#define CAN_TXMI1R_STID_Pos               21                                                      /*!< CAN TXMI1R: STID Position               */
#define CAN_TXMI1R_STID_Msk               (0x07ffUL << CAN_TXMI1R_STID_Pos)
#define CAN_TXMI1R_STID                   CAN_TXMI1R_STID_Msk                                     /*!< CAN TXMI1R: STID Mask                   */
#define CAN_TXMI1R_EXID_Pos               3                                                       /*!< CAN TXMI1R: EXID Position               */
#define CAN_TXMI1R_EXID_Msk               (0x0003ffffUL << CAN_TXMI1R_EXID_Pos)
#define CAN_TXMI1R_EXID                   CAN_TXMI1R_EXID_Msk                                     /*!< CAN TXMI1R: EXID Mask                   */
#define CAN_TXMI1R_IDE_Pos                2                                                       /*!< CAN TXMI1R: IDE Position                */
#define CAN_TXMI1R_IDE_Msk                (0x01UL << CAN_TXMI1R_IDE_Pos)
#define CAN_TXMI1R_IDE                    CAN_TXMI1R_IDE_Msk                                      /*!< CAN TXMI1R: IDE Mask                    */
#define CAN_TXMI1R_RTR_Pos                1                                                       /*!< CAN TXMI1R: RTR Position                */
#define CAN_TXMI1R_RTR_Msk                (0x01UL << CAN_TXMI1R_RTR_Pos)
#define CAN_TXMI1R_RTR                    CAN_TXMI1R_RTR_Msk                                      /*!< CAN TXMI1R: RTR Mask                    */
#define CAN_TXMI1R_TXRQ_Pos               0                                                       /*!< CAN TXMI1R: TXRQ Position               */
#define CAN_TXMI1R_TXRQ_Msk               (0x01UL << CAN_TXMI1R_TXRQ_Pos)
#define CAN_TXMI1R_TXRQ                   CAN_TXMI1R_TXRQ_Msk                                     /*!< CAN TXMI1R: TXRQ Mask                   */
/* ========================================================  TXMDT1R  ======================================================== */
#define CAN_TXMDT1R_TIME_Pos              16                                                      /*!< CAN TXMDT1R: TIME Position              */
#define CAN_TXMDT1R_TIME_Msk              (0x0000ffffUL << CAN_TXMDT1R_TIME_Pos)
#define CAN_TXMDT1R_TIME                  CAN_TXMDT1R_TIME_Msk                                    /*!< CAN TXMDT1R: TIME Mask                  */
#define CAN_TXMDT1R_TGT_Pos               8                                                       /*!< CAN TXMDT1R: TGT Position               */
#define CAN_TXMDT1R_TGT_Msk               (0x01UL << CAN_TXMDT1R_TGT_Pos)
#define CAN_TXMDT1R_TGT                   CAN_TXMDT1R_TGT_Msk                                     /*!< CAN TXMDT1R: TGT Mask                   */
#define CAN_TXMDT1R_DLC_Pos               0                                                       /*!< CAN TXMDT1R: DLC Position               */
#define CAN_TXMDT1R_DLC_Msk               (0x0fUL << CAN_TXMDT1R_DLC_Pos)
#define CAN_TXMDT1R_DLC                   CAN_TXMDT1R_DLC_Msk                                     /*!< CAN TXMDT1R: DLC Mask                   */
/* ========================================================  TXMDL1R  ======================================================== */
#define CAN_TXMDL1R_DATA3_Pos             24                                                      /*!< CAN TXMDL1R: DATA3 Position             */
#define CAN_TXMDL1R_DATA3_Msk             (0x00ffUL << CAN_TXMDL1R_DATA3_Pos)
#define CAN_TXMDL1R_DATA3                 CAN_TXMDL1R_DATA3_Msk                                   /*!< CAN TXMDL1R: DATA3 Mask                 */
#define CAN_TXMDL1R_DATA2_Pos             16                                                      /*!< CAN TXMDL1R: DATA2 Position             */
#define CAN_TXMDL1R_DATA2_Msk             (0x00ffUL << CAN_TXMDL1R_DATA2_Pos)
#define CAN_TXMDL1R_DATA2                 CAN_TXMDL1R_DATA2_Msk                                   /*!< CAN TXMDL1R: DATA2 Mask                 */
#define CAN_TXMDL1R_DATA1_Pos             8                                                       /*!< CAN TXMDL1R: DATA1 Position             */
#define CAN_TXMDL1R_DATA1_Msk             (0x00ffUL << CAN_TXMDL1R_DATA1_Pos)
#define CAN_TXMDL1R_DATA1                 CAN_TXMDL1R_DATA1_Msk                                   /*!< CAN TXMDL1R: DATA1 Mask                 */
#define CAN_TXMDL1R_DATA0_Pos             0                                                       /*!< CAN TXMDL1R: DATA0 Position             */
#define CAN_TXMDL1R_DATA0_Msk             (0x00ffUL << CAN_TXMDL1R_DATA0_Pos)
#define CAN_TXMDL1R_DATA0                 CAN_TXMDL1R_DATA0_Msk                                   /*!< CAN TXMDL1R: DATA0 Mask                 */
/* ========================================================  TXMDH1R  ======================================================== */
#define CAN_TXMDH1R_DATA7_Pos             24                                                      /*!< CAN TXMDH1R: DATA7 Position             */
#define CAN_TXMDH1R_DATA7_Msk             (0x00ffUL << CAN_TXMDH1R_DATA7_Pos)
#define CAN_TXMDH1R_DATA7                 CAN_TXMDH1R_DATA7_Msk                                   /*!< CAN TXMDH1R: DATA7 Mask                 */
#define CAN_TXMDH1R_DATA6_Pos             16                                                      /*!< CAN TXMDH1R: DATA6 Position             */
#define CAN_TXMDH1R_DATA6_Msk             (0x00ffUL << CAN_TXMDH1R_DATA6_Pos)
#define CAN_TXMDH1R_DATA6                 CAN_TXMDH1R_DATA6_Msk                                   /*!< CAN TXMDH1R: DATA6 Mask                 */
#define CAN_TXMDH1R_DATA5_Pos             8                                                       /*!< CAN TXMDH1R: DATA5 Position             */
#define CAN_TXMDH1R_DATA5_Msk             (0x00ffUL << CAN_TXMDH1R_DATA5_Pos)
#define CAN_TXMDH1R_DATA5                 CAN_TXMDH1R_DATA5_Msk                                   /*!< CAN TXMDH1R: DATA5 Mask                 */
#define CAN_TXMDH1R_DATA4_Pos             0                                                       /*!< CAN TXMDH1R: DATA4 Position             */
#define CAN_TXMDH1R_DATA4_Msk             (0x00ffUL << CAN_TXMDH1R_DATA4_Pos)
#define CAN_TXMDH1R_DATA4                 CAN_TXMDH1R_DATA4_Msk                                   /*!< CAN TXMDH1R: DATA4 Mask                 */
/* ========================================================  TXMI2R  ========================================================= */
#define CAN_TXMI2R_STID_Pos               21                                                      /*!< CAN TXMI2R: STID Position               */
#define CAN_TXMI2R_STID_Msk               (0x07ffUL << CAN_TXMI2R_STID_Pos)
#define CAN_TXMI2R_STID                   CAN_TXMI2R_STID_Msk                                     /*!< CAN TXMI2R: STID Mask                   */
#define CAN_TXMI2R_EXID_Pos               3                                                       /*!< CAN TXMI2R: EXID Position               */
#define CAN_TXMI2R_EXID_Msk               (0x0003ffffUL << CAN_TXMI2R_EXID_Pos)
#define CAN_TXMI2R_EXID                   CAN_TXMI2R_EXID_Msk                                     /*!< CAN TXMI2R: EXID Mask                   */
#define CAN_TXMI2R_IDE_Pos                2                                                       /*!< CAN TXMI2R: IDE Position                */
#define CAN_TXMI2R_IDE_Msk                (0x01UL << CAN_TXMI2R_IDE_Pos)
#define CAN_TXMI2R_IDE                    CAN_TXMI2R_IDE_Msk                                      /*!< CAN TXMI2R: IDE Mask                    */
#define CAN_TXMI2R_RTR_Pos                1                                                       /*!< CAN TXMI2R: RTR Position                */
#define CAN_TXMI2R_RTR_Msk                (0x01UL << CAN_TXMI2R_RTR_Pos)
#define CAN_TXMI2R_RTR                    CAN_TXMI2R_RTR_Msk                                      /*!< CAN TXMI2R: RTR Mask                    */
#define CAN_TXMI2R_TXRQ_Pos               0                                                       /*!< CAN TXMI2R: TXRQ Position               */
#define CAN_TXMI2R_TXRQ_Msk               (0x01UL << CAN_TXMI2R_TXRQ_Pos)
#define CAN_TXMI2R_TXRQ                   CAN_TXMI2R_TXRQ_Msk                                     /*!< CAN TXMI2R: TXRQ Mask                   */
/* ========================================================  TXMDT2R  ======================================================== */
#define CAN_TXMDT2R_TIME_Pos              16                                                      /*!< CAN TXMDT2R: TIME Position              */
#define CAN_TXMDT2R_TIME_Msk              (0x0000ffffUL << CAN_TXMDT2R_TIME_Pos)
#define CAN_TXMDT2R_TIME                  CAN_TXMDT2R_TIME_Msk                                    /*!< CAN TXMDT2R: TIME Mask                  */
#define CAN_TXMDT2R_TGT_Pos               8                                                       /*!< CAN TXMDT2R: TGT Position               */
#define CAN_TXMDT2R_TGT_Msk               (0x01UL << CAN_TXMDT2R_TGT_Pos)
#define CAN_TXMDT2R_TGT                   CAN_TXMDT2R_TGT_Msk                                     /*!< CAN TXMDT2R: TGT Mask                   */
#define CAN_TXMDT2R_DLC_Pos               0                                                       /*!< CAN TXMDT2R: DLC Position               */
#define CAN_TXMDT2R_DLC_Msk               (0x0fUL << CAN_TXMDT2R_DLC_Pos)
#define CAN_TXMDT2R_DLC                   CAN_TXMDT2R_DLC_Msk                                     /*!< CAN TXMDT2R: DLC Mask                   */
/* ========================================================  TXMDL2R  ======================================================== */
#define CAN_TXMDL2R_DATA3_Pos             24                                                      /*!< CAN TXMDL2R: DATA3 Position             */
#define CAN_TXMDL2R_DATA3_Msk             (0x00ffUL << CAN_TXMDL2R_DATA3_Pos)
#define CAN_TXMDL2R_DATA3                 CAN_TXMDL2R_DATA3_Msk                                   /*!< CAN TXMDL2R: DATA3 Mask                 */
#define CAN_TXMDL2R_DATA2_Pos             16                                                      /*!< CAN TXMDL2R: DATA2 Position             */
#define CAN_TXMDL2R_DATA2_Msk             (0x00ffUL << CAN_TXMDL2R_DATA2_Pos)
#define CAN_TXMDL2R_DATA2                 CAN_TXMDL2R_DATA2_Msk                                   /*!< CAN TXMDL2R: DATA2 Mask                 */
#define CAN_TXMDL2R_DATA1_Pos             8                                                       /*!< CAN TXMDL2R: DATA1 Position             */
#define CAN_TXMDL2R_DATA1_Msk             (0x00ffUL << CAN_TXMDL2R_DATA1_Pos)
#define CAN_TXMDL2R_DATA1                 CAN_TXMDL2R_DATA1_Msk                                   /*!< CAN TXMDL2R: DATA1 Mask                 */
#define CAN_TXMDL2R_DATA0_Pos             0                                                       /*!< CAN TXMDL2R: DATA0 Position             */
#define CAN_TXMDL2R_DATA0_Msk             (0x00ffUL << CAN_TXMDL2R_DATA0_Pos)
#define CAN_TXMDL2R_DATA0                 CAN_TXMDL2R_DATA0_Msk                                   /*!< CAN TXMDL2R: DATA0 Mask                 */
/* ========================================================  TXMDH2R  ======================================================== */
#define CAN_TXMDH2R_DATA7_Pos             24                                                      /*!< CAN TXMDH2R: DATA7 Position             */
#define CAN_TXMDH2R_DATA7_Msk             (0x00ffUL << CAN_TXMDH2R_DATA7_Pos)
#define CAN_TXMDH2R_DATA7                 CAN_TXMDH2R_DATA7_Msk                                   /*!< CAN TXMDH2R: DATA7 Mask                 */
#define CAN_TXMDH2R_DATA6_Pos             16                                                      /*!< CAN TXMDH2R: DATA6 Position             */
#define CAN_TXMDH2R_DATA6_Msk             (0x00ffUL << CAN_TXMDH2R_DATA6_Pos)
#define CAN_TXMDH2R_DATA6                 CAN_TXMDH2R_DATA6_Msk                                   /*!< CAN TXMDH2R: DATA6 Mask                 */
#define CAN_TXMDH2R_DATA5_Pos             8                                                       /*!< CAN TXMDH2R: DATA5 Position             */
#define CAN_TXMDH2R_DATA5_Msk             (0x00ffUL << CAN_TXMDH2R_DATA5_Pos)
#define CAN_TXMDH2R_DATA5                 CAN_TXMDH2R_DATA5_Msk                                   /*!< CAN TXMDH2R: DATA5 Mask                 */
#define CAN_TXMDH2R_DATA4_Pos             0                                                       /*!< CAN TXMDH2R: DATA4 Position             */
#define CAN_TXMDH2R_DATA4_Msk             (0x00ffUL << CAN_TXMDH2R_DATA4_Pos)
#define CAN_TXMDH2R_DATA4                 CAN_TXMDH2R_DATA4_Msk                                   /*!< CAN TXMDH2R: DATA4 Mask                 */
/* ========================================================  RXMI0R  ========================================================= */
#define CAN_RXMI0R_STID_Pos               21                                                      /*!< CAN RXMI0R: STID Position               */
#define CAN_RXMI0R_STID_Msk               (0x07ffUL << CAN_RXMI0R_STID_Pos)
#define CAN_RXMI0R_STID                   CAN_RXMI0R_STID_Msk                                     /*!< CAN RXMI0R: STID Mask                   */
#define CAN_RXMI0R_EXID_Pos               3                                                       /*!< CAN RXMI0R: EXID Position               */
#define CAN_RXMI0R_EXID_Msk               (0x0003ffffUL << CAN_RXMI0R_EXID_Pos)
#define CAN_RXMI0R_EXID                   CAN_RXMI0R_EXID_Msk                                     /*!< CAN RXMI0R: EXID Mask                   */
#define CAN_RXMI0R_IDE_Pos                2                                                       /*!< CAN RXMI0R: IDE Position                */
#define CAN_RXMI0R_IDE_Msk                (0x01UL << CAN_RXMI0R_IDE_Pos)
#define CAN_RXMI0R_IDE                    CAN_RXMI0R_IDE_Msk                                      /*!< CAN RXMI0R: IDE Mask                    */
#define CAN_RXMI0R_RTR_Pos                1                                                       /*!< CAN RXMI0R: RTR Position                */
#define CAN_RXMI0R_RTR_Msk                (0x01UL << CAN_RXMI0R_RTR_Pos)
#define CAN_RXMI0R_RTR                    CAN_RXMI0R_RTR_Msk                                      /*!< CAN RXMI0R: RTR Mask                    */
/* ========================================================  RXMDT0R  ======================================================== */
#define CAN_RXMDT0R_TIME_Pos              16                                                      /*!< CAN RXMDT0R: TIME Position              */
#define CAN_RXMDT0R_TIME_Msk              (0x0000ffffUL << CAN_RXMDT0R_TIME_Pos)
#define CAN_RXMDT0R_TIME                  CAN_RXMDT0R_TIME_Msk                                    /*!< CAN RXMDT0R: TIME Mask                  */
#define CAN_RXMDT0R_FMI_Pos               8                                                       /*!< CAN RXMDT0R: FMI Position               */
#define CAN_RXMDT0R_FMI_Msk               (0x00ffUL << CAN_RXMDT0R_FMI_Pos)
#define CAN_RXMDT0R_FMI                   CAN_RXMDT0R_FMI_Msk                                     /*!< CAN RXMDT0R: FMI Mask                   */
#define CAN_RXMDT0R_RES_Pos               6                                                       /*!< CAN RXMDT0R: RES Position               */
#define CAN_RXMDT0R_RES_Msk               (0x01UL << CAN_RXMDT0R_RES_Pos)
#define CAN_RXMDT0R_RES                   CAN_RXMDT0R_RES_Msk                                     /*!< CAN RXMDT0R: RES Mask                   */
#define CAN_RXMDT0R_ESI_Pos               5                                                       /*!< CAN RXMDT0R: ESI Position               */
#define CAN_RXMDT0R_ESI_Msk               (0x01UL << CAN_RXMDT0R_ESI_Pos)
#define CAN_RXMDT0R_ESI                   CAN_RXMDT0R_ESI_Msk                                     /*!< CAN RXMDT0R: ESI Mask                   */
#define CAN_RXMDT0R_BRS_Pos               4                                                       /*!< CAN RXMDT0R: BRS Position               */
#define CAN_RXMDT0R_BRS_Msk               (0x01UL << CAN_RXMDT0R_BRS_Pos)
#define CAN_RXMDT0R_BRS                   CAN_RXMDT0R_BRS_Msk                                     /*!< CAN RXMDT0R: BRS Mask                   */
#define CAN_RXMDT0R_DLC_Pos               0                                                       /*!< CAN RXMDT0R: DLC Position               */
#define CAN_RXMDT0R_DLC_Msk               (0x0fUL << CAN_RXMDT0R_DLC_Pos)
#define CAN_RXMDT0R_DLC                   CAN_RXMDT0R_DLC_Msk                                     /*!< CAN RXMDT0R: DLC Mask                   */
/* ========================================================  RXMDL0R  ======================================================== */
#define CAN_RXMDL0R_DATA3_Pos             24                                                      /*!< CAN RXMDL0R: DATA3 Position             */
#define CAN_RXMDL0R_DATA3_Msk             (0x00ffUL << CAN_RXMDL0R_DATA3_Pos)
#define CAN_RXMDL0R_DATA3                 CAN_RXMDL0R_DATA3_Msk                                   /*!< CAN RXMDL0R: DATA3 Mask                 */
#define CAN_RXMDL0R_DATA2_Pos             16                                                      /*!< CAN RXMDL0R: DATA2 Position             */
#define CAN_RXMDL0R_DATA2_Msk             (0x00ffUL << CAN_RXMDL0R_DATA2_Pos)
#define CAN_RXMDL0R_DATA2                 CAN_RXMDL0R_DATA2_Msk                                   /*!< CAN RXMDL0R: DATA2 Mask                 */
#define CAN_RXMDL0R_DATA1_Pos             8                                                       /*!< CAN RXMDL0R: DATA1 Position             */
#define CAN_RXMDL0R_DATA1_Msk             (0x00ffUL << CAN_RXMDL0R_DATA1_Pos)
#define CAN_RXMDL0R_DATA1                 CAN_RXMDL0R_DATA1_Msk                                   /*!< CAN RXMDL0R: DATA1 Mask                 */
#define CAN_RXMDL0R_DATA0_Pos             0                                                       /*!< CAN RXMDL0R: DATA0 Position             */
#define CAN_RXMDL0R_DATA0_Msk             (0x00ffUL << CAN_RXMDL0R_DATA0_Pos)
#define CAN_RXMDL0R_DATA0                 CAN_RXMDL0R_DATA0_Msk                                   /*!< CAN RXMDL0R: DATA0 Mask                 */
/* ========================================================  RXMDH0R  ======================================================== */
#define CAN_RXMDH0R_DATA7_Pos             24                                                      /*!< CAN RXMDH0R: DATA7 Position             */
#define CAN_RXMDH0R_DATA7_Msk             (0x00ffUL << CAN_RXMDH0R_DATA7_Pos)
#define CAN_RXMDH0R_DATA7                 CAN_RXMDH0R_DATA7_Msk                                   /*!< CAN RXMDH0R: DATA7 Mask                 */
#define CAN_RXMDH0R_DATA6_Pos             16                                                      /*!< CAN RXMDH0R: DATA6 Position             */
#define CAN_RXMDH0R_DATA6_Msk             (0x00ffUL << CAN_RXMDH0R_DATA6_Pos)
#define CAN_RXMDH0R_DATA6                 CAN_RXMDH0R_DATA6_Msk                                   /*!< CAN RXMDH0R: DATA6 Mask                 */
#define CAN_RXMDH0R_DATA5_Pos             8                                                       /*!< CAN RXMDH0R: DATA5 Position             */
#define CAN_RXMDH0R_DATA5_Msk             (0x00ffUL << CAN_RXMDH0R_DATA5_Pos)
#define CAN_RXMDH0R_DATA5                 CAN_RXMDH0R_DATA5_Msk                                   /*!< CAN RXMDH0R: DATA5 Mask                 */
#define CAN_RXMDH0R_DATA4_Pos             0                                                       /*!< CAN RXMDH0R: DATA4 Position             */
#define CAN_RXMDH0R_DATA4_Msk             (0x00ffUL << CAN_RXMDH0R_DATA4_Pos)
#define CAN_RXMDH0R_DATA4                 CAN_RXMDH0R_DATA4_Msk                                   /*!< CAN RXMDH0R: DATA4 Mask                 */
/* ========================================================  RXMI1R  ========================================================= */
#define CAN_RXMI1R_STID_Pos               21                                                      /*!< CAN RXMI1R: STID Position               */
#define CAN_RXMI1R_STID_Msk               (0x07ffUL << CAN_RXMI1R_STID_Pos)
#define CAN_RXMI1R_STID                   CAN_RXMI1R_STID_Msk                                     /*!< CAN RXMI1R: STID Mask                   */
#define CAN_RXMI1R_EXID_Pos               3                                                       /*!< CAN RXMI1R: EXID Position               */
#define CAN_RXMI1R_EXID_Msk               (0x0003ffffUL << CAN_RXMI1R_EXID_Pos)
#define CAN_RXMI1R_EXID                   CAN_RXMI1R_EXID_Msk                                     /*!< CAN RXMI1R: EXID Mask                   */
#define CAN_RXMI1R_IDE_Pos                2                                                       /*!< CAN RXMI1R: IDE Position                */
#define CAN_RXMI1R_IDE_Msk                (0x01UL << CAN_RXMI1R_IDE_Pos)
#define CAN_RXMI1R_IDE                    CAN_RXMI1R_IDE_Msk                                      /*!< CAN RXMI1R: IDE Mask                    */
#define CAN_RXMI1R_RTR_Pos                1                                                       /*!< CAN RXMI1R: RTR Position                */
#define CAN_RXMI1R_RTR_Msk                (0x01UL << CAN_RXMI1R_RTR_Pos)
#define CAN_RXMI1R_RTR                    CAN_RXMI1R_RTR_Msk                                      /*!< CAN RXMI1R: RTR Mask                    */
/* ========================================================  RXMDT1R  ======================================================== */
#define CAN_RXMDT1R_TIME_Pos              16                                                      /*!< CAN RXMDT1R: TIME Position              */
#define CAN_RXMDT1R_TIME_Msk              (0x0000ffffUL << CAN_RXMDT1R_TIME_Pos)
#define CAN_RXMDT1R_TIME                  CAN_RXMDT1R_TIME_Msk                                    /*!< CAN RXMDT1R: TIME Mask                  */
#define CAN_RXMDT1R_FMI_Pos               8                                                       /*!< CAN RXMDT1R: FMI Position               */
#define CAN_RXMDT1R_FMI_Msk               (0x00ffUL << CAN_RXMDT1R_FMI_Pos)
#define CAN_RXMDT1R_FMI                   CAN_RXMDT1R_FMI_Msk                                     /*!< CAN RXMDT1R: FMI Mask                   */
#define CAN_RXMDT1R_RES_Pos               6                                                       /*!< CAN RXMDT1R: RES Position               */
#define CAN_RXMDT1R_RES_Msk               (0x01UL << CAN_RXMDT1R_RES_Pos)
#define CAN_RXMDT1R_RES                   CAN_RXMDT1R_RES_Msk                                     /*!< CAN RXMDT1R: RES Mask                   */
#define CAN_RXMDT1R_ESI_Pos               5                                                       /*!< CAN RXMDT1R: ESI Position               */
#define CAN_RXMDT1R_ESI_Msk               (0x01UL << CAN_RXMDT1R_ESI_Pos)
#define CAN_RXMDT1R_ESI                   CAN_RXMDT1R_ESI_Msk                                     /*!< CAN RXMDT1R: ESI Mask                   */
#define CAN_RXMDT1R_BRS_Pos               4                                                       /*!< CAN RXMDT1R: BRS Position               */
#define CAN_RXMDT1R_BRS_Msk               (0x01UL << CAN_RXMDT1R_BRS_Pos)
#define CAN_RXMDT1R_BRS                   CAN_RXMDT1R_BRS_Msk                                     /*!< CAN RXMDT1R: BRS Mask                   */
#define CAN_RXMDT1R_DLC_Pos               0                                                       /*!< CAN RXMDT1R: DLC Position               */
#define CAN_RXMDT1R_DLC_Msk               (0x0fUL << CAN_RXMDT1R_DLC_Pos)
#define CAN_RXMDT1R_DLC                   CAN_RXMDT1R_DLC_Msk                                     /*!< CAN RXMDT1R: DLC Mask                   */
/* ========================================================  RXMDL1R  ======================================================== */
#define CAN_RXMDL1R_DATA3_Pos             24                                                      /*!< CAN RXMDL1R: DATA3 Position             */
#define CAN_RXMDL1R_DATA3_Msk             (0x00ffUL << CAN_RXMDL1R_DATA3_Pos)
#define CAN_RXMDL1R_DATA3                 CAN_RXMDL1R_DATA3_Msk                                   /*!< CAN RXMDL1R: DATA3 Mask                 */
#define CAN_RXMDL1R_DATA2_Pos             16                                                      /*!< CAN RXMDL1R: DATA2 Position             */
#define CAN_RXMDL1R_DATA2_Msk             (0x00ffUL << CAN_RXMDL1R_DATA2_Pos)
#define CAN_RXMDL1R_DATA2                 CAN_RXMDL1R_DATA2_Msk                                   /*!< CAN RXMDL1R: DATA2 Mask                 */
#define CAN_RXMDL1R_DATA1_Pos             8                                                       /*!< CAN RXMDL1R: DATA1 Position             */
#define CAN_RXMDL1R_DATA1_Msk             (0x00ffUL << CAN_RXMDL1R_DATA1_Pos)
#define CAN_RXMDL1R_DATA1                 CAN_RXMDL1R_DATA1_Msk                                   /*!< CAN RXMDL1R: DATA1 Mask                 */
#define CAN_RXMDL1R_DATA0_Pos             0                                                       /*!< CAN RXMDL1R: DATA0 Position             */
#define CAN_RXMDL1R_DATA0_Msk             (0x00ffUL << CAN_RXMDL1R_DATA0_Pos)
#define CAN_RXMDL1R_DATA0                 CAN_RXMDL1R_DATA0_Msk                                   /*!< CAN RXMDL1R: DATA0 Mask                 */
/* ========================================================  RXMDH1R  ======================================================== */
#define CAN_RXMDH1R_DATA7_Pos             24                                                      /*!< CAN RXMDH1R: DATA7 Position             */
#define CAN_RXMDH1R_DATA7_Msk             (0x00ffUL << CAN_RXMDH1R_DATA7_Pos)
#define CAN_RXMDH1R_DATA7                 CAN_RXMDH1R_DATA7_Msk                                   /*!< CAN RXMDH1R: DATA7 Mask                 */
#define CAN_RXMDH1R_DATA6_Pos             16                                                      /*!< CAN RXMDH1R: DATA6 Position             */
#define CAN_RXMDH1R_DATA6_Msk             (0x00ffUL << CAN_RXMDH1R_DATA6_Pos)
#define CAN_RXMDH1R_DATA6                 CAN_RXMDH1R_DATA6_Msk                                   /*!< CAN RXMDH1R: DATA6 Mask                 */
#define CAN_RXMDH1R_DATA5_Pos             8                                                       /*!< CAN RXMDH1R: DATA5 Position             */
#define CAN_RXMDH1R_DATA5_Msk             (0x00ffUL << CAN_RXMDH1R_DATA5_Pos)
#define CAN_RXMDH1R_DATA5                 CAN_RXMDH1R_DATA5_Msk                                   /*!< CAN RXMDH1R: DATA5 Mask                 */
#define CAN_RXMDH1R_DATA4_Pos             0                                                       /*!< CAN RXMDH1R: DATA4 Position             */
#define CAN_RXMDH1R_DATA4_Msk             (0x00ffUL << CAN_RXMDH1R_DATA4_Pos)
#define CAN_RXMDH1R_DATA4                 CAN_RXMDH1R_DATA4_Msk                                   /*!< CAN RXMDH1R: DATA4 Mask                 */
/* =========================================================  FCTLR  ========================================================= */
#define CAN_FCTLR_FINIT_Pos               0                                                       /*!< CAN FCTLR: FINIT Position               */
#define CAN_FCTLR_FINIT_Msk               (0x01UL << CAN_FCTLR_FINIT_Pos)
#define CAN_FCTLR_FINIT                   CAN_FCTLR_FINIT_Msk                                     /*!< CAN FCTLR: FINIT Mask                   */
/* ========================================================  FMCFGR  ========================================================= */
#define CAN_FMCFGR_FBM0_Pos               0                                                       /*!< CAN FMCFGR: FBM0 Position               */
#define CAN_FMCFGR_FBM0_Msk               (0x01UL << CAN_FMCFGR_FBM0_Pos)
#define CAN_FMCFGR_FBM0                   CAN_FMCFGR_FBM0_Msk                                     /*!< CAN FMCFGR: FBM0 Mask                   */
#define CAN_FMCFGR_FBM1_Pos               1                                                       /*!< CAN FMCFGR: FBM1 Position               */
#define CAN_FMCFGR_FBM1_Msk               (0x01UL << CAN_FMCFGR_FBM1_Pos)
#define CAN_FMCFGR_FBM1                   CAN_FMCFGR_FBM1_Msk                                     /*!< CAN FMCFGR: FBM1 Mask                   */
#define CAN_FMCFGR_FBM2_Pos               2                                                       /*!< CAN FMCFGR: FBM2 Position               */
#define CAN_FMCFGR_FBM2_Msk               (0x01UL << CAN_FMCFGR_FBM2_Pos)
#define CAN_FMCFGR_FBM2                   CAN_FMCFGR_FBM2_Msk                                     /*!< CAN FMCFGR: FBM2 Mask                   */
#define CAN_FMCFGR_FBM3_Pos               3                                                       /*!< CAN FMCFGR: FBM3 Position               */
#define CAN_FMCFGR_FBM3_Msk               (0x01UL << CAN_FMCFGR_FBM3_Pos)
#define CAN_FMCFGR_FBM3                   CAN_FMCFGR_FBM3_Msk                                     /*!< CAN FMCFGR: FBM3 Mask                   */
#define CAN_FMCFGR_FBM4_Pos               4                                                       /*!< CAN FMCFGR: FBM4 Position               */
#define CAN_FMCFGR_FBM4_Msk               (0x01UL << CAN_FMCFGR_FBM4_Pos)
#define CAN_FMCFGR_FBM4                   CAN_FMCFGR_FBM4_Msk                                     /*!< CAN FMCFGR: FBM4 Mask                   */
#define CAN_FMCFGR_FBM5_Pos               5                                                       /*!< CAN FMCFGR: FBM5 Position               */
#define CAN_FMCFGR_FBM5_Msk               (0x01UL << CAN_FMCFGR_FBM5_Pos)
#define CAN_FMCFGR_FBM5                   CAN_FMCFGR_FBM5_Msk                                     /*!< CAN FMCFGR: FBM5 Mask                   */
#define CAN_FMCFGR_FBM6_Pos               6                                                       /*!< CAN FMCFGR: FBM6 Position               */
#define CAN_FMCFGR_FBM6_Msk               (0x01UL << CAN_FMCFGR_FBM6_Pos)
#define CAN_FMCFGR_FBM6                   CAN_FMCFGR_FBM6_Msk                                     /*!< CAN FMCFGR: FBM6 Mask                   */
#define CAN_FMCFGR_FBM7_Pos               7                                                       /*!< CAN FMCFGR: FBM7 Position               */
#define CAN_FMCFGR_FBM7_Msk               (0x01UL << CAN_FMCFGR_FBM7_Pos)
#define CAN_FMCFGR_FBM7                   CAN_FMCFGR_FBM7_Msk                                     /*!< CAN FMCFGR: FBM7 Mask                   */
#define CAN_FMCFGR_FBM8_Pos               8                                                       /*!< CAN FMCFGR: FBM8 Position               */
#define CAN_FMCFGR_FBM8_Msk               (0x01UL << CAN_FMCFGR_FBM8_Pos)
#define CAN_FMCFGR_FBM8                   CAN_FMCFGR_FBM8_Msk                                     /*!< CAN FMCFGR: FBM8 Mask                   */
#define CAN_FMCFGR_FBM9_Pos               9                                                       /*!< CAN FMCFGR: FBM9 Position               */
#define CAN_FMCFGR_FBM9_Msk               (0x01UL << CAN_FMCFGR_FBM9_Pos)
#define CAN_FMCFGR_FBM9                   CAN_FMCFGR_FBM9_Msk                                     /*!< CAN FMCFGR: FBM9 Mask                   */
#define CAN_FMCFGR_FBM10_Pos              10                                                      /*!< CAN FMCFGR: FBM10 Position              */
#define CAN_FMCFGR_FBM10_Msk              (0x01UL << CAN_FMCFGR_FBM10_Pos)
#define CAN_FMCFGR_FBM10                  CAN_FMCFGR_FBM10_Msk                                    /*!< CAN FMCFGR: FBM10 Mask                  */
#define CAN_FMCFGR_FBM11_Pos              11                                                      /*!< CAN FMCFGR: FBM11 Position              */
#define CAN_FMCFGR_FBM11_Msk              (0x01UL << CAN_FMCFGR_FBM11_Pos)
#define CAN_FMCFGR_FBM11                  CAN_FMCFGR_FBM11_Msk                                    /*!< CAN FMCFGR: FBM11 Mask                  */
#define CAN_FMCFGR_FBM12_Pos              12                                                      /*!< CAN FMCFGR: FBM12 Position              */
#define CAN_FMCFGR_FBM12_Msk              (0x01UL << CAN_FMCFGR_FBM12_Pos)
#define CAN_FMCFGR_FBM12                  CAN_FMCFGR_FBM12_Msk                                    /*!< CAN FMCFGR: FBM12 Mask                  */
#define CAN_FMCFGR_FBM13_Pos              13                                                      /*!< CAN FMCFGR: FBM13 Position              */
#define CAN_FMCFGR_FBM13_Msk              (0x01UL << CAN_FMCFGR_FBM13_Pos)
#define CAN_FMCFGR_FBM13                  CAN_FMCFGR_FBM13_Msk                                    /*!< CAN FMCFGR: FBM13 Mask                  */
/* ========================================================  FSCFGR  ========================================================= */
#define CAN_FSCFGR_FSC0_Pos               0                                                       /*!< CAN FSCFGR: FSC0 Position               */
#define CAN_FSCFGR_FSC0_Msk               (0x01UL << CAN_FSCFGR_FSC0_Pos)
#define CAN_FSCFGR_FSC0                   CAN_FSCFGR_FSC0_Msk                                     /*!< CAN FSCFGR: FSC0 Mask                   */
#define CAN_FSCFGR_FSC1_Pos               1                                                       /*!< CAN FSCFGR: FSC1 Position               */
#define CAN_FSCFGR_FSC1_Msk               (0x01UL << CAN_FSCFGR_FSC1_Pos)
#define CAN_FSCFGR_FSC1                   CAN_FSCFGR_FSC1_Msk                                     /*!< CAN FSCFGR: FSC1 Mask                   */
#define CAN_FSCFGR_FSC2_Pos               2                                                       /*!< CAN FSCFGR: FSC2 Position               */
#define CAN_FSCFGR_FSC2_Msk               (0x01UL << CAN_FSCFGR_FSC2_Pos)
#define CAN_FSCFGR_FSC2                   CAN_FSCFGR_FSC2_Msk                                     /*!< CAN FSCFGR: FSC2 Mask                   */
#define CAN_FSCFGR_FSC3_Pos               3                                                       /*!< CAN FSCFGR: FSC3 Position               */
#define CAN_FSCFGR_FSC3_Msk               (0x01UL << CAN_FSCFGR_FSC3_Pos)
#define CAN_FSCFGR_FSC3                   CAN_FSCFGR_FSC3_Msk                                     /*!< CAN FSCFGR: FSC3 Mask                   */
#define CAN_FSCFGR_FSC4_Pos               4                                                       /*!< CAN FSCFGR: FSC4 Position               */
#define CAN_FSCFGR_FSC4_Msk               (0x01UL << CAN_FSCFGR_FSC4_Pos)
#define CAN_FSCFGR_FSC4                   CAN_FSCFGR_FSC4_Msk                                     /*!< CAN FSCFGR: FSC4 Mask                   */
#define CAN_FSCFGR_FSC5_Pos               5                                                       /*!< CAN FSCFGR: FSC5 Position               */
#define CAN_FSCFGR_FSC5_Msk               (0x01UL << CAN_FSCFGR_FSC5_Pos)
#define CAN_FSCFGR_FSC5                   CAN_FSCFGR_FSC5_Msk                                     /*!< CAN FSCFGR: FSC5 Mask                   */
#define CAN_FSCFGR_FSC6_Pos               6                                                       /*!< CAN FSCFGR: FSC6 Position               */
#define CAN_FSCFGR_FSC6_Msk               (0x01UL << CAN_FSCFGR_FSC6_Pos)
#define CAN_FSCFGR_FSC6                   CAN_FSCFGR_FSC6_Msk                                     /*!< CAN FSCFGR: FSC6 Mask                   */
#define CAN_FSCFGR_FSC7_Pos               7                                                       /*!< CAN FSCFGR: FSC7 Position               */
#define CAN_FSCFGR_FSC7_Msk               (0x01UL << CAN_FSCFGR_FSC7_Pos)
#define CAN_FSCFGR_FSC7                   CAN_FSCFGR_FSC7_Msk                                     /*!< CAN FSCFGR: FSC7 Mask                   */
#define CAN_FSCFGR_FSC8_Pos               8                                                       /*!< CAN FSCFGR: FSC8 Position               */
#define CAN_FSCFGR_FSC8_Msk               (0x01UL << CAN_FSCFGR_FSC8_Pos)
#define CAN_FSCFGR_FSC8                   CAN_FSCFGR_FSC8_Msk                                     /*!< CAN FSCFGR: FSC8 Mask                   */
#define CAN_FSCFGR_FSC9_Pos               9                                                       /*!< CAN FSCFGR: FSC9 Position               */
#define CAN_FSCFGR_FSC9_Msk               (0x01UL << CAN_FSCFGR_FSC9_Pos)
#define CAN_FSCFGR_FSC9                   CAN_FSCFGR_FSC9_Msk                                     /*!< CAN FSCFGR: FSC9 Mask                   */
#define CAN_FSCFGR_FSC10_Pos              10                                                      /*!< CAN FSCFGR: FSC10 Position              */
#define CAN_FSCFGR_FSC10_Msk              (0x01UL << CAN_FSCFGR_FSC10_Pos)
#define CAN_FSCFGR_FSC10                  CAN_FSCFGR_FSC10_Msk                                    /*!< CAN FSCFGR: FSC10 Mask                  */
#define CAN_FSCFGR_FSC11_Pos              11                                                      /*!< CAN FSCFGR: FSC11 Position              */
#define CAN_FSCFGR_FSC11_Msk              (0x01UL << CAN_FSCFGR_FSC11_Pos)
#define CAN_FSCFGR_FSC11                  CAN_FSCFGR_FSC11_Msk                                    /*!< CAN FSCFGR: FSC11 Mask                  */
#define CAN_FSCFGR_FSC12_Pos              12                                                      /*!< CAN FSCFGR: FSC12 Position              */
#define CAN_FSCFGR_FSC12_Msk              (0x01UL << CAN_FSCFGR_FSC12_Pos)
#define CAN_FSCFGR_FSC12                  CAN_FSCFGR_FSC12_Msk                                    /*!< CAN FSCFGR: FSC12 Mask                  */
#define CAN_FSCFGR_FSC13_Pos              13                                                      /*!< CAN FSCFGR: FSC13 Position              */
#define CAN_FSCFGR_FSC13_Msk              (0x01UL << CAN_FSCFGR_FSC13_Pos)
#define CAN_FSCFGR_FSC13                  CAN_FSCFGR_FSC13_Msk                                    /*!< CAN FSCFGR: FSC13 Mask                  */
/* ========================================================  FAFIFOR  ======================================================== */
#define CAN_FAFIFOR_FFA0_Pos              0                                                       /*!< CAN FAFIFOR: FFA0 Position              */
#define CAN_FAFIFOR_FFA0_Msk              (0x01UL << CAN_FAFIFOR_FFA0_Pos)
#define CAN_FAFIFOR_FFA0                  CAN_FAFIFOR_FFA0_Msk                                    /*!< CAN FAFIFOR: FFA0 Mask                  */
#define CAN_FAFIFOR_FFA1_Pos              1                                                       /*!< CAN FAFIFOR: FFA1 Position              */
#define CAN_FAFIFOR_FFA1_Msk              (0x01UL << CAN_FAFIFOR_FFA1_Pos)
#define CAN_FAFIFOR_FFA1                  CAN_FAFIFOR_FFA1_Msk                                    /*!< CAN FAFIFOR: FFA1 Mask                  */
#define CAN_FAFIFOR_FFA2_Pos              2                                                       /*!< CAN FAFIFOR: FFA2 Position              */
#define CAN_FAFIFOR_FFA2_Msk              (0x01UL << CAN_FAFIFOR_FFA2_Pos)
#define CAN_FAFIFOR_FFA2                  CAN_FAFIFOR_FFA2_Msk                                    /*!< CAN FAFIFOR: FFA2 Mask                  */
#define CAN_FAFIFOR_FFA3_Pos              3                                                       /*!< CAN FAFIFOR: FFA3 Position              */
#define CAN_FAFIFOR_FFA3_Msk              (0x01UL << CAN_FAFIFOR_FFA3_Pos)
#define CAN_FAFIFOR_FFA3                  CAN_FAFIFOR_FFA3_Msk                                    /*!< CAN FAFIFOR: FFA3 Mask                  */
#define CAN_FAFIFOR_FFA4_Pos              4                                                       /*!< CAN FAFIFOR: FFA4 Position              */
#define CAN_FAFIFOR_FFA4_Msk              (0x01UL << CAN_FAFIFOR_FFA4_Pos)
#define CAN_FAFIFOR_FFA4                  CAN_FAFIFOR_FFA4_Msk                                    /*!< CAN FAFIFOR: FFA4 Mask                  */
#define CAN_FAFIFOR_FFA5_Pos              5                                                       /*!< CAN FAFIFOR: FFA5 Position              */
#define CAN_FAFIFOR_FFA5_Msk              (0x01UL << CAN_FAFIFOR_FFA5_Pos)
#define CAN_FAFIFOR_FFA5                  CAN_FAFIFOR_FFA5_Msk                                    /*!< CAN FAFIFOR: FFA5 Mask                  */
#define CAN_FAFIFOR_FFA6_Pos              6                                                       /*!< CAN FAFIFOR: FFA6 Position              */
#define CAN_FAFIFOR_FFA6_Msk              (0x01UL << CAN_FAFIFOR_FFA6_Pos)
#define CAN_FAFIFOR_FFA6                  CAN_FAFIFOR_FFA6_Msk                                    /*!< CAN FAFIFOR: FFA6 Mask                  */
#define CAN_FAFIFOR_FFA7_Pos              7                                                       /*!< CAN FAFIFOR: FFA7 Position              */
#define CAN_FAFIFOR_FFA7_Msk              (0x01UL << CAN_FAFIFOR_FFA7_Pos)
#define CAN_FAFIFOR_FFA7                  CAN_FAFIFOR_FFA7_Msk                                    /*!< CAN FAFIFOR: FFA7 Mask                  */
#define CAN_FAFIFOR_FFA8_Pos              8                                                       /*!< CAN FAFIFOR: FFA8 Position              */
#define CAN_FAFIFOR_FFA8_Msk              (0x01UL << CAN_FAFIFOR_FFA8_Pos)
#define CAN_FAFIFOR_FFA8                  CAN_FAFIFOR_FFA8_Msk                                    /*!< CAN FAFIFOR: FFA8 Mask                  */
#define CAN_FAFIFOR_FFA9_Pos              9                                                       /*!< CAN FAFIFOR: FFA9 Position              */
#define CAN_FAFIFOR_FFA9_Msk              (0x01UL << CAN_FAFIFOR_FFA9_Pos)
#define CAN_FAFIFOR_FFA9                  CAN_FAFIFOR_FFA9_Msk                                    /*!< CAN FAFIFOR: FFA9 Mask                  */
#define CAN_FAFIFOR_FFA10_Pos             10                                                      /*!< CAN FAFIFOR: FFA10 Position             */
#define CAN_FAFIFOR_FFA10_Msk             (0x01UL << CAN_FAFIFOR_FFA10_Pos)
#define CAN_FAFIFOR_FFA10                 CAN_FAFIFOR_FFA10_Msk                                   /*!< CAN FAFIFOR: FFA10 Mask                 */
#define CAN_FAFIFOR_FFA11_Pos             11                                                      /*!< CAN FAFIFOR: FFA11 Position             */
#define CAN_FAFIFOR_FFA11_Msk             (0x01UL << CAN_FAFIFOR_FFA11_Pos)
#define CAN_FAFIFOR_FFA11                 CAN_FAFIFOR_FFA11_Msk                                   /*!< CAN FAFIFOR: FFA11 Mask                 */
#define CAN_FAFIFOR_FFA12_Pos             12                                                      /*!< CAN FAFIFOR: FFA12 Position             */
#define CAN_FAFIFOR_FFA12_Msk             (0x01UL << CAN_FAFIFOR_FFA12_Pos)
#define CAN_FAFIFOR_FFA12                 CAN_FAFIFOR_FFA12_Msk                                   /*!< CAN FAFIFOR: FFA12 Mask                 */
#define CAN_FAFIFOR_FFA13_Pos             13                                                      /*!< CAN FAFIFOR: FFA13 Position             */
#define CAN_FAFIFOR_FFA13_Msk             (0x01UL << CAN_FAFIFOR_FFA13_Pos)
#define CAN_FAFIFOR_FFA13                 CAN_FAFIFOR_FFA13_Msk                                   /*!< CAN FAFIFOR: FFA13 Mask                 */
/* ==========================================================  FWR  ========================================================== */
#define CAN_FWR_FACT0_Pos                 0                                                       /*!< CAN FWR: FACT0 Position                 */
#define CAN_FWR_FACT0_Msk                 (0x01UL << CAN_FWR_FACT0_Pos)
#define CAN_FWR_FACT0                     CAN_FWR_FACT0_Msk                                       /*!< CAN FWR: FACT0 Mask                     */
#define CAN_FWR_FACT1_Pos                 1                                                       /*!< CAN FWR: FACT1 Position                 */
#define CAN_FWR_FACT1_Msk                 (0x01UL << CAN_FWR_FACT1_Pos)
#define CAN_FWR_FACT1                     CAN_FWR_FACT1_Msk                                       /*!< CAN FWR: FACT1 Mask                     */
#define CAN_FWR_FACT2_Pos                 2                                                       /*!< CAN FWR: FACT2 Position                 */
#define CAN_FWR_FACT2_Msk                 (0x01UL << CAN_FWR_FACT2_Pos)
#define CAN_FWR_FACT2                     CAN_FWR_FACT2_Msk                                       /*!< CAN FWR: FACT2 Mask                     */
#define CAN_FWR_FACT3_Pos                 3                                                       /*!< CAN FWR: FACT3 Position                 */
#define CAN_FWR_FACT3_Msk                 (0x01UL << CAN_FWR_FACT3_Pos)
#define CAN_FWR_FACT3                     CAN_FWR_FACT3_Msk                                       /*!< CAN FWR: FACT3 Mask                     */
#define CAN_FWR_FACT4_Pos                 4                                                       /*!< CAN FWR: FACT4 Position                 */
#define CAN_FWR_FACT4_Msk                 (0x01UL << CAN_FWR_FACT4_Pos)
#define CAN_FWR_FACT4                     CAN_FWR_FACT4_Msk                                       /*!< CAN FWR: FACT4 Mask                     */
#define CAN_FWR_FACT5_Pos                 5                                                       /*!< CAN FWR: FACT5 Position                 */
#define CAN_FWR_FACT5_Msk                 (0x01UL << CAN_FWR_FACT5_Pos)
#define CAN_FWR_FACT5                     CAN_FWR_FACT5_Msk                                       /*!< CAN FWR: FACT5 Mask                     */
#define CAN_FWR_FACT6_Pos                 6                                                       /*!< CAN FWR: FACT6 Position                 */
#define CAN_FWR_FACT6_Msk                 (0x01UL << CAN_FWR_FACT6_Pos)
#define CAN_FWR_FACT6                     CAN_FWR_FACT6_Msk                                       /*!< CAN FWR: FACT6 Mask                     */
#define CAN_FWR_FACT7_Pos                 7                                                       /*!< CAN FWR: FACT7 Position                 */
#define CAN_FWR_FACT7_Msk                 (0x01UL << CAN_FWR_FACT7_Pos)
#define CAN_FWR_FACT7                     CAN_FWR_FACT7_Msk                                       /*!< CAN FWR: FACT7 Mask                     */
#define CAN_FWR_FACT8_Pos                 8                                                       /*!< CAN FWR: FACT8 Position                 */
#define CAN_FWR_FACT8_Msk                 (0x01UL << CAN_FWR_FACT8_Pos)
#define CAN_FWR_FACT8                     CAN_FWR_FACT8_Msk                                       /*!< CAN FWR: FACT8 Mask                     */
#define CAN_FWR_FACT9_Pos                 9                                                       /*!< CAN FWR: FACT9 Position                 */
#define CAN_FWR_FACT9_Msk                 (0x01UL << CAN_FWR_FACT9_Pos)
#define CAN_FWR_FACT9                     CAN_FWR_FACT9_Msk                                       /*!< CAN FWR: FACT9 Mask                     */
#define CAN_FWR_FACT10_Pos                10                                                      /*!< CAN FWR: FACT10 Position                */
#define CAN_FWR_FACT10_Msk                (0x01UL << CAN_FWR_FACT10_Pos)
#define CAN_FWR_FACT10                    CAN_FWR_FACT10_Msk                                      /*!< CAN FWR: FACT10 Mask                    */
#define CAN_FWR_FACT11_Pos                11                                                      /*!< CAN FWR: FACT11 Position                */
#define CAN_FWR_FACT11_Msk                (0x01UL << CAN_FWR_FACT11_Pos)
#define CAN_FWR_FACT11                    CAN_FWR_FACT11_Msk                                      /*!< CAN FWR: FACT11 Mask                    */
#define CAN_FWR_FACT12_Pos                12                                                      /*!< CAN FWR: FACT12 Position                */
#define CAN_FWR_FACT12_Msk                (0x01UL << CAN_FWR_FACT12_Pos)
#define CAN_FWR_FACT12                    CAN_FWR_FACT12_Msk                                      /*!< CAN FWR: FACT12 Mask                    */
#define CAN_FWR_FACT13_Pos                13                                                      /*!< CAN FWR: FACT13 Position                */
#define CAN_FWR_FACT13_Msk                (0x01UL << CAN_FWR_FACT13_Pos)
#define CAN_FWR_FACT13                    CAN_FWR_FACT13_Msk                                      /*!< CAN FWR: FACT13 Mask                    */


/* =========================================================================================================================== */
/* ================                                            CRC                                            ================ */
/* =========================================================================================================================== */

/* =========================================================  DATAR  ========================================================= */
#define CRC_DATAR_DR_Pos                  0                                                       /*!< CRC DATAR: DR Position                  */
#define CRC_DATAR_DR_Msk                  (0xffffffffUL << CRC_DATAR_DR_Pos)
#define CRC_DATAR_DR                      CRC_DATAR_DR_Msk                                        /*!< CRC DATAR: DR Mask                      */
/* ========================================================  IDATAR  ========================================================= */
#define CRC_IDATAR_IDR_Pos                0                                                       /*!< CRC IDATAR: IDR Position                */
#define CRC_IDATAR_IDR_Msk                (0x00ffUL << CRC_IDATAR_IDR_Pos)
#define CRC_IDATAR_IDR                    CRC_IDATAR_IDR_Msk                                      /*!< CRC IDATAR: IDR Mask                    */
/* =========================================================  CTLR  ========================================================== */
#define CRC_CTLR_RESET_Pos                0                                                       /*!< CRC CTLR: RESET Position                */
#define CRC_CTLR_RESET_Msk                (0x01UL << CRC_CTLR_RESET_Pos)
#define CRC_CTLR_RESET                    CRC_CTLR_RESET_Msk                                      /*!< CRC CTLR: RESET Mask                    */


/* =========================================================================================================================== */
/* ================                                            DMA                                            ================ */
/* =========================================================================================================================== */

/* =========================================================  INTFR  ========================================================= */
#define DMA_INTFR_GIF1_Pos                0                                                       /*!< DMA INTFR: GIF1 Position                */
#define DMA_INTFR_GIF1_Msk                (0x01UL << DMA_INTFR_GIF1_Pos)
#define DMA_INTFR_GIF1                    DMA_INTFR_GIF1_Msk                                      /*!< DMA INTFR: GIF1 Mask                    */
#define DMA_INTFR_TCIF1_Pos               1                                                       /*!< DMA INTFR: TCIF1 Position               */
#define DMA_INTFR_TCIF1_Msk               (0x01UL << DMA_INTFR_TCIF1_Pos)
#define DMA_INTFR_TCIF1                   DMA_INTFR_TCIF1_Msk                                     /*!< DMA INTFR: TCIF1 Mask                   */
#define DMA_INTFR_HTIF1_Pos               2                                                       /*!< DMA INTFR: HTIF1 Position               */
#define DMA_INTFR_HTIF1_Msk               (0x01UL << DMA_INTFR_HTIF1_Pos)
#define DMA_INTFR_HTIF1                   DMA_INTFR_HTIF1_Msk                                     /*!< DMA INTFR: HTIF1 Mask                   */
#define DMA_INTFR_TEIF1_Pos               3                                                       /*!< DMA INTFR: TEIF1 Position               */
#define DMA_INTFR_TEIF1_Msk               (0x01UL << DMA_INTFR_TEIF1_Pos)
#define DMA_INTFR_TEIF1                   DMA_INTFR_TEIF1_Msk                                     /*!< DMA INTFR: TEIF1 Mask                   */
#define DMA_INTFR_GIF2_Pos                4                                                       /*!< DMA INTFR: GIF2 Position                */
#define DMA_INTFR_GIF2_Msk                (0x01UL << DMA_INTFR_GIF2_Pos)
#define DMA_INTFR_GIF2                    DMA_INTFR_GIF2_Msk                                      /*!< DMA INTFR: GIF2 Mask                    */
#define DMA_INTFR_TCIF2_Pos               5                                                       /*!< DMA INTFR: TCIF2 Position               */
#define DMA_INTFR_TCIF2_Msk               (0x01UL << DMA_INTFR_TCIF2_Pos)
#define DMA_INTFR_TCIF2                   DMA_INTFR_TCIF2_Msk                                     /*!< DMA INTFR: TCIF2 Mask                   */
#define DMA_INTFR_HTIF2_Pos               6                                                       /*!< DMA INTFR: HTIF2 Position               */
#define DMA_INTFR_HTIF2_Msk               (0x01UL << DMA_INTFR_HTIF2_Pos)
#define DMA_INTFR_HTIF2                   DMA_INTFR_HTIF2_Msk                                     /*!< DMA INTFR: HTIF2 Mask                   */
#define DMA_INTFR_TEIF2_Pos               7                                                       /*!< DMA INTFR: TEIF2 Position               */
#define DMA_INTFR_TEIF2_Msk               (0x01UL << DMA_INTFR_TEIF2_Pos)
#define DMA_INTFR_TEIF2                   DMA_INTFR_TEIF2_Msk                                     /*!< DMA INTFR: TEIF2 Mask                   */
#define DMA_INTFR_GIF3_Pos                8                                                       /*!< DMA INTFR: GIF3 Position                */
#define DMA_INTFR_GIF3_Msk                (0x01UL << DMA_INTFR_GIF3_Pos)
#define DMA_INTFR_GIF3                    DMA_INTFR_GIF3_Msk                                      /*!< DMA INTFR: GIF3 Mask                    */
#define DMA_INTFR_TCIF3_Pos               9                                                       /*!< DMA INTFR: TCIF3 Position               */
#define DMA_INTFR_TCIF3_Msk               (0x01UL << DMA_INTFR_TCIF3_Pos)
#define DMA_INTFR_TCIF3                   DMA_INTFR_TCIF3_Msk                                     /*!< DMA INTFR: TCIF3 Mask                   */
#define DMA_INTFR_HTIF3_Pos               10                                                      /*!< DMA INTFR: HTIF3 Position               */
#define DMA_INTFR_HTIF3_Msk               (0x01UL << DMA_INTFR_HTIF3_Pos)
#define DMA_INTFR_HTIF3                   DMA_INTFR_HTIF3_Msk                                     /*!< DMA INTFR: HTIF3 Mask                   */
#define DMA_INTFR_TEIF3_Pos               11                                                      /*!< DMA INTFR: TEIF3 Position               */
#define DMA_INTFR_TEIF3_Msk               (0x01UL << DMA_INTFR_TEIF3_Pos)
#define DMA_INTFR_TEIF3                   DMA_INTFR_TEIF3_Msk                                     /*!< DMA INTFR: TEIF3 Mask                   */
#define DMA_INTFR_GIF4_Pos                12                                                      /*!< DMA INTFR: GIF4 Position                */
#define DMA_INTFR_GIF4_Msk                (0x01UL << DMA_INTFR_GIF4_Pos)
#define DMA_INTFR_GIF4                    DMA_INTFR_GIF4_Msk                                      /*!< DMA INTFR: GIF4 Mask                    */
#define DMA_INTFR_TCIF4_Pos               13                                                      /*!< DMA INTFR: TCIF4 Position               */
#define DMA_INTFR_TCIF4_Msk               (0x01UL << DMA_INTFR_TCIF4_Pos)
#define DMA_INTFR_TCIF4                   DMA_INTFR_TCIF4_Msk                                     /*!< DMA INTFR: TCIF4 Mask                   */
#define DMA_INTFR_HTIF4_Pos               14                                                      /*!< DMA INTFR: HTIF4 Position               */
#define DMA_INTFR_HTIF4_Msk               (0x01UL << DMA_INTFR_HTIF4_Pos)
#define DMA_INTFR_HTIF4                   DMA_INTFR_HTIF4_Msk                                     /*!< DMA INTFR: HTIF4 Mask                   */
#define DMA_INTFR_TEIF4_Pos               15                                                      /*!< DMA INTFR: TEIF4 Position               */
#define DMA_INTFR_TEIF4_Msk               (0x01UL << DMA_INTFR_TEIF4_Pos)
#define DMA_INTFR_TEIF4                   DMA_INTFR_TEIF4_Msk                                     /*!< DMA INTFR: TEIF4 Mask                   */
#define DMA_INTFR_GIF5_Pos                16                                                      /*!< DMA INTFR: GIF5 Position                */
#define DMA_INTFR_GIF5_Msk                (0x01UL << DMA_INTFR_GIF5_Pos)
#define DMA_INTFR_GIF5                    DMA_INTFR_GIF5_Msk                                      /*!< DMA INTFR: GIF5 Mask                    */
#define DMA_INTFR_TCIF5_Pos               17                                                      /*!< DMA INTFR: TCIF5 Position               */
#define DMA_INTFR_TCIF5_Msk               (0x01UL << DMA_INTFR_TCIF5_Pos)
#define DMA_INTFR_TCIF5                   DMA_INTFR_TCIF5_Msk                                     /*!< DMA INTFR: TCIF5 Mask                   */
#define DMA_INTFR_HTIF5_Pos               18                                                      /*!< DMA INTFR: HTIF5 Position               */
#define DMA_INTFR_HTIF5_Msk               (0x01UL << DMA_INTFR_HTIF5_Pos)
#define DMA_INTFR_HTIF5                   DMA_INTFR_HTIF5_Msk                                     /*!< DMA INTFR: HTIF5 Mask                   */
#define DMA_INTFR_TEIF5_Pos               19                                                      /*!< DMA INTFR: TEIF5 Position               */
#define DMA_INTFR_TEIF5_Msk               (0x01UL << DMA_INTFR_TEIF5_Pos)
#define DMA_INTFR_TEIF5                   DMA_INTFR_TEIF5_Msk                                     /*!< DMA INTFR: TEIF5 Mask                   */
#define DMA_INTFR_GIF6_Pos                20                                                      /*!< DMA INTFR: GIF6 Position                */
#define DMA_INTFR_GIF6_Msk                (0x01UL << DMA_INTFR_GIF6_Pos)
#define DMA_INTFR_GIF6                    DMA_INTFR_GIF6_Msk                                      /*!< DMA INTFR: GIF6 Mask                    */
#define DMA_INTFR_TCIF6_Pos               21                                                      /*!< DMA INTFR: TCIF6 Position               */
#define DMA_INTFR_TCIF6_Msk               (0x01UL << DMA_INTFR_TCIF6_Pos)
#define DMA_INTFR_TCIF6                   DMA_INTFR_TCIF6_Msk                                     /*!< DMA INTFR: TCIF6 Mask                   */
#define DMA_INTFR_HTIF6_Pos               22                                                      /*!< DMA INTFR: HTIF6 Position               */
#define DMA_INTFR_HTIF6_Msk               (0x01UL << DMA_INTFR_HTIF6_Pos)
#define DMA_INTFR_HTIF6                   DMA_INTFR_HTIF6_Msk                                     /*!< DMA INTFR: HTIF6 Mask                   */
#define DMA_INTFR_TEIF6_Pos               23                                                      /*!< DMA INTFR: TEIF6 Position               */
#define DMA_INTFR_TEIF6_Msk               (0x01UL << DMA_INTFR_TEIF6_Pos)
#define DMA_INTFR_TEIF6                   DMA_INTFR_TEIF6_Msk                                     /*!< DMA INTFR: TEIF6 Mask                   */
#define DMA_INTFR_GIF7_Pos                24                                                      /*!< DMA INTFR: GIF7 Position                */
#define DMA_INTFR_GIF7_Msk                (0x01UL << DMA_INTFR_GIF7_Pos)
#define DMA_INTFR_GIF7                    DMA_INTFR_GIF7_Msk                                      /*!< DMA INTFR: GIF7 Mask                    */
#define DMA_INTFR_TCIF7_Pos               25                                                      /*!< DMA INTFR: TCIF7 Position               */
#define DMA_INTFR_TCIF7_Msk               (0x01UL << DMA_INTFR_TCIF7_Pos)
#define DMA_INTFR_TCIF7                   DMA_INTFR_TCIF7_Msk                                     /*!< DMA INTFR: TCIF7 Mask                   */
#define DMA_INTFR_HTIF7_Pos               26                                                      /*!< DMA INTFR: HTIF7 Position               */
#define DMA_INTFR_HTIF7_Msk               (0x01UL << DMA_INTFR_HTIF7_Pos)
#define DMA_INTFR_HTIF7                   DMA_INTFR_HTIF7_Msk                                     /*!< DMA INTFR: HTIF7 Mask                   */
#define DMA_INTFR_TEIF7_Pos               27                                                      /*!< DMA INTFR: TEIF7 Position               */
#define DMA_INTFR_TEIF7_Msk               (0x01UL << DMA_INTFR_TEIF7_Pos)
#define DMA_INTFR_TEIF7                   DMA_INTFR_TEIF7_Msk                                     /*!< DMA INTFR: TEIF7 Mask                   */
#define DMA_INTFR_GIF8_Pos                28                                                      /*!< DMA INTFR: GIF8 Position                */
#define DMA_INTFR_GIF8_Msk                (0x01UL << DMA_INTFR_GIF8_Pos)
#define DMA_INTFR_GIF8                    DMA_INTFR_GIF8_Msk                                      /*!< DMA INTFR: GIF8 Mask                    */
#define DMA_INTFR_TCIF8_Pos               29                                                      /*!< DMA INTFR: TCIF8 Position               */
#define DMA_INTFR_TCIF8_Msk               (0x01UL << DMA_INTFR_TCIF8_Pos)
#define DMA_INTFR_TCIF8                   DMA_INTFR_TCIF8_Msk                                     /*!< DMA INTFR: TCIF8 Mask                   */
#define DMA_INTFR_HTIF8_Pos               30                                                      /*!< DMA INTFR: HTIF8 Position               */
#define DMA_INTFR_HTIF8_Msk               (0x01UL << DMA_INTFR_HTIF8_Pos)
#define DMA_INTFR_HTIF8                   DMA_INTFR_HTIF8_Msk                                     /*!< DMA INTFR: HTIF8 Mask                   */
#define DMA_INTFR_TEIF8_Pos               31                                                      /*!< DMA INTFR: TEIF8 Position               */
#define DMA_INTFR_TEIF8_Msk               (0x01UL << DMA_INTFR_TEIF8_Pos)
#define DMA_INTFR_TEIF8                   DMA_INTFR_TEIF8_Msk                                     /*!< DMA INTFR: TEIF8 Mask                   */
/* ========================================================  INTFCR  ========================================================= */
#define DMA_INTFCR_CGIF1_Pos              0                                                       /*!< DMA INTFCR: CGIF1 Position              */
#define DMA_INTFCR_CGIF1_Msk              (0x01UL << DMA_INTFCR_CGIF1_Pos)
#define DMA_INTFCR_CGIF1                  DMA_INTFCR_CGIF1_Msk                                    /*!< DMA INTFCR: CGIF1 Mask                  */
#define DMA_INTFCR_CGIF2_Pos              4                                                       /*!< DMA INTFCR: CGIF2 Position              */
#define DMA_INTFCR_CGIF2_Msk              (0x01UL << DMA_INTFCR_CGIF2_Pos)
#define DMA_INTFCR_CGIF2                  DMA_INTFCR_CGIF2_Msk                                    /*!< DMA INTFCR: CGIF2 Mask                  */
#define DMA_INTFCR_CGIF3_Pos              8                                                       /*!< DMA INTFCR: CGIF3 Position              */
#define DMA_INTFCR_CGIF3_Msk              (0x01UL << DMA_INTFCR_CGIF3_Pos)
#define DMA_INTFCR_CGIF3                  DMA_INTFCR_CGIF3_Msk                                    /*!< DMA INTFCR: CGIF3 Mask                  */
#define DMA_INTFCR_CGIF4_Pos              12                                                      /*!< DMA INTFCR: CGIF4 Position              */
#define DMA_INTFCR_CGIF4_Msk              (0x01UL << DMA_INTFCR_CGIF4_Pos)
#define DMA_INTFCR_CGIF4                  DMA_INTFCR_CGIF4_Msk                                    /*!< DMA INTFCR: CGIF4 Mask                  */
#define DMA_INTFCR_CGIF5_Pos              16                                                      /*!< DMA INTFCR: CGIF5 Position              */
#define DMA_INTFCR_CGIF5_Msk              (0x01UL << DMA_INTFCR_CGIF5_Pos)
#define DMA_INTFCR_CGIF5                  DMA_INTFCR_CGIF5_Msk                                    /*!< DMA INTFCR: CGIF5 Mask                  */
#define DMA_INTFCR_CGIF6_Pos              20                                                      /*!< DMA INTFCR: CGIF6 Position              */
#define DMA_INTFCR_CGIF6_Msk              (0x01UL << DMA_INTFCR_CGIF6_Pos)
#define DMA_INTFCR_CGIF6                  DMA_INTFCR_CGIF6_Msk                                    /*!< DMA INTFCR: CGIF6 Mask                  */
#define DMA_INTFCR_CGIF7_Pos              24                                                      /*!< DMA INTFCR: CGIF7 Position              */
#define DMA_INTFCR_CGIF7_Msk              (0x01UL << DMA_INTFCR_CGIF7_Pos)
#define DMA_INTFCR_CGIF7                  DMA_INTFCR_CGIF7_Msk                                    /*!< DMA INTFCR: CGIF7 Mask                  */
#define DMA_INTFCR_CGIF8_Pos              28                                                      /*!< DMA INTFCR: CGIF8 Position              */
#define DMA_INTFCR_CGIF8_Msk              (0x01UL << DMA_INTFCR_CGIF8_Pos)
#define DMA_INTFCR_CGIF8                  DMA_INTFCR_CGIF8_Msk                                    /*!< DMA INTFCR: CGIF8 Mask                  */
#define DMA_INTFCR_CTCIF1_Pos             1                                                       /*!< DMA INTFCR: CTCIF1 Position             */
#define DMA_INTFCR_CTCIF1_Msk             (0x01UL << DMA_INTFCR_CTCIF1_Pos)
#define DMA_INTFCR_CTCIF1                 DMA_INTFCR_CTCIF1_Msk                                   /*!< DMA INTFCR: CTCIF1 Mask                 */
#define DMA_INTFCR_CTCIF2_Pos             5                                                       /*!< DMA INTFCR: CTCIF2 Position             */
#define DMA_INTFCR_CTCIF2_Msk             (0x01UL << DMA_INTFCR_CTCIF2_Pos)
#define DMA_INTFCR_CTCIF2                 DMA_INTFCR_CTCIF2_Msk                                   /*!< DMA INTFCR: CTCIF2 Mask                 */
#define DMA_INTFCR_CTCIF3_Pos             9                                                       /*!< DMA INTFCR: CTCIF3 Position             */
#define DMA_INTFCR_CTCIF3_Msk             (0x01UL << DMA_INTFCR_CTCIF3_Pos)
#define DMA_INTFCR_CTCIF3                 DMA_INTFCR_CTCIF3_Msk                                   /*!< DMA INTFCR: CTCIF3 Mask                 */
#define DMA_INTFCR_CTCIF4_Pos             13                                                      /*!< DMA INTFCR: CTCIF4 Position             */
#define DMA_INTFCR_CTCIF4_Msk             (0x01UL << DMA_INTFCR_CTCIF4_Pos)
#define DMA_INTFCR_CTCIF4                 DMA_INTFCR_CTCIF4_Msk                                   /*!< DMA INTFCR: CTCIF4 Mask                 */
#define DMA_INTFCR_CTCIF5_Pos             17                                                      /*!< DMA INTFCR: CTCIF5 Position             */
#define DMA_INTFCR_CTCIF5_Msk             (0x01UL << DMA_INTFCR_CTCIF5_Pos)
#define DMA_INTFCR_CTCIF5                 DMA_INTFCR_CTCIF5_Msk                                   /*!< DMA INTFCR: CTCIF5 Mask                 */
#define DMA_INTFCR_CTCIF6_Pos             21                                                      /*!< DMA INTFCR: CTCIF6 Position             */
#define DMA_INTFCR_CTCIF6_Msk             (0x01UL << DMA_INTFCR_CTCIF6_Pos)
#define DMA_INTFCR_CTCIF6                 DMA_INTFCR_CTCIF6_Msk                                   /*!< DMA INTFCR: CTCIF6 Mask                 */
#define DMA_INTFCR_CTCIF7_Pos             25                                                      /*!< DMA INTFCR: CTCIF7 Position             */
#define DMA_INTFCR_CTCIF7_Msk             (0x01UL << DMA_INTFCR_CTCIF7_Pos)
#define DMA_INTFCR_CTCIF7                 DMA_INTFCR_CTCIF7_Msk                                   /*!< DMA INTFCR: CTCIF7 Mask                 */
#define DMA_INTFCR_CTCIF8_Pos             29                                                      /*!< DMA INTFCR: CTCIF8 Position             */
#define DMA_INTFCR_CTCIF8_Msk             (0x01UL << DMA_INTFCR_CTCIF8_Pos)
#define DMA_INTFCR_CTCIF8                 DMA_INTFCR_CTCIF8_Msk                                   /*!< DMA INTFCR: CTCIF8 Mask                 */
#define DMA_INTFCR_CHTIF1_Pos             2                                                       /*!< DMA INTFCR: CHTIF1 Position             */
#define DMA_INTFCR_CHTIF1_Msk             (0x01UL << DMA_INTFCR_CHTIF1_Pos)
#define DMA_INTFCR_CHTIF1                 DMA_INTFCR_CHTIF1_Msk                                   /*!< DMA INTFCR: CHTIF1 Mask                 */
#define DMA_INTFCR_CHTIF2_Pos             6                                                       /*!< DMA INTFCR: CHTIF2 Position             */
#define DMA_INTFCR_CHTIF2_Msk             (0x01UL << DMA_INTFCR_CHTIF2_Pos)
#define DMA_INTFCR_CHTIF2                 DMA_INTFCR_CHTIF2_Msk                                   /*!< DMA INTFCR: CHTIF2 Mask                 */
#define DMA_INTFCR_CHTIF3_Pos             10                                                      /*!< DMA INTFCR: CHTIF3 Position             */
#define DMA_INTFCR_CHTIF3_Msk             (0x01UL << DMA_INTFCR_CHTIF3_Pos)
#define DMA_INTFCR_CHTIF3                 DMA_INTFCR_CHTIF3_Msk                                   /*!< DMA INTFCR: CHTIF3 Mask                 */
#define DMA_INTFCR_CHTIF4_Pos             14                                                      /*!< DMA INTFCR: CHTIF4 Position             */
#define DMA_INTFCR_CHTIF4_Msk             (0x01UL << DMA_INTFCR_CHTIF4_Pos)
#define DMA_INTFCR_CHTIF4                 DMA_INTFCR_CHTIF4_Msk                                   /*!< DMA INTFCR: CHTIF4 Mask                 */
#define DMA_INTFCR_CHTIF5_Pos             18                                                      /*!< DMA INTFCR: CHTIF5 Position             */
#define DMA_INTFCR_CHTIF5_Msk             (0x01UL << DMA_INTFCR_CHTIF5_Pos)
#define DMA_INTFCR_CHTIF5                 DMA_INTFCR_CHTIF5_Msk                                   /*!< DMA INTFCR: CHTIF5 Mask                 */
#define DMA_INTFCR_CHTIF6_Pos             22                                                      /*!< DMA INTFCR: CHTIF6 Position             */
#define DMA_INTFCR_CHTIF6_Msk             (0x01UL << DMA_INTFCR_CHTIF6_Pos)
#define DMA_INTFCR_CHTIF6                 DMA_INTFCR_CHTIF6_Msk                                   /*!< DMA INTFCR: CHTIF6 Mask                 */
#define DMA_INTFCR_CHTIF7_Pos             26                                                      /*!< DMA INTFCR: CHTIF7 Position             */
#define DMA_INTFCR_CHTIF7_Msk             (0x01UL << DMA_INTFCR_CHTIF7_Pos)
#define DMA_INTFCR_CHTIF7                 DMA_INTFCR_CHTIF7_Msk                                   /*!< DMA INTFCR: CHTIF7 Mask                 */
#define DMA_INTFCR_CHTIF8_Pos             30                                                      /*!< DMA INTFCR: CHTIF8 Position             */
#define DMA_INTFCR_CHTIF8_Msk             (0x01UL << DMA_INTFCR_CHTIF8_Pos)
#define DMA_INTFCR_CHTIF8                 DMA_INTFCR_CHTIF8_Msk                                   /*!< DMA INTFCR: CHTIF8 Mask                 */
#define DMA_INTFCR_CTEIF1_Pos             3                                                       /*!< DMA INTFCR: CTEIF1 Position             */
#define DMA_INTFCR_CTEIF1_Msk             (0x01UL << DMA_INTFCR_CTEIF1_Pos)
#define DMA_INTFCR_CTEIF1                 DMA_INTFCR_CTEIF1_Msk                                   /*!< DMA INTFCR: CTEIF1 Mask                 */
#define DMA_INTFCR_CTEIF2_Pos             7                                                       /*!< DMA INTFCR: CTEIF2 Position             */
#define DMA_INTFCR_CTEIF2_Msk             (0x01UL << DMA_INTFCR_CTEIF2_Pos)
#define DMA_INTFCR_CTEIF2                 DMA_INTFCR_CTEIF2_Msk                                   /*!< DMA INTFCR: CTEIF2 Mask                 */
#define DMA_INTFCR_CTEIF3_Pos             11                                                      /*!< DMA INTFCR: CTEIF3 Position             */
#define DMA_INTFCR_CTEIF3_Msk             (0x01UL << DMA_INTFCR_CTEIF3_Pos)
#define DMA_INTFCR_CTEIF3                 DMA_INTFCR_CTEIF3_Msk                                   /*!< DMA INTFCR: CTEIF3 Mask                 */
#define DMA_INTFCR_CTEIF4_Pos             15                                                      /*!< DMA INTFCR: CTEIF4 Position             */
#define DMA_INTFCR_CTEIF4_Msk             (0x01UL << DMA_INTFCR_CTEIF4_Pos)
#define DMA_INTFCR_CTEIF4                 DMA_INTFCR_CTEIF4_Msk                                   /*!< DMA INTFCR: CTEIF4 Mask                 */
#define DMA_INTFCR_CTEIF5_Pos             19                                                      /*!< DMA INTFCR: CTEIF5 Position             */
#define DMA_INTFCR_CTEIF5_Msk             (0x01UL << DMA_INTFCR_CTEIF5_Pos)
#define DMA_INTFCR_CTEIF5                 DMA_INTFCR_CTEIF5_Msk                                   /*!< DMA INTFCR: CTEIF5 Mask                 */
#define DMA_INTFCR_CTEIF6_Pos             23                                                      /*!< DMA INTFCR: CTEIF6 Position             */
#define DMA_INTFCR_CTEIF6_Msk             (0x01UL << DMA_INTFCR_CTEIF6_Pos)
#define DMA_INTFCR_CTEIF6                 DMA_INTFCR_CTEIF6_Msk                                   /*!< DMA INTFCR: CTEIF6 Mask                 */
#define DMA_INTFCR_CTEIF7_Pos             27                                                      /*!< DMA INTFCR: CTEIF7 Position             */
#define DMA_INTFCR_CTEIF7_Msk             (0x01UL << DMA_INTFCR_CTEIF7_Pos)
#define DMA_INTFCR_CTEIF7                 DMA_INTFCR_CTEIF7_Msk                                   /*!< DMA INTFCR: CTEIF7 Mask                 */
#define DMA_INTFCR_CTEIF8_Pos             31                                                      /*!< DMA INTFCR: CTEIF8 Position             */
#define DMA_INTFCR_CTEIF8_Msk             (0x01UL << DMA_INTFCR_CTEIF8_Pos)
#define DMA_INTFCR_CTEIF8                 DMA_INTFCR_CTEIF8_Msk                                   /*!< DMA INTFCR: CTEIF8 Mask                 */

/* =========================================================================================================================== */
/* ================                                        DMA_Channel                                        ================ */
/* =========================================================================================================================== */

/* =========================================================  CFGR  ========================================================== */
#define DMA_Channel_CFGR_EN_Pos           0                                                       /*!< DMA_Channel CFGR: EN Position           */
#define DMA_Channel_CFGR_EN_Msk           (0x01UL << DMA_Channel_CFGR_EN_Pos)
#define DMA_Channel_CFGR_EN               DMA_Channel_CFGR_EN_Msk                                 /*!< DMA_Channel CFGR: EN Mask               */
#define DMA_Channel_CFGR_TCIE_Pos         1                                                       /*!< DMA_Channel CFGR: TCIE Position         */
#define DMA_Channel_CFGR_TCIE_Msk         (0x01UL << DMA_Channel_CFGR_TCIE_Pos)
#define DMA_Channel_CFGR_TCIE             DMA_Channel_CFGR_TCIE_Msk                               /*!< DMA_Channel CFGR: TCIE Mask             */
#define DMA_Channel_CFGR_HTIE_Pos         2                                                       /*!< DMA_Channel CFGR: HTIE Position         */
#define DMA_Channel_CFGR_HTIE_Msk         (0x01UL << DMA_Channel_CFGR_HTIE_Pos)
#define DMA_Channel_CFGR_HTIE             DMA_Channel_CFGR_HTIE_Msk                               /*!< DMA_Channel CFGR: HTIE Mask             */
#define DMA_Channel_CFGR_TEIE_Pos         3                                                       /*!< DMA_Channel CFGR: TEIE Position         */
#define DMA_Channel_CFGR_TEIE_Msk         (0x01UL << DMA_Channel_CFGR_TEIE_Pos)
#define DMA_Channel_CFGR_TEIE             DMA_Channel_CFGR_TEIE_Msk                               /*!< DMA_Channel CFGR: TEIE Mask             */
#define DMA_Channel_CFGR_DIR_Pos          4                                                       /*!< DMA_Channel CFGR: DIR Position          */
#define DMA_Channel_CFGR_DIR_Msk          (0x01UL << DMA_Channel_CFGR_DIR_Pos)
#define DMA_Channel_CFGR_DIR              DMA_Channel_CFGR_DIR_Msk                                /*!< DMA_Channel CFGR: DIR Mask              */
#define DMA_Channel_CFGR_CIRC_Pos         5                                                       /*!< DMA_Channel CFGR: CIRC Position         */
#define DMA_Channel_CFGR_CIRC_Msk         (0x01UL << DMA_Channel_CFGR_CIRC_Pos)
#define DMA_Channel_CFGR_CIRC             DMA_Channel_CFGR_CIRC_Msk                               /*!< DMA_Channel CFGR: CIRC Mask             */
#define DMA_Channel_CFGR_PINC_Pos         6                                                       /*!< DMA_Channel CFGR: PINC Position         */
#define DMA_Channel_CFGR_PINC_Msk         (0x01UL << DMA_Channel_CFGR_PINC_Pos)
#define DMA_Channel_CFGR_PINC             DMA_Channel_CFGR_PINC_Msk                               /*!< DMA_Channel CFGR: PINC Mask             */
#define DMA_Channel_CFGR_MINC_Pos         7                                                       /*!< DMA_Channel CFGR: MINC Position         */
#define DMA_Channel_CFGR_MINC_Msk         (0x01UL << DMA_Channel_CFGR_MINC_Pos)
#define DMA_Channel_CFGR_MINC             DMA_Channel_CFGR_MINC_Msk                               /*!< DMA_Channel CFGR: MINC Mask             */
#define DMA_Channel_CFGR_PSIZE_Pos        8                                                       /*!< DMA_Channel CFGR: PSIZE Position        */
#define DMA_Channel_CFGR_PSIZE_Msk        (0x03UL << DMA_Channel_CFGR_PSIZE_Pos)
#define DMA_Channel_CFGR_PSIZE            DMA_Channel_CFGR_PSIZE_Msk                              /*!< DMA_Channel CFGR: PSIZE Mask            */
#define DMA_Channel_CFGR_MSIZE_Pos        10                                                      /*!< DMA_Channel CFGR: MSIZE Position        */
#define DMA_Channel_CFGR_MSIZE_Msk        (0x03UL << DMA_Channel_CFGR_MSIZE_Pos)
#define DMA_Channel_CFGR_MSIZE            DMA_Channel_CFGR_MSIZE_Msk                              /*!< DMA_Channel CFGR: MSIZE Mask            */
#define DMA_Channel_CFGR_PL_Pos           12                                                      /*!< DMA_Channel CFGR: PL Position           */
#define DMA_Channel_CFGR_PL_Msk           (0x03UL << DMA_Channel_CFGR_PL_Pos)
#define DMA_Channel_CFGR_PL               DMA_Channel_CFGR_PL_Msk                                 /*!< DMA_Channel CFGR: PL Mask               */
#define DMA_Channel_CFGR_MEM2MEM_Pos      14                                                      /*!< DMA_Channel CFGR: MEM2MEM Position      */
#define DMA_Channel_CFGR_MEM2MEM_Msk      (0x01UL << DMA_Channel_CFGR_MEM2MEM_Pos)
#define DMA_Channel_CFGR_MEM2MEM          DMA_Channel_CFGR_MEM2MEM_Msk                            /*!< DMA_Channel CFGR: MEM2MEM Mask          */
/* =========================================================  CNTR  ========================================================== */
#define DMA_Channel_CNTR_NDT_Pos          0                                                       /*!< DMA_Channel CNTR: NDT Position          */
#define DMA_Channel_CNTR_NDT_Msk          (0x0000ffffUL << DMA_Channel_CNTR_NDT_Pos)
#define DMA_Channel_CNTR_NDT              DMA_Channel_CNTR_NDT_Msk                                /*!< DMA_Channel CNTR: NDT Mask              */
/* =========================================================  PADDR  ========================================================= */
#define DMA_Channel_PADDR_PA_Pos          0                                                       /*!< DMA_Channel PADDR: PA Position          */
#define DMA_Channel_PADDR_PA_Msk          (0xffffffffUL << DMA_Channel_PADDR_PA_Pos)
#define DMA_Channel_PADDR_PA              DMA_Channel_PADDR_PA_Msk                                /*!< DMA_Channel PADDR: PA Mask              */
/* =========================================================  MADDR  ========================================================= */
#define DMA_Channel_MADDR_MA_Pos          0                                                       /*!< DMA_Channel MADDR: MA Position          */
#define DMA_Channel_MADDR_MA_Msk          (0xffffffffUL << DMA_Channel_MADDR_MA_Pos)
#define DMA_Channel_MADDR_MA              DMA_Channel_MADDR_MA_Msk                                /*!< DMA_Channel MADDR: MA Mask              */


/* =========================================================================================================================== */
/* ================                                            DVP                                            ================ */
/* =========================================================================================================================== */

/* ==========================================================  CR0  ========================================================== */
#define DVP_CR0_RB_DVP_ENABLE_Pos         0                                                       /*!< DVP CR0: RB_DVP_ENABLE Position         */
#define DVP_CR0_RB_DVP_ENABLE_Msk         (0x01UL << DVP_CR0_RB_DVP_ENABLE_Pos)
#define DVP_CR0_RB_DVP_ENABLE             DVP_CR0_RB_DVP_ENABLE_Msk                               /*!< DVP CR0: RB_DVP_ENABLE Mask             */
#define DVP_CR0_RB_DVP_V_POLAR_Pos        1                                                       /*!< DVP CR0: RB_DVP_V_POLAR Position        */
#define DVP_CR0_RB_DVP_V_POLAR_Msk        (0x01UL << DVP_CR0_RB_DVP_V_POLAR_Pos)
#define DVP_CR0_RB_DVP_V_POLAR            DVP_CR0_RB_DVP_V_POLAR_Msk                              /*!< DVP CR0: RB_DVP_V_POLAR Mask            */
#define DVP_CR0_RB_DVP_H_POLAR_Pos        2                                                       /*!< DVP CR0: RB_DVP_H_POLAR Position        */
#define DVP_CR0_RB_DVP_H_POLAR_Msk        (0x01UL << DVP_CR0_RB_DVP_H_POLAR_Pos)
#define DVP_CR0_RB_DVP_H_POLAR            DVP_CR0_RB_DVP_H_POLAR_Msk                              /*!< DVP CR0: RB_DVP_H_POLAR Mask            */
#define DVP_CR0_RB_DVP_P_POLAR_Pos        3                                                       /*!< DVP CR0: RB_DVP_P_POLAR Position        */
#define DVP_CR0_RB_DVP_P_POLAR_Msk        (0x01UL << DVP_CR0_RB_DVP_P_POLAR_Pos)
#define DVP_CR0_RB_DVP_P_POLAR            DVP_CR0_RB_DVP_P_POLAR_Msk                              /*!< DVP CR0: RB_DVP_P_POLAR Mask            */
#define DVP_CR0_RB_DVP_MSK_DAT_MOD_Pos    4                                                       /*!< DVP CR0: RB_DVP_MSK_DAT_MOD Position    */
#define DVP_CR0_RB_DVP_MSK_DAT_MOD_Msk    (0x03UL << DVP_CR0_RB_DVP_MSK_DAT_MOD_Pos)
#define DVP_CR0_RB_DVP_MSK_DAT_MOD        DVP_CR0_RB_DVP_MSK_DAT_MOD_Msk                          /*!< DVP CR0: RB_DVP_MSK_DAT_MOD Mask        */
#define DVP_CR0_RB_DVP_JPEG_Pos           6                                                       /*!< DVP CR0: RB_DVP_JPEG Position           */
#define DVP_CR0_RB_DVP_JPEG_Msk           (0x01UL << DVP_CR0_RB_DVP_JPEG_Pos)
#define DVP_CR0_RB_DVP_JPEG               DVP_CR0_RB_DVP_JPEG_Msk                                 /*!< DVP CR0: RB_DVP_JPEG Mask               */
/* ==========================================================  CR1  ========================================================== */
#define DVP_CR1_RB_DVP_DMA_ENABLE_Pos     0                                                       /*!< DVP CR1: RB_DVP_DMA_ENABLE Position     */
#define DVP_CR1_RB_DVP_DMA_ENABLE_Msk     (0x01UL << DVP_CR1_RB_DVP_DMA_ENABLE_Pos)
#define DVP_CR1_RB_DVP_DMA_ENABLE         DVP_CR1_RB_DVP_DMA_ENABLE_Msk                           /*!< DVP CR1: RB_DVP_DMA_ENABLE Mask         */
#define DVP_CR1_RB_DVP_ALL_CLR_Pos        1                                                       /*!< DVP CR1: RB_DVP_ALL_CLR Position        */
#define DVP_CR1_RB_DVP_ALL_CLR_Msk        (0x01UL << DVP_CR1_RB_DVP_ALL_CLR_Pos)
#define DVP_CR1_RB_DVP_ALL_CLR            DVP_CR1_RB_DVP_ALL_CLR_Msk                              /*!< DVP CR1: RB_DVP_ALL_CLR Mask            */
#define DVP_CR1_RB_DVP_RCV_CLR_Pos        2                                                       /*!< DVP CR1: RB_DVP_RCV_CLR Position        */
#define DVP_CR1_RB_DVP_RCV_CLR_Msk        (0x01UL << DVP_CR1_RB_DVP_RCV_CLR_Pos)
#define DVP_CR1_RB_DVP_RCV_CLR            DVP_CR1_RB_DVP_RCV_CLR_Msk                              /*!< DVP CR1: RB_DVP_RCV_CLR Mask            */
#define DVP_CR1_RB_DVP_BUF_TOG_Pos        3                                                       /*!< DVP CR1: RB_DVP_BUF_TOG Position        */
#define DVP_CR1_RB_DVP_BUF_TOG_Msk        (0x01UL << DVP_CR1_RB_DVP_BUF_TOG_Pos)
#define DVP_CR1_RB_DVP_BUF_TOG            DVP_CR1_RB_DVP_BUF_TOG_Msk                              /*!< DVP CR1: RB_DVP_BUF_TOG Mask            */
#define DVP_CR1_RB_DVP_CM_Pos             4                                                       /*!< DVP CR1: RB_DVP_CM Position             */
#define DVP_CR1_RB_DVP_CM_Msk             (0x01UL << DVP_CR1_RB_DVP_CM_Pos)
#define DVP_CR1_RB_DVP_CM                 DVP_CR1_RB_DVP_CM_Msk                                   /*!< DVP CR1: RB_DVP_CM Mask                 */
#define DVP_CR1_RB_DVP_CROP_Pos           5                                                       /*!< DVP CR1: RB_DVP_CROP Position           */
#define DVP_CR1_RB_DVP_CROP_Msk           (0x01UL << DVP_CR1_RB_DVP_CROP_Pos)
#define DVP_CR1_RB_DVP_CROP               DVP_CR1_RB_DVP_CROP_Msk                                 /*!< DVP CR1: RB_DVP_CROP Mask               */
#define DVP_CR1_RB_DVP_FCRC_Pos           6                                                       /*!< DVP CR1: RB_DVP_FCRC Position           */
#define DVP_CR1_RB_DVP_FCRC_Msk           (0x03UL << DVP_CR1_RB_DVP_FCRC_Pos)
#define DVP_CR1_RB_DVP_FCRC               DVP_CR1_RB_DVP_FCRC_Msk                                 /*!< DVP CR1: RB_DVP_FCRC Mask               */
/* ==========================================================  IER  ========================================================== */
#define DVP_IER_RB_DVP_IE_STR_FRM_Pos     0                                                       /*!< DVP IER: RB_DVP_IE_STR_FRM Position     */
#define DVP_IER_RB_DVP_IE_STR_FRM_Msk     (0x01UL << DVP_IER_RB_DVP_IE_STR_FRM_Pos)
#define DVP_IER_RB_DVP_IE_STR_FRM         DVP_IER_RB_DVP_IE_STR_FRM_Msk                           /*!< DVP IER: RB_DVP_IE_STR_FRM Mask         */
#define DVP_IER_RB_DVP_IE_ROW_DONE_Pos    1                                                       /*!< DVP IER: RB_DVP_IE_ROW_DONE Position    */
#define DVP_IER_RB_DVP_IE_ROW_DONE_Msk    (0x01UL << DVP_IER_RB_DVP_IE_ROW_DONE_Pos)
#define DVP_IER_RB_DVP_IE_ROW_DONE        DVP_IER_RB_DVP_IE_ROW_DONE_Msk                          /*!< DVP IER: RB_DVP_IE_ROW_DONE Mask        */
#define DVP_IER_RB_DVP_IE_FRM_DONE_Pos    2                                                       /*!< DVP IER: RB_DVP_IE_FRM_DONE Position    */
#define DVP_IER_RB_DVP_IE_FRM_DONE_Msk    (0x01UL << DVP_IER_RB_DVP_IE_FRM_DONE_Pos)
#define DVP_IER_RB_DVP_IE_FRM_DONE        DVP_IER_RB_DVP_IE_FRM_DONE_Msk                          /*!< DVP IER: RB_DVP_IE_FRM_DONE Mask        */
#define DVP_IER_RB_DVP_IE_FIFO_OV_Pos     3                                                       /*!< DVP IER: RB_DVP_IE_FIFO_OV Position     */
#define DVP_IER_RB_DVP_IE_FIFO_OV_Msk     (0x01UL << DVP_IER_RB_DVP_IE_FIFO_OV_Pos)
#define DVP_IER_RB_DVP_IE_FIFO_OV         DVP_IER_RB_DVP_IE_FIFO_OV_Msk                           /*!< DVP IER: RB_DVP_IE_FIFO_OV Mask         */
#define DVP_IER_RB_DVP_IE_STP_FRM_Pos     4                                                       /*!< DVP IER: RB_DVP_IE_STP_FRM Position     */
#define DVP_IER_RB_DVP_IE_STP_FRM_Msk     (0x01UL << DVP_IER_RB_DVP_IE_STP_FRM_Pos)
#define DVP_IER_RB_DVP_IE_STP_FRM         DVP_IER_RB_DVP_IE_STP_FRM_Msk                           /*!< DVP IER: RB_DVP_IE_STP_FRM Mask         */
/* ========================================================  ROW_NUM  ======================================================== */
#define DVP_ROW_NUM_RB_DVP_ROW_NUM_Pos    0                                                       /*!< DVP ROW_NUM: RB_DVP_ROW_NUM Position    */
#define DVP_ROW_NUM_RB_DVP_ROW_NUM_Msk    (0x0000ffffUL << DVP_ROW_NUM_RB_DVP_ROW_NUM_Pos)
#define DVP_ROW_NUM_RB_DVP_ROW_NUM        DVP_ROW_NUM_RB_DVP_ROW_NUM_Msk                          /*!< DVP ROW_NUM: RB_DVP_ROW_NUM Mask        */
/* ========================================================  COL_NUM  ======================================================== */
#define DVP_COL_NUM_RB_DVP_COL_NUM_Pos    0                                                       /*!< DVP COL_NUM: RB_DVP_COL_NUM Position    */
#define DVP_COL_NUM_RB_DVP_COL_NUM_Msk    (0x0000ffffUL << DVP_COL_NUM_RB_DVP_COL_NUM_Pos)
#define DVP_COL_NUM_RB_DVP_COL_NUM        DVP_COL_NUM_RB_DVP_COL_NUM_Msk                          /*!< DVP COL_NUM: RB_DVP_COL_NUM Mask        */
/* =======================================================  DMA_BUF0  ======================================================== */
#define DVP_DMA_BUF0_RB_DVP_DMA_BUF0_Pos  0                                                       /*!< DVP DMA_BUF0: RB_DVP_DMA_BUF0 Position  */
#define DVP_DMA_BUF0_RB_DVP_DMA_BUF0_Msk  (0xffffffffUL << DVP_DMA_BUF0_RB_DVP_DMA_BUF0_Pos)
#define DVP_DMA_BUF0_RB_DVP_DMA_BUF0      DVP_DMA_BUF0_RB_DVP_DMA_BUF0_Msk                        /*!< DVP DMA_BUF0: RB_DVP_DMA_BUF0 Mask      */
/* =======================================================  DMA_BUF1  ======================================================== */
#define DVP_DMA_BUF1_RB_DVP_DMA_BUF1_Pos  0                                                       /*!< DVP DMA_BUF1: RB_DVP_DMA_BUF1 Position  */
#define DVP_DMA_BUF1_RB_DVP_DMA_BUF1_Msk  (0xffffffffUL << DVP_DMA_BUF1_RB_DVP_DMA_BUF1_Pos)
#define DVP_DMA_BUF1_RB_DVP_DMA_BUF1      DVP_DMA_BUF1_RB_DVP_DMA_BUF1_Msk                        /*!< DVP DMA_BUF1: RB_DVP_DMA_BUF1 Mask      */
/* ==========================================================  IFR  ========================================================== */
#define DVP_IFR_RB_DVP_IF_STR_FRM_Pos     0                                                       /*!< DVP IFR: RB_DVP_IF_STR_FRM Position     */
#define DVP_IFR_RB_DVP_IF_STR_FRM_Msk     (0x01UL << DVP_IFR_RB_DVP_IF_STR_FRM_Pos)
#define DVP_IFR_RB_DVP_IF_STR_FRM         DVP_IFR_RB_DVP_IF_STR_FRM_Msk                           /*!< DVP IFR: RB_DVP_IF_STR_FRM Mask         */
#define DVP_IFR_RB_DVP_IF_ROW_DONE_Pos    1                                                       /*!< DVP IFR: RB_DVP_IF_ROW_DONE Position    */
#define DVP_IFR_RB_DVP_IF_ROW_DONE_Msk    (0x01UL << DVP_IFR_RB_DVP_IF_ROW_DONE_Pos)
#define DVP_IFR_RB_DVP_IF_ROW_DONE        DVP_IFR_RB_DVP_IF_ROW_DONE_Msk                          /*!< DVP IFR: RB_DVP_IF_ROW_DONE Mask        */
#define DVP_IFR_RB_DVP_IF_FRM_DONE_Pos    2                                                       /*!< DVP IFR: RB_DVP_IF_FRM_DONE Position    */
#define DVP_IFR_RB_DVP_IF_FRM_DONE_Msk    (0x01UL << DVP_IFR_RB_DVP_IF_FRM_DONE_Pos)
#define DVP_IFR_RB_DVP_IF_FRM_DONE        DVP_IFR_RB_DVP_IF_FRM_DONE_Msk                          /*!< DVP IFR: RB_DVP_IF_FRM_DONE Mask        */
#define DVP_IFR_RB_DVP_IF_FIFO_OV_Pos     3                                                       /*!< DVP IFR: RB_DVP_IF_FIFO_OV Position     */
#define DVP_IFR_RB_DVP_IF_FIFO_OV_Msk     (0x01UL << DVP_IFR_RB_DVP_IF_FIFO_OV_Pos)
#define DVP_IFR_RB_DVP_IF_FIFO_OV         DVP_IFR_RB_DVP_IF_FIFO_OV_Msk                           /*!< DVP IFR: RB_DVP_IF_FIFO_OV Mask         */
#define DVP_IFR_RB_DVP_IF_STP_FRM_Pos     4                                                       /*!< DVP IFR: RB_DVP_IF_STP_FRM Position     */
#define DVP_IFR_RB_DVP_IF_STP_FRM_Msk     (0x01UL << DVP_IFR_RB_DVP_IF_STP_FRM_Pos)
#define DVP_IFR_RB_DVP_IF_STP_FRM         DVP_IFR_RB_DVP_IF_STP_FRM_Msk                           /*!< DVP IFR: RB_DVP_IF_STP_FRM Mask         */
/* ========================================================  STATUS  ========================================================= */
#define DVP_STATUS_RB_DVP_FIFO_RDY_Pos    0                                                       /*!< DVP STATUS: RB_DVP_FIFO_RDY Position    */
#define DVP_STATUS_RB_DVP_FIFO_RDY_Msk    (0x01UL << DVP_STATUS_RB_DVP_FIFO_RDY_Pos)
#define DVP_STATUS_RB_DVP_FIFO_RDY        DVP_STATUS_RB_DVP_FIFO_RDY_Msk                          /*!< DVP STATUS: RB_DVP_FIFO_RDY Mask        */
#define DVP_STATUS_RB_DVP_FIFO_FULL_Pos   1                                                       /*!< DVP STATUS: RB_DVP_FIFO_FULL Position   */
#define DVP_STATUS_RB_DVP_FIFO_FULL_Msk   (0x01UL << DVP_STATUS_RB_DVP_FIFO_FULL_Pos)
#define DVP_STATUS_RB_DVP_FIFO_FULL       DVP_STATUS_RB_DVP_FIFO_FULL_Msk                         /*!< DVP STATUS: RB_DVP_FIFO_FULL Mask       */
#define DVP_STATUS_RB_DVP_FIFO_OV_Pos     2                                                       /*!< DVP STATUS: RB_DVP_FIFO_OV Position     */
#define DVP_STATUS_RB_DVP_FIFO_OV_Msk     (0x01UL << DVP_STATUS_RB_DVP_FIFO_OV_Pos)
#define DVP_STATUS_RB_DVP_FIFO_OV         DVP_STATUS_RB_DVP_FIFO_OV_Msk                           /*!< DVP STATUS: RB_DVP_FIFO_OV Mask         */
#define DVP_STATUS_RB_DVP_MSK_FIFO_CNT_Pos 4                                                      /*!< DVP STATUS: RB_DVP_MSK_FIFO_CNT Position */
#define DVP_STATUS_RB_DVP_MSK_FIFO_CNT_Msk (0x07UL << DVP_STATUS_RB_DVP_MSK_FIFO_CNT_Pos)
#define DVP_STATUS_RB_DVP_MSK_FIFO_CNT    DVP_STATUS_RB_DVP_MSK_FIFO_CNT_Msk                      /*!< DVP STATUS: RB_DVP_MSK_FIFO_CNT Mask    */
/* ========================================================  ROW_CNT  ======================================================== */
#define DVP_ROW_CNT_RB_DVP_ROW_CNT_Pos    0                                                       /*!< DVP ROW_CNT: RB_DVP_ROW_CNT Position    */
#define DVP_ROW_CNT_RB_DVP_ROW_CNT_Msk    (0x0000ffffUL << DVP_ROW_CNT_RB_DVP_ROW_CNT_Pos)
#define DVP_ROW_CNT_RB_DVP_ROW_CNT        DVP_ROW_CNT_RB_DVP_ROW_CNT_Msk                          /*!< DVP ROW_CNT: RB_DVP_ROW_CNT Mask        */
/* ========================================================  HOFFCNT  ======================================================== */
#define DVP_HOFFCNT_RB_DVP_HOFFCNT_Pos    0                                                       /*!< DVP HOFFCNT: RB_DVP_HOFFCNT Position    */
#define DVP_HOFFCNT_RB_DVP_HOFFCNT_Msk    (0x0000ffffUL << DVP_HOFFCNT_RB_DVP_HOFFCNT_Pos)
#define DVP_HOFFCNT_RB_DVP_HOFFCNT        DVP_HOFFCNT_RB_DVP_HOFFCNT_Msk                          /*!< DVP HOFFCNT: RB_DVP_HOFFCNT Mask        */
/* ==========================================================  VST  ========================================================== */
#define DVP_VST_RB_DVP_VST_Pos            0                                                       /*!< DVP VST: RB_DVP_VST Position            */
#define DVP_VST_RB_DVP_VST_Msk            (0x0000ffffUL << DVP_VST_RB_DVP_VST_Pos)
#define DVP_VST_RB_DVP_VST                DVP_VST_RB_DVP_VST_Msk                                  /*!< DVP VST: RB_DVP_VST Mask                */
/* ========================================================  CAPCNT  ========================================================= */
#define DVP_CAPCNT_RB_DVP_CAPCNT_Pos      0                                                       /*!< DVP CAPCNT: RB_DVP_CAPCNT Position      */
#define DVP_CAPCNT_RB_DVP_CAPCNT_Msk      (0x0000ffffUL << DVP_CAPCNT_RB_DVP_CAPCNT_Pos)
#define DVP_CAPCNT_RB_DVP_CAPCNT          DVP_CAPCNT_RB_DVP_CAPCNT_Msk                            /*!< DVP CAPCNT: RB_DVP_CAPCNT Mask          */
/* =========================================================  VLINE  ========================================================= */
#define DVP_VLINE_RB_DVP_VLINE_Pos        0                                                       /*!< DVP VLINE: RB_DVP_VLINE Position        */
#define DVP_VLINE_RB_DVP_VLINE_Msk        (0x0000ffffUL << DVP_VLINE_RB_DVP_VLINE_Pos)
#define DVP_VLINE_RB_DVP_VLINE            DVP_VLINE_RB_DVP_VLINE_Msk                              /*!< DVP VLINE: RB_DVP_VLINE Mask            */
/* ==========================================================  DR  =========================================================== */
#define DVP_DR_RB_DVP_DR_Pos              0                                                       /*!< DVP DR: RB_DVP_DR Position              */
#define DVP_DR_RB_DVP_DR_Msk              (0xffffffffUL << DVP_DR_RB_DVP_DR_Pos)
#define DVP_DR_RB_DVP_DR                  DVP_DR_RB_DVP_DR_Msk                                    /*!< DVP DR: RB_DVP_DR Mask                  */


/* =========================================================================================================================== */
/* ================                                           ESIG                                            ================ */
/* =========================================================================================================================== */

/* ========================================================  FLACAP  ========================================================= */
#define ESIG_FLACAP_F_SIZE_Pos            0                                                       /*!< ESIG FLACAP: F_SIZE Position            */
#define ESIG_FLACAP_F_SIZE_Msk            (0x0000ffffUL << ESIG_FLACAP_F_SIZE_Pos)
#define ESIG_FLACAP_F_SIZE                ESIG_FLACAP_F_SIZE_Msk                                  /*!< ESIG FLACAP: F_SIZE Mask                */
/* ========================================================  UNIID1  ========================================================= */
#define ESIG_UNIID1_U_ID_Pos              0                                                       /*!< ESIG UNIID1: U_ID Position              */
#define ESIG_UNIID1_U_ID_Msk              (0xffffffffUL << ESIG_UNIID1_U_ID_Pos)
#define ESIG_UNIID1_U_ID                  ESIG_UNIID1_U_ID_Msk                                    /*!< ESIG UNIID1: U_ID Mask                  */
/* ========================================================  UNIID2  ========================================================= */
#define ESIG_UNIID2_U_ID_Pos              0                                                       /*!< ESIG UNIID2: U_ID Position              */
#define ESIG_UNIID2_U_ID_Msk              (0xffffffffUL << ESIG_UNIID2_U_ID_Pos)
#define ESIG_UNIID2_U_ID                  ESIG_UNIID2_U_ID_Msk                                    /*!< ESIG UNIID2: U_ID Mask                  */
/* ========================================================  UNIID3  ========================================================= */
#define ESIG_UNIID3_U_ID_Pos              0                                                       /*!< ESIG UNIID3: U_ID Position              */
#define ESIG_UNIID3_U_ID_Msk              (0xffffffffUL << ESIG_UNIID3_U_ID_Pos)
#define ESIG_UNIID3_U_ID                  ESIG_UNIID3_U_ID_Msk                                    /*!< ESIG UNIID3: U_ID Mask                  */


/* =========================================================================================================================== */
/* ================                                       ETHERNET_DMA                                        ================ */
/* =========================================================================================================================== */

/* ========================================================  DMABMR  ========================================================= */
#define ETHERNET_DMA_DMABMR_SR_Pos        0                                                       /*!< ETHERNET_DMA DMABMR: SR Position        */
#define ETHERNET_DMA_DMABMR_SR_Msk        (0x01UL << ETHERNET_DMA_DMABMR_SR_Pos)
#define ETHERNET_DMA_DMABMR_SR            ETHERNET_DMA_DMABMR_SR_Msk                              /*!< ETHERNET_DMA DMABMR: SR Mask            */
#define ETHERNET_DMA_DMABMR_DSL_Pos       2                                                       /*!< ETHERNET_DMA DMABMR: DSL Position       */
#define ETHERNET_DMA_DMABMR_DSL_Msk       (0x1fUL << ETHERNET_DMA_DMABMR_DSL_Pos)
#define ETHERNET_DMA_DMABMR_DSL           ETHERNET_DMA_DMABMR_DSL_Msk                             /*!< ETHERNET_DMA DMABMR: DSL Mask           */
/* ========================================================  DMATPDR  ======================================================== */
#define ETHERNET_DMA_DMATPDR_TPDR_Pos     0                                                       /*!< ETHERNET_DMA DMATPDR: TPDR Position     */
#define ETHERNET_DMA_DMATPDR_TPDR_Msk     (0xffffffffUL << ETHERNET_DMA_DMATPDR_TPDR_Pos)
#define ETHERNET_DMA_DMATPDR_TPDR         ETHERNET_DMA_DMATPDR_TPDR_Msk                           /*!< ETHERNET_DMA DMATPDR: TPDR Mask         */
/* ========================================================  DMARPDR  ======================================================== */
#define ETHERNET_DMA_DMARPDR_RPDR_Pos     0                                                       /*!< ETHERNET_DMA DMARPDR: RPDR Position     */
#define ETHERNET_DMA_DMARPDR_RPDR_Msk     (0xffffffffUL << ETHERNET_DMA_DMARPDR_RPDR_Pos)
#define ETHERNET_DMA_DMARPDR_RPDR         ETHERNET_DMA_DMARPDR_RPDR_Msk                           /*!< ETHERNET_DMA DMARPDR: RPDR Mask         */
/* =======================================================  DMARDLAR  ======================================================== */
#define ETHERNET_DMA_DMARDLAR_RDLAR_Pos   0                                                       /*!< ETHERNET_DMA DMARDLAR: RDLAR Position   */
#define ETHERNET_DMA_DMARDLAR_RDLAR_Msk   (0xffffffffUL << ETHERNET_DMA_DMARDLAR_RDLAR_Pos)
#define ETHERNET_DMA_DMARDLAR_RDLAR       ETHERNET_DMA_DMARDLAR_RDLAR_Msk                         /*!< ETHERNET_DMA DMARDLAR: RDLAR Mask       */
/* =======================================================  DMATDLAR  ======================================================== */
#define ETHERNET_DMA_DMATDLAR_TDLAR_Pos   0                                                       /*!< ETHERNET_DMA DMATDLAR: TDLAR Position   */
#define ETHERNET_DMA_DMATDLAR_TDLAR_Msk   (0xffffffffUL << ETHERNET_DMA_DMATDLAR_TDLAR_Pos)
#define ETHERNET_DMA_DMATDLAR_TDLAR       ETHERNET_DMA_DMATDLAR_TDLAR_Msk                         /*!< ETHERNET_DMA DMATDLAR: TDLAR Mask       */
/* =========================================================  DMASR  ========================================================= */
#define ETHERNET_DMA_DMASR_TS_Pos         0                                                       /*!< ETHERNET_DMA DMASR: TS Position         */
#define ETHERNET_DMA_DMASR_TS_Msk         (0x01UL << ETHERNET_DMA_DMASR_TS_Pos)
#define ETHERNET_DMA_DMASR_TS             ETHERNET_DMA_DMASR_TS_Msk                               /*!< ETHERNET_DMA DMASR: TS Mask             */
#define ETHERNET_DMA_DMASR_TPSS_Pos       1                                                       /*!< ETHERNET_DMA DMASR: TPSS Position       */
#define ETHERNET_DMA_DMASR_TPSS_Msk       (0x01UL << ETHERNET_DMA_DMASR_TPSS_Pos)
#define ETHERNET_DMA_DMASR_TPSS           ETHERNET_DMA_DMASR_TPSS_Msk                             /*!< ETHERNET_DMA DMASR: TPSS Mask           */
#define ETHERNET_DMA_DMASR_TBUS_Pos       2                                                       /*!< ETHERNET_DMA DMASR: TBUS Position       */
#define ETHERNET_DMA_DMASR_TBUS_Msk       (0x01UL << ETHERNET_DMA_DMASR_TBUS_Pos)
#define ETHERNET_DMA_DMASR_TBUS           ETHERNET_DMA_DMASR_TBUS_Msk                             /*!< ETHERNET_DMA DMASR: TBUS Mask           */
#define ETHERNET_DMA_DMASR_TJTS_Pos       3                                                       /*!< ETHERNET_DMA DMASR: TJTS Position       */
#define ETHERNET_DMA_DMASR_TJTS_Msk       (0x01UL << ETHERNET_DMA_DMASR_TJTS_Pos)
#define ETHERNET_DMA_DMASR_TJTS           ETHERNET_DMA_DMASR_TJTS_Msk                             /*!< ETHERNET_DMA DMASR: TJTS Mask           */
#define ETHERNET_DMA_DMASR_ROS_Pos        4                                                       /*!< ETHERNET_DMA DMASR: ROS Position        */
#define ETHERNET_DMA_DMASR_ROS_Msk        (0x01UL << ETHERNET_DMA_DMASR_ROS_Pos)
#define ETHERNET_DMA_DMASR_ROS            ETHERNET_DMA_DMASR_ROS_Msk                              /*!< ETHERNET_DMA DMASR: ROS Mask            */
#define ETHERNET_DMA_DMASR_TUS_Pos        5                                                       /*!< ETHERNET_DMA DMASR: TUS Position        */
#define ETHERNET_DMA_DMASR_TUS_Msk        (0x01UL << ETHERNET_DMA_DMASR_TUS_Pos)
#define ETHERNET_DMA_DMASR_TUS            ETHERNET_DMA_DMASR_TUS_Msk                              /*!< ETHERNET_DMA DMASR: TUS Mask            */
#define ETHERNET_DMA_DMASR_RS_Pos         6                                                       /*!< ETHERNET_DMA DMASR: RS Position         */
#define ETHERNET_DMA_DMASR_RS_Msk         (0x01UL << ETHERNET_DMA_DMASR_RS_Pos)
#define ETHERNET_DMA_DMASR_RS             ETHERNET_DMA_DMASR_RS_Msk                               /*!< ETHERNET_DMA DMASR: RS Mask             */
#define ETHERNET_DMA_DMASR_RBUS_Pos       7                                                       /*!< ETHERNET_DMA DMASR: RBUS Position       */
#define ETHERNET_DMA_DMASR_RBUS_Msk       (0x01UL << ETHERNET_DMA_DMASR_RBUS_Pos)
#define ETHERNET_DMA_DMASR_RBUS           ETHERNET_DMA_DMASR_RBUS_Msk                             /*!< ETHERNET_DMA DMASR: RBUS Mask           */
#define ETHERNET_DMA_DMASR_RPSS_Pos       8                                                       /*!< ETHERNET_DMA DMASR: RPSS Position       */
#define ETHERNET_DMA_DMASR_RPSS_Msk       (0x01UL << ETHERNET_DMA_DMASR_RPSS_Pos)
#define ETHERNET_DMA_DMASR_RPSS           ETHERNET_DMA_DMASR_RPSS_Msk                             /*!< ETHERNET_DMA DMASR: RPSS Mask           */
#define ETHERNET_DMA_DMASR_PWTS_Pos       9                                                       /*!< ETHERNET_DMA DMASR: PWTS Position       */
#define ETHERNET_DMA_DMASR_PWTS_Msk       (0x01UL << ETHERNET_DMA_DMASR_PWTS_Pos)
#define ETHERNET_DMA_DMASR_PWTS           ETHERNET_DMA_DMASR_PWTS_Msk                             /*!< ETHERNET_DMA DMASR: PWTS Mask           */
#define ETHERNET_DMA_DMASR_ETS_Pos        10                                                      /*!< ETHERNET_DMA DMASR: ETS Position        */
#define ETHERNET_DMA_DMASR_ETS_Msk        (0x01UL << ETHERNET_DMA_DMASR_ETS_Pos)
#define ETHERNET_DMA_DMASR_ETS            ETHERNET_DMA_DMASR_ETS_Msk                              /*!< ETHERNET_DMA DMASR: ETS Mask            */
#define ETHERNET_DMA_DMASR_PHYLINK_SR_Pos 11                                                      /*!< ETHERNET_DMA DMASR: PHYLINK_SR Position */
#define ETHERNET_DMA_DMASR_PHYLINK_SR_Msk (0x01UL << ETHERNET_DMA_DMASR_PHYLINK_SR_Pos)
#define ETHERNET_DMA_DMASR_PHYLINK_SR     ETHERNET_DMA_DMASR_PHYLINK_SR_Msk                       /*!< ETHERNET_DMA DMASR: PHYLINK_SR Mask     */
#define ETHERNET_DMA_DMASR_ERS_Pos        14                                                      /*!< ETHERNET_DMA DMASR: ERS Position        */
#define ETHERNET_DMA_DMASR_ERS_Msk        (0x01UL << ETHERNET_DMA_DMASR_ERS_Pos)
#define ETHERNET_DMA_DMASR_ERS            ETHERNET_DMA_DMASR_ERS_Msk                              /*!< ETHERNET_DMA DMASR: ERS Mask            */
#define ETHERNET_DMA_DMASR_AIS_Pos        15                                                      /*!< ETHERNET_DMA DMASR: AIS Position        */
#define ETHERNET_DMA_DMASR_AIS_Msk        (0x01UL << ETHERNET_DMA_DMASR_AIS_Pos)
#define ETHERNET_DMA_DMASR_AIS            ETHERNET_DMA_DMASR_AIS_Msk                              /*!< ETHERNET_DMA DMASR: AIS Mask            */
#define ETHERNET_DMA_DMASR_NIS_Pos        16                                                      /*!< ETHERNET_DMA DMASR: NIS Position        */
#define ETHERNET_DMA_DMASR_NIS_Msk        (0x01UL << ETHERNET_DMA_DMASR_NIS_Pos)
#define ETHERNET_DMA_DMASR_NIS            ETHERNET_DMA_DMASR_NIS_Msk                              /*!< ETHERNET_DMA DMASR: NIS Mask            */
#define ETHERNET_DMA_DMASR_RPS_Pos        17                                                      /*!< ETHERNET_DMA DMASR: RPS Position        */
#define ETHERNET_DMA_DMASR_RPS_Msk        (0x07UL << ETHERNET_DMA_DMASR_RPS_Pos)
#define ETHERNET_DMA_DMASR_RPS            ETHERNET_DMA_DMASR_RPS_Msk                              /*!< ETHERNET_DMA DMASR: RPS Mask            */
#define ETHERNET_DMA_DMASR_TPS_Pos        20                                                      /*!< ETHERNET_DMA DMASR: TPS Position        */
#define ETHERNET_DMA_DMASR_TPS_Msk        (0x07UL << ETHERNET_DMA_DMASR_TPS_Pos)
#define ETHERNET_DMA_DMASR_TPS            ETHERNET_DMA_DMASR_TPS_Msk                              /*!< ETHERNET_DMA DMASR: TPS Mask            */
#define ETHERNET_DMA_DMASR_EBS_Pos        23                                                      /*!< ETHERNET_DMA DMASR: EBS Position        */
#define ETHERNET_DMA_DMASR_EBS_Msk        (0x07UL << ETHERNET_DMA_DMASR_EBS_Pos)
#define ETHERNET_DMA_DMASR_EBS            ETHERNET_DMA_DMASR_EBS_Msk                              /*!< ETHERNET_DMA DMASR: EBS Mask            */
#define ETHERNET_DMA_DMASR_MMCS_Pos       27                                                      /*!< ETHERNET_DMA DMASR: MMCS Position       */
#define ETHERNET_DMA_DMASR_MMCS_Msk       (0x01UL << ETHERNET_DMA_DMASR_MMCS_Pos)
#define ETHERNET_DMA_DMASR_MMCS           ETHERNET_DMA_DMASR_MMCS_Msk                             /*!< ETHERNET_DMA DMASR: MMCS Mask           */
#define ETHERNET_DMA_DMASR_TSTS_Pos       29                                                      /*!< ETHERNET_DMA DMASR: TSTS Position       */
#define ETHERNET_DMA_DMASR_TSTS_Msk       (0x01UL << ETHERNET_DMA_DMASR_TSTS_Pos)
#define ETHERNET_DMA_DMASR_TSTS           ETHERNET_DMA_DMASR_TSTS_Msk                             /*!< ETHERNET_DMA DMASR: TSTS Mask           */
/* ========================================================  DMAOMR  ========================================================= */
#define ETHERNET_DMA_DMAOMR_SR_Pos        1                                                       /*!< ETHERNET_DMA DMAOMR: SR Position        */
#define ETHERNET_DMA_DMAOMR_SR_Msk        (0x01UL << ETHERNET_DMA_DMAOMR_SR_Pos)
#define ETHERNET_DMA_DMAOMR_SR            ETHERNET_DMA_DMAOMR_SR_Msk                              /*!< ETHERNET_DMA DMAOMR: SR Mask            */
#define ETHERNET_DMA_DMAOMR_FUGF_Pos      6                                                       /*!< ETHERNET_DMA DMAOMR: FUGF Position      */
#define ETHERNET_DMA_DMAOMR_FUGF_Msk      (0x01UL << ETHERNET_DMA_DMAOMR_FUGF_Pos)
#define ETHERNET_DMA_DMAOMR_FUGF          ETHERNET_DMA_DMAOMR_FUGF_Msk                            /*!< ETHERNET_DMA DMAOMR: FUGF Mask          */
#define ETHERNET_DMA_DMAOMR_FEF_Pos       7                                                       /*!< ETHERNET_DMA DMAOMR: FEF Position       */
#define ETHERNET_DMA_DMAOMR_FEF_Msk       (0x01UL << ETHERNET_DMA_DMAOMR_FEF_Pos)
#define ETHERNET_DMA_DMAOMR_FEF           ETHERNET_DMA_DMAOMR_FEF_Msk                             /*!< ETHERNET_DMA DMAOMR: FEF Mask           */
#define ETHERNET_DMA_DMAOMR_ST_Pos        13                                                      /*!< ETHERNET_DMA DMAOMR: ST Position        */
#define ETHERNET_DMA_DMAOMR_ST_Msk        (0x01UL << ETHERNET_DMA_DMAOMR_ST_Pos)
#define ETHERNET_DMA_DMAOMR_ST            ETHERNET_DMA_DMAOMR_ST_Msk                              /*!< ETHERNET_DMA DMAOMR: ST Mask            */
#define ETHERNET_DMA_DMAOMR_FTF_Pos       20                                                      /*!< ETHERNET_DMA DMAOMR: FTF Position       */
#define ETHERNET_DMA_DMAOMR_FTF_Msk       (0x01UL << ETHERNET_DMA_DMAOMR_FTF_Pos)
#define ETHERNET_DMA_DMAOMR_FTF           ETHERNET_DMA_DMAOMR_FTF_Msk                             /*!< ETHERNET_DMA DMAOMR: FTF Mask           */
#define ETHERNET_DMA_DMAOMR_TSF_Pos       21                                                      /*!< ETHERNET_DMA DMAOMR: TSF Position       */
#define ETHERNET_DMA_DMAOMR_TSF_Msk       (0x01UL << ETHERNET_DMA_DMAOMR_TSF_Pos)
#define ETHERNET_DMA_DMAOMR_TSF           ETHERNET_DMA_DMAOMR_TSF_Msk                             /*!< ETHERNET_DMA DMAOMR: TSF Mask           */
#define ETHERNET_DMA_DMAOMR_DTCEFD_Pos    26                                                      /*!< ETHERNET_DMA DMAOMR: DTCEFD Position    */
#define ETHERNET_DMA_DMAOMR_DTCEFD_Msk    (0x01UL << ETHERNET_DMA_DMAOMR_DTCEFD_Pos)
#define ETHERNET_DMA_DMAOMR_DTCEFD        ETHERNET_DMA_DMAOMR_DTCEFD_Msk                          /*!< ETHERNET_DMA DMAOMR: DTCEFD Mask        */
/* ========================================================  DMAIER  ========================================================= */
#define ETHERNET_DMA_DMAIER_TIE_Pos       0                                                       /*!< ETHERNET_DMA DMAIER: TIE Position       */
#define ETHERNET_DMA_DMAIER_TIE_Msk       (0x01UL << ETHERNET_DMA_DMAIER_TIE_Pos)
#define ETHERNET_DMA_DMAIER_TIE           ETHERNET_DMA_DMAIER_TIE_Msk                             /*!< ETHERNET_DMA DMAIER: TIE Mask           */
#define ETHERNET_DMA_DMAIER_TPSIE_Pos     1                                                       /*!< ETHERNET_DMA DMAIER: TPSIE Position     */
#define ETHERNET_DMA_DMAIER_TPSIE_Msk     (0x01UL << ETHERNET_DMA_DMAIER_TPSIE_Pos)
#define ETHERNET_DMA_DMAIER_TPSIE         ETHERNET_DMA_DMAIER_TPSIE_Msk                           /*!< ETHERNET_DMA DMAIER: TPSIE Mask         */
#define ETHERNET_DMA_DMAIER_TBUIE_Pos     2                                                       /*!< ETHERNET_DMA DMAIER: TBUIE Position     */
#define ETHERNET_DMA_DMAIER_TBUIE_Msk     (0x01UL << ETHERNET_DMA_DMAIER_TBUIE_Pos)
#define ETHERNET_DMA_DMAIER_TBUIE         ETHERNET_DMA_DMAIER_TBUIE_Msk                           /*!< ETHERNET_DMA DMAIER: TBUIE Mask         */
#define ETHERNET_DMA_DMAIER_TJTIE_Pos     3                                                       /*!< ETHERNET_DMA DMAIER: TJTIE Position     */
#define ETHERNET_DMA_DMAIER_TJTIE_Msk     (0x01UL << ETHERNET_DMA_DMAIER_TJTIE_Pos)
#define ETHERNET_DMA_DMAIER_TJTIE         ETHERNET_DMA_DMAIER_TJTIE_Msk                           /*!< ETHERNET_DMA DMAIER: TJTIE Mask         */
#define ETHERNET_DMA_DMAIER_ROIE_Pos      4                                                       /*!< ETHERNET_DMA DMAIER: ROIE Position      */
#define ETHERNET_DMA_DMAIER_ROIE_Msk      (0x01UL << ETHERNET_DMA_DMAIER_ROIE_Pos)
#define ETHERNET_DMA_DMAIER_ROIE          ETHERNET_DMA_DMAIER_ROIE_Msk                            /*!< ETHERNET_DMA DMAIER: ROIE Mask          */
#define ETHERNET_DMA_DMAIER_TUIE_Pos      5                                                       /*!< ETHERNET_DMA DMAIER: TUIE Position      */
#define ETHERNET_DMA_DMAIER_TUIE_Msk      (0x01UL << ETHERNET_DMA_DMAIER_TUIE_Pos)
#define ETHERNET_DMA_DMAIER_TUIE          ETHERNET_DMA_DMAIER_TUIE_Msk                            /*!< ETHERNET_DMA DMAIER: TUIE Mask          */
#define ETHERNET_DMA_DMAIER_RIE_Pos       6                                                       /*!< ETHERNET_DMA DMAIER: RIE Position       */
#define ETHERNET_DMA_DMAIER_RIE_Msk       (0x01UL << ETHERNET_DMA_DMAIER_RIE_Pos)
#define ETHERNET_DMA_DMAIER_RIE           ETHERNET_DMA_DMAIER_RIE_Msk                             /*!< ETHERNET_DMA DMAIER: RIE Mask           */
#define ETHERNET_DMA_DMAIER_RBUIE_Pos     7                                                       /*!< ETHERNET_DMA DMAIER: RBUIE Position     */
#define ETHERNET_DMA_DMAIER_RBUIE_Msk     (0x01UL << ETHERNET_DMA_DMAIER_RBUIE_Pos)
#define ETHERNET_DMA_DMAIER_RBUIE         ETHERNET_DMA_DMAIER_RBUIE_Msk                           /*!< ETHERNET_DMA DMAIER: RBUIE Mask         */
#define ETHERNET_DMA_DMAIER_RPSIE_Pos     8                                                       /*!< ETHERNET_DMA DMAIER: RPSIE Position     */
#define ETHERNET_DMA_DMAIER_RPSIE_Msk     (0x01UL << ETHERNET_DMA_DMAIER_RPSIE_Pos)
#define ETHERNET_DMA_DMAIER_RPSIE         ETHERNET_DMA_DMAIER_RPSIE_Msk                           /*!< ETHERNET_DMA DMAIER: RPSIE Mask         */
#define ETHERNET_DMA_DMAIER_RWTIE_Pos     9                                                       /*!< ETHERNET_DMA DMAIER: RWTIE Position     */
#define ETHERNET_DMA_DMAIER_RWTIE_Msk     (0x01UL << ETHERNET_DMA_DMAIER_RWTIE_Pos)
#define ETHERNET_DMA_DMAIER_RWTIE         ETHERNET_DMA_DMAIER_RWTIE_Msk                           /*!< ETHERNET_DMA DMAIER: RWTIE Mask         */
#define ETHERNET_DMA_DMAIER_ETIE_Pos      10                                                      /*!< ETHERNET_DMA DMAIER: ETIE Position      */
#define ETHERNET_DMA_DMAIER_ETIE_Msk      (0x01UL << ETHERNET_DMA_DMAIER_ETIE_Pos)
#define ETHERNET_DMA_DMAIER_ETIE          ETHERNET_DMA_DMAIER_ETIE_Msk                            /*!< ETHERNET_DMA DMAIER: ETIE Mask          */
#define ETHERNET_DMA_DMAIER_PHYLINK_IER_Pos 11                                                    /*!< ETHERNET_DMA DMAIER: PHYLINK_IER Position */
#define ETHERNET_DMA_DMAIER_PHYLINK_IER_Msk (0x01UL << ETHERNET_DMA_DMAIER_PHYLINK_IER_Pos)
#define ETHERNET_DMA_DMAIER_PHYLINK_IER   ETHERNET_DMA_DMAIER_PHYLINK_IER_Msk                     /*!< ETHERNET_DMA DMAIER: PHYLINK_IER Mask   */
#define ETHERNET_DMA_DMAIER_ERS_Pos       14                                                      /*!< ETHERNET_DMA DMAIER: ERS Position       */
#define ETHERNET_DMA_DMAIER_ERS_Msk       (0x01UL << ETHERNET_DMA_DMAIER_ERS_Pos)
#define ETHERNET_DMA_DMAIER_ERS           ETHERNET_DMA_DMAIER_ERS_Msk                             /*!< ETHERNET_DMA DMAIER: ERS Mask           */
#define ETHERNET_DMA_DMAIER_AISE_Pos      15                                                      /*!< ETHERNET_DMA DMAIER: AISE Position      */
#define ETHERNET_DMA_DMAIER_AISE_Msk      (0x01UL << ETHERNET_DMA_DMAIER_AISE_Pos)
#define ETHERNET_DMA_DMAIER_AISE          ETHERNET_DMA_DMAIER_AISE_Msk                            /*!< ETHERNET_DMA DMAIER: AISE Mask          */
#define ETHERNET_DMA_DMAIER_NISE_Pos      16                                                      /*!< ETHERNET_DMA DMAIER: NISE Position      */
#define ETHERNET_DMA_DMAIER_NISE_Msk      (0x01UL << ETHERNET_DMA_DMAIER_NISE_Pos)
#define ETHERNET_DMA_DMAIER_NISE          ETHERNET_DMA_DMAIER_NISE_Msk                            /*!< ETHERNET_DMA DMAIER: NISE Mask          */
/* =======================================================  DMAMFBOCR  ======================================================= */
#define ETHERNET_DMA_DMAMFBOCR_MFC_Pos    0                                                       /*!< ETHERNET_DMA DMAMFBOCR: MFC Position    */
#define ETHERNET_DMA_DMAMFBOCR_MFC_Msk    (0x0000ffffUL << ETHERNET_DMA_DMAMFBOCR_MFC_Pos)
#define ETHERNET_DMA_DMAMFBOCR_MFC        ETHERNET_DMA_DMAMFBOCR_MFC_Msk                          /*!< ETHERNET_DMA DMAMFBOCR: MFC Mask        */
#define ETHERNET_DMA_DMAMFBOCR_OMFC_Pos   16                                                      /*!< ETHERNET_DMA DMAMFBOCR: OMFC Position   */
#define ETHERNET_DMA_DMAMFBOCR_OMFC_Msk   (0x01UL << ETHERNET_DMA_DMAMFBOCR_OMFC_Pos)
#define ETHERNET_DMA_DMAMFBOCR_OMFC       ETHERNET_DMA_DMAMFBOCR_OMFC_Msk                         /*!< ETHERNET_DMA DMAMFBOCR: OMFC Mask       */
#define ETHERNET_DMA_DMAMFBOCR_MFA_Pos    17                                                      /*!< ETHERNET_DMA DMAMFBOCR: MFA Position    */
#define ETHERNET_DMA_DMAMFBOCR_MFA_Msk    (0x07ffUL << ETHERNET_DMA_DMAMFBOCR_MFA_Pos)
#define ETHERNET_DMA_DMAMFBOCR_MFA        ETHERNET_DMA_DMAMFBOCR_MFA_Msk                          /*!< ETHERNET_DMA DMAMFBOCR: MFA Mask        */
#define ETHERNET_DMA_DMAMFBOCR_OFOC_Pos   28                                                      /*!< ETHERNET_DMA DMAMFBOCR: OFOC Position   */
#define ETHERNET_DMA_DMAMFBOCR_OFOC_Msk   (0x01UL << ETHERNET_DMA_DMAMFBOCR_OFOC_Pos)
#define ETHERNET_DMA_DMAMFBOCR_OFOC       ETHERNET_DMA_DMAMFBOCR_OFOC_Msk                         /*!< ETHERNET_DMA DMAMFBOCR: OFOC Mask       */
/* =======================================================  DMACHTDR  ======================================================== */
#define ETHERNET_DMA_DMACHTDR_HTDAR_Pos   0                                                       /*!< ETHERNET_DMA DMACHTDR: HTDAR Position   */
#define ETHERNET_DMA_DMACHTDR_HTDAR_Msk   (0xffffffffUL << ETHERNET_DMA_DMACHTDR_HTDAR_Pos)
#define ETHERNET_DMA_DMACHTDR_HTDAR       ETHERNET_DMA_DMACHTDR_HTDAR_Msk                         /*!< ETHERNET_DMA DMACHTDR: HTDAR Mask       */
/* =======================================================  DMACHRDR  ======================================================== */
#define ETHERNET_DMA_DMACHRDR_HRDAR_Pos   0                                                       /*!< ETHERNET_DMA DMACHRDR: HRDAR Position   */
#define ETHERNET_DMA_DMACHRDR_HRDAR_Msk   (0xffffffffUL << ETHERNET_DMA_DMACHRDR_HRDAR_Pos)
#define ETHERNET_DMA_DMACHRDR_HRDAR       ETHERNET_DMA_DMACHRDR_HRDAR_Msk                         /*!< ETHERNET_DMA DMACHRDR: HRDAR Mask       */
/* =======================================================  DMACHTBAR  ======================================================= */
#define ETHERNET_DMA_DMACHTBAR_HTBAR_Pos  0                                                       /*!< ETHERNET_DMA DMACHTBAR: HTBAR Position  */
#define ETHERNET_DMA_DMACHTBAR_HTBAR_Msk  (0xffffffffUL << ETHERNET_DMA_DMACHTBAR_HTBAR_Pos)
#define ETHERNET_DMA_DMACHTBAR_HTBAR      ETHERNET_DMA_DMACHTBAR_HTBAR_Msk                        /*!< ETHERNET_DMA DMACHTBAR: HTBAR Mask      */
/* =======================================================  DMACHRBAR  ======================================================= */
#define ETHERNET_DMA_DMACHRBAR_HRBAP_Pos  0                                                       /*!< ETHERNET_DMA DMACHRBAR: HRBAP Position  */
#define ETHERNET_DMA_DMACHRBAR_HRBAP_Msk  (0xffffffffUL << ETHERNET_DMA_DMACHRBAR_HRBAP_Pos)
#define ETHERNET_DMA_DMACHRBAR_HRBAP      ETHERNET_DMA_DMACHRBAR_HRBAP_Msk                        /*!< ETHERNET_DMA DMACHRBAR: HRBAP Mask      */


/* =========================================================================================================================== */
/* ================                                       ETHERNET_MAC                                        ================ */
/* =========================================================================================================================== */

/* =========================================================  MACCR  ========================================================= */
#define ETHERNET_MAC_MACCR_RE_Pos         2                                                       /*!< ETHERNET_MAC MACCR: RE Position         */
#define ETHERNET_MAC_MACCR_RE_Msk         (0x01UL << ETHERNET_MAC_MACCR_RE_Pos)
#define ETHERNET_MAC_MACCR_RE             ETHERNET_MAC_MACCR_RE_Msk                               /*!< ETHERNET_MAC MACCR: RE Mask             */
#define ETHERNET_MAC_MACCR_TE_Pos         3                                                       /*!< ETHERNET_MAC MACCR: TE Position         */
#define ETHERNET_MAC_MACCR_TE_Msk         (0x01UL << ETHERNET_MAC_MACCR_TE_Pos)
#define ETHERNET_MAC_MACCR_TE             ETHERNET_MAC_MACCR_TE_Msk                               /*!< ETHERNET_MAC MACCR: TE Mask             */
#define ETHERNET_MAC_MACCR_APCS_Pos       7                                                       /*!< ETHERNET_MAC MACCR: APCS Position       */
#define ETHERNET_MAC_MACCR_APCS_Msk       (0x01UL << ETHERNET_MAC_MACCR_APCS_Pos)
#define ETHERNET_MAC_MACCR_APCS           ETHERNET_MAC_MACCR_APCS_Msk                             /*!< ETHERNET_MAC MACCR: APCS Mask           */
#define ETHERNET_MAC_MACCR_IPCO_Pos       10                                                      /*!< ETHERNET_MAC MACCR: IPCO Position       */
#define ETHERNET_MAC_MACCR_IPCO_Msk       (0x01UL << ETHERNET_MAC_MACCR_IPCO_Pos)
#define ETHERNET_MAC_MACCR_IPCO           ETHERNET_MAC_MACCR_IPCO_Msk                             /*!< ETHERNET_MAC MACCR: IPCO Mask           */
#define ETHERNET_MAC_MACCR_DM_Pos         11                                                      /*!< ETHERNET_MAC MACCR: DM Position         */
#define ETHERNET_MAC_MACCR_DM_Msk         (0x01UL << ETHERNET_MAC_MACCR_DM_Pos)
#define ETHERNET_MAC_MACCR_DM             ETHERNET_MAC_MACCR_DM_Msk                               /*!< ETHERNET_MAC MACCR: DM Mask             */
#define ETHERNET_MAC_MACCR_LM_Pos         12                                                      /*!< ETHERNET_MAC MACCR: LM Position         */
#define ETHERNET_MAC_MACCR_LM_Msk         (0x01UL << ETHERNET_MAC_MACCR_LM_Pos)
#define ETHERNET_MAC_MACCR_LM             ETHERNET_MAC_MACCR_LM_Msk                               /*!< ETHERNET_MAC MACCR: LM Mask             */
#define ETHERNET_MAC_MACCR_FES_Pos        14                                                      /*!< ETHERNET_MAC MACCR: FES Position        */
#define ETHERNET_MAC_MACCR_FES_Msk        (0x03UL << ETHERNET_MAC_MACCR_FES_Pos)
#define ETHERNET_MAC_MACCR_FES            ETHERNET_MAC_MACCR_FES_Msk                              /*!< ETHERNET_MAC MACCR: FES Mask            */
#define ETHERNET_MAC_MACCR_IFG_Pos        17                                                      /*!< ETHERNET_MAC MACCR: IFG Position        */
#define ETHERNET_MAC_MACCR_IFG_Msk        (0x07UL << ETHERNET_MAC_MACCR_IFG_Pos)
#define ETHERNET_MAC_MACCR_IFG            ETHERNET_MAC_MACCR_IFG_Msk                              /*!< ETHERNET_MAC MACCR: IFG Mask            */
#define ETHERNET_MAC_MACCR_JD_Pos         22                                                      /*!< ETHERNET_MAC MACCR: JD Position         */
#define ETHERNET_MAC_MACCR_JD_Msk         (0x01UL << ETHERNET_MAC_MACCR_JD_Pos)
#define ETHERNET_MAC_MACCR_JD             ETHERNET_MAC_MACCR_JD_Msk                               /*!< ETHERNET_MAC MACCR: JD Mask             */
#define ETHERNET_MAC_MACCR_WD_Pos         23                                                      /*!< ETHERNET_MAC MACCR: WD Position         */
#define ETHERNET_MAC_MACCR_WD_Msk         (0x01UL << ETHERNET_MAC_MACCR_WD_Pos)
#define ETHERNET_MAC_MACCR_WD             ETHERNET_MAC_MACCR_WD_Msk                               /*!< ETHERNET_MAC MACCR: WD Mask             */
/* ========================================================  MACFFR  ========================================================= */
#define ETHERNET_MAC_MACFFR_PM_Pos        0                                                       /*!< ETHERNET_MAC MACFFR: PM Position        */
#define ETHERNET_MAC_MACFFR_PM_Msk        (0x01UL << ETHERNET_MAC_MACFFR_PM_Pos)
#define ETHERNET_MAC_MACFFR_PM            ETHERNET_MAC_MACFFR_PM_Msk                              /*!< ETHERNET_MAC MACFFR: PM Mask            */
#define ETHERNET_MAC_MACFFR_HU_Pos        1                                                       /*!< ETHERNET_MAC MACFFR: HU Position        */
#define ETHERNET_MAC_MACFFR_HU_Msk        (0x01UL << ETHERNET_MAC_MACFFR_HU_Pos)
#define ETHERNET_MAC_MACFFR_HU            ETHERNET_MAC_MACFFR_HU_Msk                              /*!< ETHERNET_MAC MACFFR: HU Mask            */
#define ETHERNET_MAC_MACFFR_HM_Pos        2                                                       /*!< ETHERNET_MAC MACFFR: HM Position        */
#define ETHERNET_MAC_MACFFR_HM_Msk        (0x01UL << ETHERNET_MAC_MACFFR_HM_Pos)
#define ETHERNET_MAC_MACFFR_HM            ETHERNET_MAC_MACFFR_HM_Msk                              /*!< ETHERNET_MAC MACFFR: HM Mask            */
#define ETHERNET_MAC_MACFFR_DAIF_Pos      3                                                       /*!< ETHERNET_MAC MACFFR: DAIF Position      */
#define ETHERNET_MAC_MACFFR_DAIF_Msk      (0x01UL << ETHERNET_MAC_MACFFR_DAIF_Pos)
#define ETHERNET_MAC_MACFFR_DAIF          ETHERNET_MAC_MACFFR_DAIF_Msk                            /*!< ETHERNET_MAC MACFFR: DAIF Mask          */
#define ETHERNET_MAC_MACFFR_PAM_Pos       4                                                       /*!< ETHERNET_MAC MACFFR: PAM Position       */
#define ETHERNET_MAC_MACFFR_PAM_Msk       (0x01UL << ETHERNET_MAC_MACFFR_PAM_Pos)
#define ETHERNET_MAC_MACFFR_PAM           ETHERNET_MAC_MACFFR_PAM_Msk                             /*!< ETHERNET_MAC MACFFR: PAM Mask           */
#define ETHERNET_MAC_MACFFR_BFD_Pos       5                                                       /*!< ETHERNET_MAC MACFFR: BFD Position       */
#define ETHERNET_MAC_MACFFR_BFD_Msk       (0x01UL << ETHERNET_MAC_MACFFR_BFD_Pos)
#define ETHERNET_MAC_MACFFR_BFD           ETHERNET_MAC_MACFFR_BFD_Msk                             /*!< ETHERNET_MAC MACFFR: BFD Mask           */
#define ETHERNET_MAC_MACFFR_PCF_Pos       6                                                       /*!< ETHERNET_MAC MACFFR: PCF Position       */
#define ETHERNET_MAC_MACFFR_PCF_Msk       (0x03UL << ETHERNET_MAC_MACFFR_PCF_Pos)
#define ETHERNET_MAC_MACFFR_PCF           ETHERNET_MAC_MACFFR_PCF_Msk                             /*!< ETHERNET_MAC MACFFR: PCF Mask           */
#define ETHERNET_MAC_MACFFR_SAIF_Pos      8                                                       /*!< ETHERNET_MAC MACFFR: SAIF Position      */
#define ETHERNET_MAC_MACFFR_SAIF_Msk      (0x01UL << ETHERNET_MAC_MACFFR_SAIF_Pos)
#define ETHERNET_MAC_MACFFR_SAIF          ETHERNET_MAC_MACFFR_SAIF_Msk                            /*!< ETHERNET_MAC MACFFR: SAIF Mask          */
#define ETHERNET_MAC_MACFFR_SAF_Pos       9                                                       /*!< ETHERNET_MAC MACFFR: SAF Position       */
#define ETHERNET_MAC_MACFFR_SAF_Msk       (0x01UL << ETHERNET_MAC_MACFFR_SAF_Pos)
#define ETHERNET_MAC_MACFFR_SAF           ETHERNET_MAC_MACFFR_SAF_Msk                             /*!< ETHERNET_MAC MACFFR: SAF Mask           */
#define ETHERNET_MAC_MACFFR_HPF_Pos       10                                                      /*!< ETHERNET_MAC MACFFR: HPF Position       */
#define ETHERNET_MAC_MACFFR_HPF_Msk       (0x01UL << ETHERNET_MAC_MACFFR_HPF_Pos)
#define ETHERNET_MAC_MACFFR_HPF           ETHERNET_MAC_MACFFR_HPF_Msk                             /*!< ETHERNET_MAC MACFFR: HPF Mask           */
#define ETHERNET_MAC_MACFFR_RA_Pos        31                                                      /*!< ETHERNET_MAC MACFFR: RA Position        */
#define ETHERNET_MAC_MACFFR_RA_Msk        (0x01UL << ETHERNET_MAC_MACFFR_RA_Pos)
#define ETHERNET_MAC_MACFFR_RA            ETHERNET_MAC_MACFFR_RA_Msk                              /*!< ETHERNET_MAC MACFFR: RA Mask            */
/* ========================================================  MACHTHR  ======================================================== */
#define ETHERNET_MAC_MACHTHR_HTH_Pos      0                                                       /*!< ETHERNET_MAC MACHTHR: HTH Position      */
#define ETHERNET_MAC_MACHTHR_HTH_Msk      (0xffffffffUL << ETHERNET_MAC_MACHTHR_HTH_Pos)
#define ETHERNET_MAC_MACHTHR_HTH          ETHERNET_MAC_MACHTHR_HTH_Msk                            /*!< ETHERNET_MAC MACHTHR: HTH Mask          */
/* ========================================================  MACHTLR  ======================================================== */
#define ETHERNET_MAC_MACHTLR_HTL_Pos      0                                                       /*!< ETHERNET_MAC MACHTLR: HTL Position      */
#define ETHERNET_MAC_MACHTLR_HTL_Msk      (0xffffffffUL << ETHERNET_MAC_MACHTLR_HTL_Pos)
#define ETHERNET_MAC_MACHTLR_HTL          ETHERNET_MAC_MACHTLR_HTL_Msk                            /*!< ETHERNET_MAC MACHTLR: HTL Mask          */
/* =======================================================  MACMIIAR  ======================================================== */
#define ETHERNET_MAC_MACMIIAR_MB_Pos      0                                                       /*!< ETHERNET_MAC MACMIIAR: MB Position      */
#define ETHERNET_MAC_MACMIIAR_MB_Msk      (0x01UL << ETHERNET_MAC_MACMIIAR_MB_Pos)
#define ETHERNET_MAC_MACMIIAR_MB          ETHERNET_MAC_MACMIIAR_MB_Msk                            /*!< ETHERNET_MAC MACMIIAR: MB Mask          */
#define ETHERNET_MAC_MACMIIAR_MW_Pos      1                                                       /*!< ETHERNET_MAC MACMIIAR: MW Position      */
#define ETHERNET_MAC_MACMIIAR_MW_Msk      (0x01UL << ETHERNET_MAC_MACMIIAR_MW_Pos)
#define ETHERNET_MAC_MACMIIAR_MW          ETHERNET_MAC_MACMIIAR_MW_Msk                            /*!< ETHERNET_MAC MACMIIAR: MW Mask          */
#define ETHERNET_MAC_MACMIIAR_CR_Pos      2                                                       /*!< ETHERNET_MAC MACMIIAR: CR Position      */
#define ETHERNET_MAC_MACMIIAR_CR_Msk      (0x07UL << ETHERNET_MAC_MACMIIAR_CR_Pos)
#define ETHERNET_MAC_MACMIIAR_CR          ETHERNET_MAC_MACMIIAR_CR_Msk                            /*!< ETHERNET_MAC MACMIIAR: CR Mask          */
#define ETHERNET_MAC_MACMIIAR_MR_Pos      6                                                       /*!< ETHERNET_MAC MACMIIAR: MR Position      */
#define ETHERNET_MAC_MACMIIAR_MR_Msk      (0x1fUL << ETHERNET_MAC_MACMIIAR_MR_Pos)
#define ETHERNET_MAC_MACMIIAR_MR          ETHERNET_MAC_MACMIIAR_MR_Msk                            /*!< ETHERNET_MAC MACMIIAR: MR Mask          */
#define ETHERNET_MAC_MACMIIAR_PA_Pos      11                                                      /*!< ETHERNET_MAC MACMIIAR: PA Position      */
#define ETHERNET_MAC_MACMIIAR_PA_Msk      (0x1fUL << ETHERNET_MAC_MACMIIAR_PA_Pos)
#define ETHERNET_MAC_MACMIIAR_PA          ETHERNET_MAC_MACMIIAR_PA_Msk                            /*!< ETHERNET_MAC MACMIIAR: PA Mask          */
/* =======================================================  MACMIIDR  ======================================================== */
#define ETHERNET_MAC_MACMIIDR_MD_Pos      0                                                       /*!< ETHERNET_MAC MACMIIDR: MD Position      */
#define ETHERNET_MAC_MACMIIDR_MD_Msk      (0x0000ffffUL << ETHERNET_MAC_MACMIIDR_MD_Pos)
#define ETHERNET_MAC_MACMIIDR_MD          ETHERNET_MAC_MACMIIDR_MD_Msk                            /*!< ETHERNET_MAC MACMIIDR: MD Mask          */
/* ========================================================  MACFCR  ========================================================= */
#define ETHERNET_MAC_MACFCR_FCB_Pos       0                                                       /*!< ETHERNET_MAC MACFCR: FCB Position       */
#define ETHERNET_MAC_MACFCR_FCB_Msk       (0x01UL << ETHERNET_MAC_MACFCR_FCB_Pos)
#define ETHERNET_MAC_MACFCR_FCB           ETHERNET_MAC_MACFCR_FCB_Msk                             /*!< ETHERNET_MAC MACFCR: FCB Mask           */
#define ETHERNET_MAC_MACFCR_TFCE_Pos      1                                                       /*!< ETHERNET_MAC MACFCR: TFCE Position      */
#define ETHERNET_MAC_MACFCR_TFCE_Msk      (0x01UL << ETHERNET_MAC_MACFCR_TFCE_Pos)
#define ETHERNET_MAC_MACFCR_TFCE          ETHERNET_MAC_MACFCR_TFCE_Msk                            /*!< ETHERNET_MAC MACFCR: TFCE Mask          */
#define ETHERNET_MAC_MACFCR_RFCE_Pos      2                                                       /*!< ETHERNET_MAC MACFCR: RFCE Position      */
#define ETHERNET_MAC_MACFCR_RFCE_Msk      (0x01UL << ETHERNET_MAC_MACFCR_RFCE_Pos)
#define ETHERNET_MAC_MACFCR_RFCE          ETHERNET_MAC_MACFCR_RFCE_Msk                            /*!< ETHERNET_MAC MACFCR: RFCE Mask          */
#define ETHERNET_MAC_MACFCR_UPFD_Pos      3                                                       /*!< ETHERNET_MAC MACFCR: UPFD Position      */
#define ETHERNET_MAC_MACFCR_UPFD_Msk      (0x01UL << ETHERNET_MAC_MACFCR_UPFD_Pos)
#define ETHERNET_MAC_MACFCR_UPFD          ETHERNET_MAC_MACFCR_UPFD_Msk                            /*!< ETHERNET_MAC MACFCR: UPFD Mask          */
#define ETHERNET_MAC_MACFCR_PT_Pos        16                                                      /*!< ETHERNET_MAC MACFCR: PT Position        */
#define ETHERNET_MAC_MACFCR_PT_Msk        (0x0000ffffUL << ETHERNET_MAC_MACFCR_PT_Pos)
#define ETHERNET_MAC_MACFCR_PT            ETHERNET_MAC_MACFCR_PT_Msk                              /*!< ETHERNET_MAC MACFCR: PT Mask            */
/* =======================================================  MACVLANTR  ======================================================= */
#define ETHERNET_MAC_MACVLANTR_VLANTI_Pos 0                                                       /*!< ETHERNET_MAC MACVLANTR: VLANTI Position */
#define ETHERNET_MAC_MACVLANTR_VLANTI_Msk (0x0000ffffUL << ETHERNET_MAC_MACVLANTR_VLANTI_Pos)
#define ETHERNET_MAC_MACVLANTR_VLANTI     ETHERNET_MAC_MACVLANTR_VLANTI_Msk                       /*!< ETHERNET_MAC MACVLANTR: VLANTI Mask     */
#define ETHERNET_MAC_MACVLANTR_VLANTC_Pos 16                                                      /*!< ETHERNET_MAC MACVLANTR: VLANTC Position */
#define ETHERNET_MAC_MACVLANTR_VLANTC_Msk (0x01UL << ETHERNET_MAC_MACVLANTR_VLANTC_Pos)
#define ETHERNET_MAC_MACVLANTR_VLANTC     ETHERNET_MAC_MACVLANTR_VLANTC_Msk                       /*!< ETHERNET_MAC MACVLANTR: VLANTC Mask     */
/* =======================================================  MACRWUFFR  ======================================================= */
/* =======================================================  MACPMTCSR  ======================================================= */
#define ETHERNET_MAC_MACPMTCSR_PD_Pos     0                                                       /*!< ETHERNET_MAC MACPMTCSR: PD Position     */
#define ETHERNET_MAC_MACPMTCSR_PD_Msk     (0x01UL << ETHERNET_MAC_MACPMTCSR_PD_Pos)
#define ETHERNET_MAC_MACPMTCSR_PD         ETHERNET_MAC_MACPMTCSR_PD_Msk                           /*!< ETHERNET_MAC MACPMTCSR: PD Mask         */
#define ETHERNET_MAC_MACPMTCSR_MPE_Pos    1                                                       /*!< ETHERNET_MAC MACPMTCSR: MPE Position    */
#define ETHERNET_MAC_MACPMTCSR_MPE_Msk    (0x01UL << ETHERNET_MAC_MACPMTCSR_MPE_Pos)
#define ETHERNET_MAC_MACPMTCSR_MPE        ETHERNET_MAC_MACPMTCSR_MPE_Msk                          /*!< ETHERNET_MAC MACPMTCSR: MPE Mask        */
#define ETHERNET_MAC_MACPMTCSR_WFE_Pos    2                                                       /*!< ETHERNET_MAC MACPMTCSR: WFE Position    */
#define ETHERNET_MAC_MACPMTCSR_WFE_Msk    (0x01UL << ETHERNET_MAC_MACPMTCSR_WFE_Pos)
#define ETHERNET_MAC_MACPMTCSR_WFE        ETHERNET_MAC_MACPMTCSR_WFE_Msk                          /*!< ETHERNET_MAC MACPMTCSR: WFE Mask        */
#define ETHERNET_MAC_MACPMTCSR_PHYE_Pos   3                                                       /*!< ETHERNET_MAC MACPMTCSR: PHYE Position   */
#define ETHERNET_MAC_MACPMTCSR_PHYE_Msk   (0x01UL << ETHERNET_MAC_MACPMTCSR_PHYE_Pos)
#define ETHERNET_MAC_MACPMTCSR_PHYE       ETHERNET_MAC_MACPMTCSR_PHYE_Msk                         /*!< ETHERNET_MAC MACPMTCSR: PHYE Mask       */
#define ETHERNET_MAC_MACPMTCSR_MPR_Pos    5                                                       /*!< ETHERNET_MAC MACPMTCSR: MPR Position    */
#define ETHERNET_MAC_MACPMTCSR_MPR_Msk    (0x01UL << ETHERNET_MAC_MACPMTCSR_MPR_Pos)
#define ETHERNET_MAC_MACPMTCSR_MPR        ETHERNET_MAC_MACPMTCSR_MPR_Msk                          /*!< ETHERNET_MAC MACPMTCSR: MPR Mask        */
#define ETHERNET_MAC_MACPMTCSR_WFR_Pos    6                                                       /*!< ETHERNET_MAC MACPMTCSR: WFR Position    */
#define ETHERNET_MAC_MACPMTCSR_WFR_Msk    (0x01UL << ETHERNET_MAC_MACPMTCSR_WFR_Pos)
#define ETHERNET_MAC_MACPMTCSR_WFR        ETHERNET_MAC_MACPMTCSR_WFR_Msk                          /*!< ETHERNET_MAC MACPMTCSR: WFR Mask        */
#define ETHERNET_MAC_MACPMTCSR_PHYR_Pos   7                                                       /*!< ETHERNET_MAC MACPMTCSR: PHYR Position   */
#define ETHERNET_MAC_MACPMTCSR_PHYR_Msk   (0x01UL << ETHERNET_MAC_MACPMTCSR_PHYR_Pos)
#define ETHERNET_MAC_MACPMTCSR_PHYR       ETHERNET_MAC_MACPMTCSR_PHYR_Msk                         /*!< ETHERNET_MAC MACPMTCSR: PHYR Mask       */
#define ETHERNET_MAC_MACPMTCSR_GU_Pos     9                                                       /*!< ETHERNET_MAC MACPMTCSR: GU Position     */
#define ETHERNET_MAC_MACPMTCSR_GU_Msk     (0x01UL << ETHERNET_MAC_MACPMTCSR_GU_Pos)
#define ETHERNET_MAC_MACPMTCSR_GU         ETHERNET_MAC_MACPMTCSR_GU_Msk                           /*!< ETHERNET_MAC MACPMTCSR: GU Mask         */
#define ETHERNET_MAC_MACPMTCSR_WFFRPR_Pos 31                                                      /*!< ETHERNET_MAC MACPMTCSR: WFFRPR Position */
#define ETHERNET_MAC_MACPMTCSR_WFFRPR_Msk (0x01UL << ETHERNET_MAC_MACPMTCSR_WFFRPR_Pos)
#define ETHERNET_MAC_MACPMTCSR_WFFRPR     ETHERNET_MAC_MACPMTCSR_WFFRPR_Msk                       /*!< ETHERNET_MAC MACPMTCSR: WFFRPR Mask     */
/* =========================================================  MACSR  ========================================================= */
#define ETHERNET_MAC_MACSR_PMTS_Pos       3                                                       /*!< ETHERNET_MAC MACSR: PMTS Position       */
#define ETHERNET_MAC_MACSR_PMTS_Msk       (0x01UL << ETHERNET_MAC_MACSR_PMTS_Pos)
#define ETHERNET_MAC_MACSR_PMTS           ETHERNET_MAC_MACSR_PMTS_Msk                             /*!< ETHERNET_MAC MACSR: PMTS Mask           */
#define ETHERNET_MAC_MACSR_MMCS_Pos       4                                                       /*!< ETHERNET_MAC MACSR: MMCS Position       */
#define ETHERNET_MAC_MACSR_MMCS_Msk       (0x01UL << ETHERNET_MAC_MACSR_MMCS_Pos)
#define ETHERNET_MAC_MACSR_MMCS           ETHERNET_MAC_MACSR_MMCS_Msk                             /*!< ETHERNET_MAC MACSR: MMCS Mask           */
#define ETHERNET_MAC_MACSR_MMCRS_Pos      5                                                       /*!< ETHERNET_MAC MACSR: MMCRS Position      */
#define ETHERNET_MAC_MACSR_MMCRS_Msk      (0x01UL << ETHERNET_MAC_MACSR_MMCRS_Pos)
#define ETHERNET_MAC_MACSR_MMCRS          ETHERNET_MAC_MACSR_MMCRS_Msk                            /*!< ETHERNET_MAC MACSR: MMCRS Mask          */
#define ETHERNET_MAC_MACSR_MMCTS_Pos      6                                                       /*!< ETHERNET_MAC MACSR: MMCTS Position      */
#define ETHERNET_MAC_MACSR_MMCTS_Msk      (0x01UL << ETHERNET_MAC_MACSR_MMCTS_Pos)
#define ETHERNET_MAC_MACSR_MMCTS          ETHERNET_MAC_MACSR_MMCTS_Msk                            /*!< ETHERNET_MAC MACSR: MMCTS Mask          */
#define ETHERNET_MAC_MACSR_TSTS_Pos       9                                                       /*!< ETHERNET_MAC MACSR: TSTS Position       */
#define ETHERNET_MAC_MACSR_TSTS_Msk       (0x01UL << ETHERNET_MAC_MACSR_TSTS_Pos)
#define ETHERNET_MAC_MACSR_TSTS           ETHERNET_MAC_MACSR_TSTS_Msk                             /*!< ETHERNET_MAC MACSR: TSTS Mask           */
/* ========================================================  MACIMR  ========================================================= */
#define ETHERNET_MAC_MACIMR_PMTIM_Pos     3                                                       /*!< ETHERNET_MAC MACIMR: PMTIM Position     */
#define ETHERNET_MAC_MACIMR_PMTIM_Msk     (0x01UL << ETHERNET_MAC_MACIMR_PMTIM_Pos)
#define ETHERNET_MAC_MACIMR_PMTIM         ETHERNET_MAC_MACIMR_PMTIM_Msk                           /*!< ETHERNET_MAC MACIMR: PMTIM Mask         */
#define ETHERNET_MAC_MACIMR_TSTIM_Pos     9                                                       /*!< ETHERNET_MAC MACIMR: TSTIM Position     */
#define ETHERNET_MAC_MACIMR_TSTIM_Msk     (0x01UL << ETHERNET_MAC_MACIMR_TSTIM_Pos)
#define ETHERNET_MAC_MACIMR_TSTIM         ETHERNET_MAC_MACIMR_TSTIM_Msk                           /*!< ETHERNET_MAC MACIMR: TSTIM Mask         */
/* ========================================================  MACA0HR  ======================================================== */
#define ETHERNET_MAC_MACA0HR_MACA0H_Pos   0                                                       /*!< ETHERNET_MAC MACA0HR: MACA0H Position   */
#define ETHERNET_MAC_MACA0HR_MACA0H_Msk   (0x0000ffffUL << ETHERNET_MAC_MACA0HR_MACA0H_Pos)
#define ETHERNET_MAC_MACA0HR_MACA0H       ETHERNET_MAC_MACA0HR_MACA0H_Msk                         /*!< ETHERNET_MAC MACA0HR: MACA0H Mask       */
#define ETHERNET_MAC_MACA0HR_MO_Pos       31                                                      /*!< ETHERNET_MAC MACA0HR: MO Position       */
#define ETHERNET_MAC_MACA0HR_MO_Msk       (0x01UL << ETHERNET_MAC_MACA0HR_MO_Pos)
#define ETHERNET_MAC_MACA0HR_MO           ETHERNET_MAC_MACA0HR_MO_Msk                             /*!< ETHERNET_MAC MACA0HR: MO Mask           */
/* ========================================================  MACA0LR  ======================================================== */
#define ETHERNET_MAC_MACA0LR_MACA0L_Pos   0                                                       /*!< ETHERNET_MAC MACA0LR: MACA0L Position   */
#define ETHERNET_MAC_MACA0LR_MACA0L_Msk   (0xffffffffUL << ETHERNET_MAC_MACA0LR_MACA0L_Pos)
#define ETHERNET_MAC_MACA0LR_MACA0L       ETHERNET_MAC_MACA0LR_MACA0L_Msk                         /*!< ETHERNET_MAC MACA0LR: MACA0L Mask       */
/* ========================================================  MACA1HR  ======================================================== */
#define ETHERNET_MAC_MACA1HR_MACA1H_Pos   0                                                       /*!< ETHERNET_MAC MACA1HR: MACA1H Position   */
#define ETHERNET_MAC_MACA1HR_MACA1H_Msk   (0x0000ffffUL << ETHERNET_MAC_MACA1HR_MACA1H_Pos)
#define ETHERNET_MAC_MACA1HR_MACA1H       ETHERNET_MAC_MACA1HR_MACA1H_Msk                         /*!< ETHERNET_MAC MACA1HR: MACA1H Mask       */
#define ETHERNET_MAC_MACA1HR_MBC_Pos      24                                                      /*!< ETHERNET_MAC MACA1HR: MBC Position      */
#define ETHERNET_MAC_MACA1HR_MBC_Msk      (0x3fUL << ETHERNET_MAC_MACA1HR_MBC_Pos)
#define ETHERNET_MAC_MACA1HR_MBC          ETHERNET_MAC_MACA1HR_MBC_Msk                            /*!< ETHERNET_MAC MACA1HR: MBC Mask          */
#define ETHERNET_MAC_MACA1HR_SA_Pos       30                                                      /*!< ETHERNET_MAC MACA1HR: SA Position       */
#define ETHERNET_MAC_MACA1HR_SA_Msk       (0x01UL << ETHERNET_MAC_MACA1HR_SA_Pos)
#define ETHERNET_MAC_MACA1HR_SA           ETHERNET_MAC_MACA1HR_SA_Msk                             /*!< ETHERNET_MAC MACA1HR: SA Mask           */
#define ETHERNET_MAC_MACA1HR_AE_Pos       31                                                      /*!< ETHERNET_MAC MACA1HR: AE Position       */
#define ETHERNET_MAC_MACA1HR_AE_Msk       (0x01UL << ETHERNET_MAC_MACA1HR_AE_Pos)
#define ETHERNET_MAC_MACA1HR_AE           ETHERNET_MAC_MACA1HR_AE_Msk                             /*!< ETHERNET_MAC MACA1HR: AE Mask           */
/* ========================================================  MACA1LR  ======================================================== */
#define ETHERNET_MAC_MACA1LR_MACA1L_Pos   0                                                       /*!< ETHERNET_MAC MACA1LR: MACA1L Position   */
#define ETHERNET_MAC_MACA1LR_MACA1L_Msk   (0xffffffffUL << ETHERNET_MAC_MACA1LR_MACA1L_Pos)
#define ETHERNET_MAC_MACA1LR_MACA1L       ETHERNET_MAC_MACA1LR_MACA1L_Msk                         /*!< ETHERNET_MAC MACA1LR: MACA1L Mask       */
/* ========================================================  MACA2HR  ======================================================== */
#define ETHERNET_MAC_MACA2HR_ETH_MACA2HR_Pos 0                                                    /*!< ETHERNET_MAC MACA2HR: ETH_MACA2HR Position */
#define ETHERNET_MAC_MACA2HR_ETH_MACA2HR_Msk (0x0000ffffUL << ETHERNET_MAC_MACA2HR_ETH_MACA2HR_Pos)
#define ETHERNET_MAC_MACA2HR_ETH_MACA2HR  ETHERNET_MAC_MACA2HR_ETH_MACA2HR_Msk                    /*!< ETHERNET_MAC MACA2HR: ETH_MACA2HR Mask  */
#define ETHERNET_MAC_MACA2HR_MBC_Pos      24                                                      /*!< ETHERNET_MAC MACA2HR: MBC Position      */
#define ETHERNET_MAC_MACA2HR_MBC_Msk      (0x3fUL << ETHERNET_MAC_MACA2HR_MBC_Pos)
#define ETHERNET_MAC_MACA2HR_MBC          ETHERNET_MAC_MACA2HR_MBC_Msk                            /*!< ETHERNET_MAC MACA2HR: MBC Mask          */
#define ETHERNET_MAC_MACA2HR_SA_Pos       30                                                      /*!< ETHERNET_MAC MACA2HR: SA Position       */
#define ETHERNET_MAC_MACA2HR_SA_Msk       (0x01UL << ETHERNET_MAC_MACA2HR_SA_Pos)
#define ETHERNET_MAC_MACA2HR_SA           ETHERNET_MAC_MACA2HR_SA_Msk                             /*!< ETHERNET_MAC MACA2HR: SA Mask           */
#define ETHERNET_MAC_MACA2HR_AE_Pos       31                                                      /*!< ETHERNET_MAC MACA2HR: AE Position       */
#define ETHERNET_MAC_MACA2HR_AE_Msk       (0x01UL << ETHERNET_MAC_MACA2HR_AE_Pos)
#define ETHERNET_MAC_MACA2HR_AE           ETHERNET_MAC_MACA2HR_AE_Msk                             /*!< ETHERNET_MAC MACA2HR: AE Mask           */
/* ========================================================  MACA2LR  ======================================================== */
#define ETHERNET_MAC_MACA2LR_MACA2L_Pos   0                                                       /*!< ETHERNET_MAC MACA2LR: MACA2L Position   */
#define ETHERNET_MAC_MACA2LR_MACA2L_Msk   (0x7fffffffUL << ETHERNET_MAC_MACA2LR_MACA2L_Pos)
#define ETHERNET_MAC_MACA2LR_MACA2L       ETHERNET_MAC_MACA2LR_MACA2L_Msk                         /*!< ETHERNET_MAC MACA2LR: MACA2L Mask       */
/* ========================================================  MACA3HR  ======================================================== */
#define ETHERNET_MAC_MACA3HR_MACA3H_Pos   0                                                       /*!< ETHERNET_MAC MACA3HR: MACA3H Position   */
#define ETHERNET_MAC_MACA3HR_MACA3H_Msk   (0x0000ffffUL << ETHERNET_MAC_MACA3HR_MACA3H_Pos)
#define ETHERNET_MAC_MACA3HR_MACA3H       ETHERNET_MAC_MACA3HR_MACA3H_Msk                         /*!< ETHERNET_MAC MACA3HR: MACA3H Mask       */
#define ETHERNET_MAC_MACA3HR_MBC_Pos      24                                                      /*!< ETHERNET_MAC MACA3HR: MBC Position      */
#define ETHERNET_MAC_MACA3HR_MBC_Msk      (0x3fUL << ETHERNET_MAC_MACA3HR_MBC_Pos)
#define ETHERNET_MAC_MACA3HR_MBC          ETHERNET_MAC_MACA3HR_MBC_Msk                            /*!< ETHERNET_MAC MACA3HR: MBC Mask          */
#define ETHERNET_MAC_MACA3HR_SA_Pos       30                                                      /*!< ETHERNET_MAC MACA3HR: SA Position       */
#define ETHERNET_MAC_MACA3HR_SA_Msk       (0x01UL << ETHERNET_MAC_MACA3HR_SA_Pos)
#define ETHERNET_MAC_MACA3HR_SA           ETHERNET_MAC_MACA3HR_SA_Msk                             /*!< ETHERNET_MAC MACA3HR: SA Mask           */
#define ETHERNET_MAC_MACA3HR_AE_Pos       31                                                      /*!< ETHERNET_MAC MACA3HR: AE Position       */
#define ETHERNET_MAC_MACA3HR_AE_Msk       (0x01UL << ETHERNET_MAC_MACA3HR_AE_Pos)
#define ETHERNET_MAC_MACA3HR_AE           ETHERNET_MAC_MACA3HR_AE_Msk                             /*!< ETHERNET_MAC MACA3HR: AE Mask           */
/* ========================================================  MACA3LR  ======================================================== */
#define ETHERNET_MAC_MACA3LR_MBCA3L_Pos   0                                                       /*!< ETHERNET_MAC MACA3LR: MBCA3L Position   */
#define ETHERNET_MAC_MACA3LR_MBCA3L_Msk   (0xffffffffUL << ETHERNET_MAC_MACA3LR_MBCA3L_Pos)
#define ETHERNET_MAC_MACA3LR_MBCA3L       ETHERNET_MAC_MACA3LR_MBCA3L_Msk                         /*!< ETHERNET_MAC MACA3LR: MBCA3L Mask       */
/* ========================================================  PHY_CR  ========================================================= */
#define ETHERNET_MAC_PHY_CR_PHY_RSTN_Pos  31                                                      /*!< ETHERNET_MAC PHY_CR: PHY_RSTN Position  */
#define ETHERNET_MAC_PHY_CR_PHY_RSTN_Msk  (0x01UL << ETHERNET_MAC_PHY_CR_PHY_RSTN_Pos)
#define ETHERNET_MAC_PHY_CR_PHY_RSTN      ETHERNET_MAC_PHY_CR_PHY_RSTN_Msk                        /*!< ETHERNET_MAC PHY_CR: PHY_RSTN Mask      */
#define ETHERNET_MAC_PHY_CR_PHY_PD_Pos    30                                                      /*!< ETHERNET_MAC PHY_CR: PHY_PD Position    */
#define ETHERNET_MAC_PHY_CR_PHY_PD_Msk    (0x01UL << ETHERNET_MAC_PHY_CR_PHY_PD_Pos)
#define ETHERNET_MAC_PHY_CR_PHY_PD        ETHERNET_MAC_PHY_CR_PHY_PD_Msk                          /*!< ETHERNET_MAC PHY_CR: PHY_PD Mask        */
#define ETHERNET_MAC_PHY_CR_DUPlEX_Pos    10                                                      /*!< ETHERNET_MAC PHY_CR: DUPlEX Position    */
#define ETHERNET_MAC_PHY_CR_DUPlEX_Msk    (0x01UL << ETHERNET_MAC_PHY_CR_DUPlEX_Pos)
#define ETHERNET_MAC_PHY_CR_DUPlEX        ETHERNET_MAC_PHY_CR_DUPlEX_Msk                          /*!< ETHERNET_MAC PHY_CR: DUPlEX Mask        */
#define ETHERNET_MAC_PHY_CR_SPEED_Pos     9                                                       /*!< ETHERNET_MAC PHY_CR: SPEED Position     */
#define ETHERNET_MAC_PHY_CR_SPEED_Msk     (0x01UL << ETHERNET_MAC_PHY_CR_SPEED_Pos)
#define ETHERNET_MAC_PHY_CR_SPEED         ETHERNET_MAC_PHY_CR_SPEED_Msk                           /*!< ETHERNET_MAC PHY_CR: SPEED Mask         */
#define ETHERNET_MAC_PHY_CR_PHYADDR_EN_Pos 7                                                      /*!< ETHERNET_MAC PHY_CR: PHYADDR_EN Position */
#define ETHERNET_MAC_PHY_CR_PHYADDR_EN_Msk (0x01UL << ETHERNET_MAC_PHY_CR_PHYADDR_EN_Pos)
#define ETHERNET_MAC_PHY_CR_PHYADDR_EN    ETHERNET_MAC_PHY_CR_PHYADDR_EN_Msk                      /*!< ETHERNET_MAC PHY_CR: PHYADDR_EN Mask    */
#define ETHERNET_MAC_PHY_CR_REPHYADDR_Pos 0                                                       /*!< ETHERNET_MAC PHY_CR: REPHYADDR Position */
#define ETHERNET_MAC_PHY_CR_REPHYADDR_Msk (0x1fUL << ETHERNET_MAC_PHY_CR_REPHYADDR_Pos)
#define ETHERNET_MAC_PHY_CR_REPHYADDR     ETHERNET_MAC_PHY_CR_REPHYADDR_Msk                       /*!< ETHERNET_MAC PHY_CR: REPHYADDR Mask     */


/* =========================================================================================================================== */
/* ================                                       ETHERNET_MMC                                        ================ */
/* =========================================================================================================================== */

/* =========================================================  MMCCR  ========================================================= */
#define ETHERNET_MMC_MMCCR_CR_Pos         0                                                       /*!< ETHERNET_MMC MMCCR: CR Position         */
#define ETHERNET_MMC_MMCCR_CR_Msk         (0x01UL << ETHERNET_MMC_MMCCR_CR_Pos)
#define ETHERNET_MMC_MMCCR_CR             ETHERNET_MMC_MMCCR_CR_Msk                               /*!< ETHERNET_MMC MMCCR: CR Mask             */
#define ETHERNET_MMC_MMCCR_CSR_Pos        1                                                       /*!< ETHERNET_MMC MMCCR: CSR Position        */
#define ETHERNET_MMC_MMCCR_CSR_Msk        (0x01UL << ETHERNET_MMC_MMCCR_CSR_Pos)
#define ETHERNET_MMC_MMCCR_CSR            ETHERNET_MMC_MMCCR_CSR_Msk                              /*!< ETHERNET_MMC MMCCR: CSR Mask            */
#define ETHERNET_MMC_MMCCR_ROR_Pos        2                                                       /*!< ETHERNET_MMC MMCCR: ROR Position        */
#define ETHERNET_MMC_MMCCR_ROR_Msk        (0x01UL << ETHERNET_MMC_MMCCR_ROR_Pos)
#define ETHERNET_MMC_MMCCR_ROR            ETHERNET_MMC_MMCCR_ROR_Msk                              /*!< ETHERNET_MMC MMCCR: ROR Mask            */
#define ETHERNET_MMC_MMCCR_MCF_Pos        31                                                      /*!< ETHERNET_MMC MMCCR: MCF Position        */
#define ETHERNET_MMC_MMCCR_MCF_Msk        (0x01UL << ETHERNET_MMC_MMCCR_MCF_Pos)
#define ETHERNET_MMC_MMCCR_MCF            ETHERNET_MMC_MMCCR_MCF_Msk                              /*!< ETHERNET_MMC MMCCR: MCF Mask            */
/* ========================================================  MMCRIR  ========================================================= */
#define ETHERNET_MMC_MMCRIR_RFCES_Pos     5                                                       /*!< ETHERNET_MMC MMCRIR: RFCES Position     */
#define ETHERNET_MMC_MMCRIR_RFCES_Msk     (0x01UL << ETHERNET_MMC_MMCRIR_RFCES_Pos)
#define ETHERNET_MMC_MMCRIR_RFCES         ETHERNET_MMC_MMCRIR_RFCES_Msk                           /*!< ETHERNET_MMC MMCRIR: RFCES Mask         */
#define ETHERNET_MMC_MMCRIR_RGUFS_Pos     17                                                      /*!< ETHERNET_MMC MMCRIR: RGUFS Position     */
#define ETHERNET_MMC_MMCRIR_RGUFS_Msk     (0x01UL << ETHERNET_MMC_MMCRIR_RGUFS_Pos)
#define ETHERNET_MMC_MMCRIR_RGUFS         ETHERNET_MMC_MMCRIR_RGUFS_Msk                           /*!< ETHERNET_MMC MMCRIR: RGUFS Mask         */
/* ========================================================  MMCTIR  ========================================================= */
#define ETHERNET_MMC_MMCTIR_TGFS_Pos      21                                                      /*!< ETHERNET_MMC MMCTIR: TGFS Position      */
#define ETHERNET_MMC_MMCTIR_TGFS_Msk      (0x01UL << ETHERNET_MMC_MMCTIR_TGFS_Pos)
#define ETHERNET_MMC_MMCTIR_TGFS          ETHERNET_MMC_MMCTIR_TGFS_Msk                            /*!< ETHERNET_MMC MMCTIR: TGFS Mask          */
#define ETHERNET_MMC_MMCTIR_TGFMSCS_Pos   15                                                      /*!< ETHERNET_MMC MMCTIR: TGFMSCS Position   */
#define ETHERNET_MMC_MMCTIR_TGFMSCS_Msk   (0x01UL << ETHERNET_MMC_MMCTIR_TGFMSCS_Pos)
#define ETHERNET_MMC_MMCTIR_TGFMSCS       ETHERNET_MMC_MMCTIR_TGFMSCS_Msk                         /*!< ETHERNET_MMC MMCTIR: TGFMSCS Mask       */
#define ETHERNET_MMC_MMCTIR_TGFSGS_Pos    14                                                      /*!< ETHERNET_MMC MMCTIR: TGFSGS Position    */
#define ETHERNET_MMC_MMCTIR_TGFSGS_Msk    (0x01UL << ETHERNET_MMC_MMCTIR_TGFSGS_Pos)
#define ETHERNET_MMC_MMCTIR_TGFSGS        ETHERNET_MMC_MMCTIR_TGFSGS_Msk                          /*!< ETHERNET_MMC MMCTIR: TGFSGS Mask        */
/* ========================================================  MMCRIMR  ======================================================== */
#define ETHERNET_MMC_MMCRIMR_RFCEM_Pos    5                                                       /*!< ETHERNET_MMC MMCRIMR: RFCEM Position    */
#define ETHERNET_MMC_MMCRIMR_RFCEM_Msk    (0x01UL << ETHERNET_MMC_MMCRIMR_RFCEM_Pos)
#define ETHERNET_MMC_MMCRIMR_RFCEM        ETHERNET_MMC_MMCRIMR_RFCEM_Msk                          /*!< ETHERNET_MMC MMCRIMR: RFCEM Mask        */
#define ETHERNET_MMC_MMCRIMR_RFAEM_Pos    6                                                       /*!< ETHERNET_MMC MMCRIMR: RFAEM Position    */
#define ETHERNET_MMC_MMCRIMR_RFAEM_Msk    (0x01UL << ETHERNET_MMC_MMCRIMR_RFAEM_Pos)
#define ETHERNET_MMC_MMCRIMR_RFAEM        ETHERNET_MMC_MMCRIMR_RFAEM_Msk                          /*!< ETHERNET_MMC MMCRIMR: RFAEM Mask        */
#define ETHERNET_MMC_MMCRIMR_RGUFM_Pos    17                                                      /*!< ETHERNET_MMC MMCRIMR: RGUFM Position    */
#define ETHERNET_MMC_MMCRIMR_RGUFM_Msk    (0x01UL << ETHERNET_MMC_MMCRIMR_RGUFM_Pos)
#define ETHERNET_MMC_MMCRIMR_RGUFM        ETHERNET_MMC_MMCRIMR_RGUFM_Msk                          /*!< ETHERNET_MMC MMCRIMR: RGUFM Mask        */
/* ========================================================  MMCTIMR  ======================================================== */
#define ETHERNET_MMC_MMCTIMR_TGFM_Pos     21                                                      /*!< ETHERNET_MMC MMCTIMR: TGFM Position     */
#define ETHERNET_MMC_MMCTIMR_TGFM_Msk     (0x01UL << ETHERNET_MMC_MMCTIMR_TGFM_Pos)
#define ETHERNET_MMC_MMCTIMR_TGFM         ETHERNET_MMC_MMCTIMR_TGFM_Msk                           /*!< ETHERNET_MMC MMCTIMR: TGFM Mask         */
#define ETHERNET_MMC_MMCTIMR_TGFMSCM_Pos  15                                                      /*!< ETHERNET_MMC MMCTIMR: TGFMSCM Position  */
#define ETHERNET_MMC_MMCTIMR_TGFMSCM_Msk  (0x01UL << ETHERNET_MMC_MMCTIMR_TGFMSCM_Pos)
#define ETHERNET_MMC_MMCTIMR_TGFMSCM      ETHERNET_MMC_MMCTIMR_TGFMSCM_Msk                        /*!< ETHERNET_MMC MMCTIMR: TGFMSCM Mask      */
#define ETHERNET_MMC_MMCTIMR_TGFSCM_Pos   14                                                      /*!< ETHERNET_MMC MMCTIMR: TGFSCM Position   */
#define ETHERNET_MMC_MMCTIMR_TGFSCM_Msk   (0x01UL << ETHERNET_MMC_MMCTIMR_TGFSCM_Pos)
#define ETHERNET_MMC_MMCTIMR_TGFSCM       ETHERNET_MMC_MMCTIMR_TGFSCM_Msk                         /*!< ETHERNET_MMC MMCTIMR: TGFSCM Mask       */
/* ======================================================  MMCTGFSCCR  ======================================================= */
#define ETHERNET_MMC_MMCTGFSCCR_TGFSCCR_Pos 0                                                     /*!< ETHERNET_MMC MMCTGFSCCR: TGFSCCR Position */
#define ETHERNET_MMC_MMCTGFSCCR_TGFSCCR_Msk (0xffffffffUL << ETHERNET_MMC_MMCTGFSCCR_TGFSCCR_Pos)
#define ETHERNET_MMC_MMCTGFSCCR_TGFSCCR   ETHERNET_MMC_MMCTGFSCCR_TGFSCCR_Msk                     /*!< ETHERNET_MMC MMCTGFSCCR: TGFSCCR Mask   */
/* ======================================================  MMCTGFMSCCR  ====================================================== */
#define ETHERNET_MMC_MMCTGFMSCCR_TGFMSCCR_Pos 0                                                   /*!< ETHERNET_MMC MMCTGFMSCCR: TGFMSCCR Position */
#define ETHERNET_MMC_MMCTGFMSCCR_TGFMSCCR_Msk (0xffffffffUL << ETHERNET_MMC_MMCTGFMSCCR_TGFMSCCR_Pos)
#define ETHERNET_MMC_MMCTGFMSCCR_TGFMSCCR ETHERNET_MMC_MMCTGFMSCCR_TGFMSCCR_Msk                   /*!< ETHERNET_MMC MMCTGFMSCCR: TGFMSCCR Mask */
/* =======================================================  MMCTGFCR  ======================================================== */
#define ETHERNET_MMC_MMCTGFCR_TGFC_Pos    0                                                       /*!< ETHERNET_MMC MMCTGFCR: TGFC Position    */
#define ETHERNET_MMC_MMCTGFCR_TGFC_Msk    (0xffffffffUL << ETHERNET_MMC_MMCTGFCR_TGFC_Pos)
#define ETHERNET_MMC_MMCTGFCR_TGFC        ETHERNET_MMC_MMCTGFCR_TGFC_Msk                          /*!< ETHERNET_MMC MMCTGFCR: TGFC Mask        */
/* =======================================================  MMCRFCECR  ======================================================= */
#define ETHERNET_MMC_MMCRFCECR_RFCFCR_Pos 0                                                       /*!< ETHERNET_MMC MMCRFCECR: RFCFCR Position */
#define ETHERNET_MMC_MMCRFCECR_RFCFCR_Msk (0xffffffffUL << ETHERNET_MMC_MMCRFCECR_RFCFCR_Pos)
#define ETHERNET_MMC_MMCRFCECR_RFCFCR     ETHERNET_MMC_MMCRFCECR_RFCFCR_Msk                       /*!< ETHERNET_MMC MMCRFCECR: RFCFCR Mask     */
/* =======================================================  MMCRFAECR  ======================================================= */
#define ETHERNET_MMC_MMCRFAECR_RFAECR_Pos 0                                                       /*!< ETHERNET_MMC MMCRFAECR: RFAECR Position */
#define ETHERNET_MMC_MMCRFAECR_RFAECR_Msk (0xffffffffUL << ETHERNET_MMC_MMCRFAECR_RFAECR_Pos)
#define ETHERNET_MMC_MMCRFAECR_RFAECR     ETHERNET_MMC_MMCRFAECR_RFAECR_Msk                       /*!< ETHERNET_MMC MMCRFAECR: RFAECR Mask     */
/* =======================================================  MMCRAFCR  ======================================================== */
#define ETHERNET_MMC_MMCRAFCR_RAFCR_Pos   0                                                       /*!< ETHERNET_MMC MMCRAFCR: RAFCR Position   */
#define ETHERNET_MMC_MMCRAFCR_RAFCR_Msk   (0xffffffffUL << ETHERNET_MMC_MMCRAFCR_RAFCR_Pos)
#define ETHERNET_MMC_MMCRAFCR_RAFCR       ETHERNET_MMC_MMCRAFCR_RAFCR_Msk                         /*!< ETHERNET_MMC MMCRAFCR: RAFCR Mask       */
/* =========================================================  STATE  ========================================================= */
#define ETHERNET_MMC_STATE_ETX_STATE_Pos  0                                                       /*!< ETHERNET_MMC STATE: ETX_STATE Position  */
#define ETHERNET_MMC_STATE_ETX_STATE_Msk  (0x07UL << ETHERNET_MMC_STATE_ETX_STATE_Pos)
#define ETHERNET_MMC_STATE_ETX_STATE      ETHERNET_MMC_STATE_ETX_STATE_Msk                        /*!< ETHERNET_MMC STATE: ETX_STATE Mask      */
#define ETHERNET_MMC_STATE_ERX_STATE_Pos  8                                                       /*!< ETHERNET_MMC STATE: ERX_STATE Position  */
#define ETHERNET_MMC_STATE_ERX_STATE_Msk  (0x07UL << ETHERNET_MMC_STATE_ERX_STATE_Pos)
#define ETHERNET_MMC_STATE_ERX_STATE      ETHERNET_MMC_STATE_ERX_STATE_Msk                        /*!< ETHERNET_MMC STATE: ERX_STATE Mask      */
/* =======================================================  MMCRGUFCR  ======================================================= */
#define ETHERNET_MMC_MMCRGUFCR_RGUFC_Pos  0                                                       /*!< ETHERNET_MMC MMCRGUFCR: RGUFC Position  */
#define ETHERNET_MMC_MMCRGUFCR_RGUFC_Msk  (0xffffffffUL << ETHERNET_MMC_MMCRGUFCR_RGUFC_Pos)
#define ETHERNET_MMC_MMCRGUFCR_RGUFC      ETHERNET_MMC_MMCRGUFCR_RGUFC_Msk                        /*!< ETHERNET_MMC MMCRGUFCR: RGUFC Mask      */


/* =========================================================================================================================== */
/* ================                                       ETHERNET_PTP                                        ================ */
/* =========================================================================================================================== */

/* ========================================================  PTPTSCR  ======================================================== */
#define ETHERNET_PTP_PTPTSCR_TSE_Pos      0                                                       /*!< ETHERNET_PTP PTPTSCR: TSE Position      */
#define ETHERNET_PTP_PTPTSCR_TSE_Msk      (0x01UL << ETHERNET_PTP_PTPTSCR_TSE_Pos)
#define ETHERNET_PTP_PTPTSCR_TSE          ETHERNET_PTP_PTPTSCR_TSE_Msk                            /*!< ETHERNET_PTP PTPTSCR: TSE Mask          */
#define ETHERNET_PTP_PTPTSCR_TSFCU_Pos    1                                                       /*!< ETHERNET_PTP PTPTSCR: TSFCU Position    */
#define ETHERNET_PTP_PTPTSCR_TSFCU_Msk    (0x01UL << ETHERNET_PTP_PTPTSCR_TSFCU_Pos)
#define ETHERNET_PTP_PTPTSCR_TSFCU        ETHERNET_PTP_PTPTSCR_TSFCU_Msk                          /*!< ETHERNET_PTP PTPTSCR: TSFCU Mask        */
#define ETHERNET_PTP_PTPTSCR_TSSTI_Pos    2                                                       /*!< ETHERNET_PTP PTPTSCR: TSSTI Position    */
#define ETHERNET_PTP_PTPTSCR_TSSTI_Msk    (0x01UL << ETHERNET_PTP_PTPTSCR_TSSTI_Pos)
#define ETHERNET_PTP_PTPTSCR_TSSTI        ETHERNET_PTP_PTPTSCR_TSSTI_Msk                          /*!< ETHERNET_PTP PTPTSCR: TSSTI Mask        */
#define ETHERNET_PTP_PTPTSCR_TSSTU_Pos    3                                                       /*!< ETHERNET_PTP PTPTSCR: TSSTU Position    */
#define ETHERNET_PTP_PTPTSCR_TSSTU_Msk    (0x01UL << ETHERNET_PTP_PTPTSCR_TSSTU_Pos)
#define ETHERNET_PTP_PTPTSCR_TSSTU        ETHERNET_PTP_PTPTSCR_TSSTU_Msk                          /*!< ETHERNET_PTP PTPTSCR: TSSTU Mask        */
#define ETHERNET_PTP_PTPTSCR_TSITE_Pos    4                                                       /*!< ETHERNET_PTP PTPTSCR: TSITE Position    */
#define ETHERNET_PTP_PTPTSCR_TSITE_Msk    (0x01UL << ETHERNET_PTP_PTPTSCR_TSITE_Pos)
#define ETHERNET_PTP_PTPTSCR_TSITE        ETHERNET_PTP_PTPTSCR_TSITE_Msk                          /*!< ETHERNET_PTP PTPTSCR: TSITE Mask        */
#define ETHERNET_PTP_PTPTSCR_TSARU_Pos    5                                                       /*!< ETHERNET_PTP PTPTSCR: TSARU Position    */
#define ETHERNET_PTP_PTPTSCR_TSARU_Msk    (0x01UL << ETHERNET_PTP_PTPTSCR_TSARU_Pos)
#define ETHERNET_PTP_PTPTSCR_TSARU        ETHERNET_PTP_PTPTSCR_TSARU_Msk                          /*!< ETHERNET_PTP PTPTSCR: TSARU Mask        */
/* ========================================================  PTPSSIR  ======================================================== */
#define ETHERNET_PTP_PTPSSIR_STSSI_Pos    0                                                       /*!< ETHERNET_PTP PTPSSIR: STSSI Position    */
#define ETHERNET_PTP_PTPSSIR_STSSI_Msk    (0x00ffUL << ETHERNET_PTP_PTPSSIR_STSSI_Pos)
#define ETHERNET_PTP_PTPSSIR_STSSI        ETHERNET_PTP_PTPSSIR_STSSI_Msk                          /*!< ETHERNET_PTP PTPSSIR: STSSI Mask        */
/* ========================================================  PTPTSHR  ======================================================== */
#define ETHERNET_PTP_PTPTSHR_STS_Pos      0                                                       /*!< ETHERNET_PTP PTPTSHR: STS Position      */
#define ETHERNET_PTP_PTPTSHR_STS_Msk      (0xffffffffUL << ETHERNET_PTP_PTPTSHR_STS_Pos)
#define ETHERNET_PTP_PTPTSHR_STS          ETHERNET_PTP_PTPTSHR_STS_Msk                            /*!< ETHERNET_PTP PTPTSHR: STS Mask          */
/* ========================================================  PTPTSLR  ======================================================== */
#define ETHERNET_PTP_PTPTSLR_STSS_Pos     0                                                       /*!< ETHERNET_PTP PTPTSLR: STSS Position     */
#define ETHERNET_PTP_PTPTSLR_STSS_Msk     (0x7fffffffUL << ETHERNET_PTP_PTPTSLR_STSS_Pos)
#define ETHERNET_PTP_PTPTSLR_STSS         ETHERNET_PTP_PTPTSLR_STSS_Msk                           /*!< ETHERNET_PTP PTPTSLR: STSS Mask         */
#define ETHERNET_PTP_PTPTSLR_STPNS_Pos    31                                                      /*!< ETHERNET_PTP PTPTSLR: STPNS Position    */
#define ETHERNET_PTP_PTPTSLR_STPNS_Msk    (0x01UL << ETHERNET_PTP_PTPTSLR_STPNS_Pos)
#define ETHERNET_PTP_PTPTSLR_STPNS        ETHERNET_PTP_PTPTSLR_STPNS_Msk                          /*!< ETHERNET_PTP PTPTSLR: STPNS Mask        */
/* =======================================================  PTPTSHUR  ======================================================== */
#define ETHERNET_PTP_PTPTSHUR_TSUS_Pos    0                                                       /*!< ETHERNET_PTP PTPTSHUR: TSUS Position    */
#define ETHERNET_PTP_PTPTSHUR_TSUS_Msk    (0xffffffffUL << ETHERNET_PTP_PTPTSHUR_TSUS_Pos)
#define ETHERNET_PTP_PTPTSHUR_TSUS        ETHERNET_PTP_PTPTSHUR_TSUS_Msk                          /*!< ETHERNET_PTP PTPTSHUR: TSUS Mask        */
/* =======================================================  PTPTSLUR  ======================================================== */
#define ETHERNET_PTP_PTPTSLUR_TSUSS_Pos   0                                                       /*!< ETHERNET_PTP PTPTSLUR: TSUSS Position   */
#define ETHERNET_PTP_PTPTSLUR_TSUSS_Msk   (0xffffffffUL << ETHERNET_PTP_PTPTSLUR_TSUSS_Pos)
#define ETHERNET_PTP_PTPTSLUR_TSUSS       ETHERNET_PTP_PTPTSLUR_TSUSS_Msk                         /*!< ETHERNET_PTP PTPTSLUR: TSUSS Mask       */
/* ========================================================  PTPTSAR  ======================================================== */
#define ETHERNET_PTP_PTPTSAR_TSA_Pos      0                                                       /*!< ETHERNET_PTP PTPTSAR: TSA Position      */
#define ETHERNET_PTP_PTPTSAR_TSA_Msk      (0xffffffffUL << ETHERNET_PTP_PTPTSAR_TSA_Pos)
#define ETHERNET_PTP_PTPTSAR_TSA          ETHERNET_PTP_PTPTSAR_TSA_Msk                            /*!< ETHERNET_PTP PTPTSAR: TSA Mask          */
/* ========================================================  PTPTTHR  ======================================================== */
#define ETHERNET_PTP_PTPTTHR_TTSH_Pos     0                                                       /*!< ETHERNET_PTP PTPTTHR: TTSH Position     */
#define ETHERNET_PTP_PTPTTHR_TTSH_Msk     (0xffffffffUL << ETHERNET_PTP_PTPTTHR_TTSH_Pos)
#define ETHERNET_PTP_PTPTTHR_TTSH         ETHERNET_PTP_PTPTTHR_TTSH_Msk                           /*!< ETHERNET_PTP PTPTTHR: TTSH Mask         */
/* ========================================================  PTPTTLR  ======================================================== */
#define ETHERNET_PTP_PTPTTLR_TTSL_Pos     0                                                       /*!< ETHERNET_PTP PTPTTLR: TTSL Position     */
#define ETHERNET_PTP_PTPTTLR_TTSL_Msk     (0xffffffffUL << ETHERNET_PTP_PTPTTLR_TTSL_Pos)
#define ETHERNET_PTP_PTPTTLR_TTSL         ETHERNET_PTP_PTPTTLR_TTSL_Msk                           /*!< ETHERNET_PTP PTPTTLR: TTSL Mask         */


/* =========================================================================================================================== */
/* ================                                          EXTEND                                           ================ */
/* =========================================================================================================================== */

/* ==========================================================  CTR  ========================================================== */
#define EXTEND_CTR_USBDLS_Pos             0                                                       /*!< EXTEND CTR: USBDLS Position             */
#define EXTEND_CTR_USBDLS_Msk             (0x01UL << EXTEND_CTR_USBDLS_Pos)
#define EXTEND_CTR_USBDLS                 EXTEND_CTR_USBDLS_Msk                                   /*!< EXTEND CTR: USBDLS Mask                 */
#define EXTEND_CTR_USBDPU_Pos             1                                                       /*!< EXTEND CTR: USBDPU Position             */
#define EXTEND_CTR_USBDPU_Msk             (0x01UL << EXTEND_CTR_USBDPU_Pos)
#define EXTEND_CTR_USBDPU                 EXTEND_CTR_USBDPU_Msk                                   /*!< EXTEND CTR: USBDPU Mask                 */
#define EXTEND_CTR_ETH10M_Pos             2                                                       /*!< EXTEND CTR: ETH10M Position             */
#define EXTEND_CTR_ETH10M_Msk             (0x01UL << EXTEND_CTR_ETH10M_Pos)
#define EXTEND_CTR_ETH10M                 EXTEND_CTR_ETH10M_Msk                                   /*!< EXTEND CTR: ETH10M Mask                 */
#define EXTEND_CTR_HSIPRE_Pos             4                                                       /*!< EXTEND CTR: HSIPRE Position             */
#define EXTEND_CTR_HSIPRE_Msk             (0x01UL << EXTEND_CTR_HSIPRE_Pos)
#define EXTEND_CTR_HSIPRE                 EXTEND_CTR_HSIPRE_Msk                                   /*!< EXTEND CTR: HSIPRE Mask                 */
#define EXTEND_CTR_LKUPEN_Pos             6                                                       /*!< EXTEND CTR: LKUPEN Position             */
#define EXTEND_CTR_LKUPEN_Msk             (0x01UL << EXTEND_CTR_LKUPEN_Pos)
#define EXTEND_CTR_LKUPEN                 EXTEND_CTR_LKUPEN_Msk                                   /*!< EXTEND CTR: LKUPEN Mask                 */
#define EXTEND_CTR_LKUPRST_Pos            7                                                       /*!< EXTEND CTR: LKUPRST Position            */
#define EXTEND_CTR_LKUPRST_Msk            (0x01UL << EXTEND_CTR_LKUPRST_Pos)
#define EXTEND_CTR_LKUPRST                EXTEND_CTR_LKUPRST_Msk                                  /*!< EXTEND CTR: LKUPRST Mask                */
#define EXTEND_CTR_ULLDOTRIM_Pos          8                                                       /*!< EXTEND CTR: ULLDOTRIM Position          */
#define EXTEND_CTR_ULLDOTRIM_Msk          (0x03UL << EXTEND_CTR_ULLDOTRIM_Pos)
#define EXTEND_CTR_ULLDOTRIM              EXTEND_CTR_ULLDOTRIM_Msk                                /*!< EXTEND CTR: ULLDOTRIM Mask              */
#define EXTEND_CTR_LDOTRIM_Pos            10                                                       /*!< EXTEND CTR: LDOTRIM Position          */
#define EXTEND_CTR_LDOTRIM_Msk            (0x03UL << EXTEND_CTR_LDOTRIM_Pos)  
#define EXTEND_CTR_LDOTRIM                EXTEND_CTR_LDOTRIM_Msk                                  /*!< EXTEND CTR: LDOTRIM Mask              */
#define EXTEND_CTR_HSEKPLP_Pos           12                                                      /*!< EXTEND CTR: HSEKPLP Position          */
#define EXTEND_CTR_HSEKPLP_Msk           (0x01UL << EXTEND_CTR_HSEKPLP_Pos)
#define EXTEND_CTR_HSEKPLP               EXTEND_CTR_HSEKPLP_Msk                                /*!< EXTEND CTR: HSEKPLP Mask              */

/* =========================================================================================================================== */
/* ================                                           EXTI                                            ================ */
/* =========================================================================================================================== */

/* ========================================================  INTENR  ========================================================= */
#define EXTI_INTENR_MR0_Pos               0                                                       /*!< EXTI INTENR: MR0 Position               */
#define EXTI_INTENR_MR0_Msk               (0x01UL << EXTI_INTENR_MR0_Pos)
#define EXTI_INTENR_MR0                   EXTI_INTENR_MR0_Msk                                     /*!< EXTI INTENR: MR0 Mask                   */
#define EXTI_INTENR_MR1_Pos               1                                                       /*!< EXTI INTENR: MR1 Position               */
#define EXTI_INTENR_MR1_Msk               (0x01UL << EXTI_INTENR_MR1_Pos)
#define EXTI_INTENR_MR1                   EXTI_INTENR_MR1_Msk                                     /*!< EXTI INTENR: MR1 Mask                   */
#define EXTI_INTENR_MR2_Pos               2                                                       /*!< EXTI INTENR: MR2 Position               */
#define EXTI_INTENR_MR2_Msk               (0x01UL << EXTI_INTENR_MR2_Pos)
#define EXTI_INTENR_MR2                   EXTI_INTENR_MR2_Msk                                     /*!< EXTI INTENR: MR2 Mask                   */
#define EXTI_INTENR_MR3_Pos               3                                                       /*!< EXTI INTENR: MR3 Position               */
#define EXTI_INTENR_MR3_Msk               (0x01UL << EXTI_INTENR_MR3_Pos)
#define EXTI_INTENR_MR3                   EXTI_INTENR_MR3_Msk                                     /*!< EXTI INTENR: MR3 Mask                   */
#define EXTI_INTENR_MR4_Pos               4                                                       /*!< EXTI INTENR: MR4 Position               */
#define EXTI_INTENR_MR4_Msk               (0x01UL << EXTI_INTENR_MR4_Pos)
#define EXTI_INTENR_MR4                   EXTI_INTENR_MR4_Msk                                     /*!< EXTI INTENR: MR4 Mask                   */
#define EXTI_INTENR_MR5_Pos               5                                                       /*!< EXTI INTENR: MR5 Position               */
#define EXTI_INTENR_MR5_Msk               (0x01UL << EXTI_INTENR_MR5_Pos)
#define EXTI_INTENR_MR5                   EXTI_INTENR_MR5_Msk                                     /*!< EXTI INTENR: MR5 Mask                   */
#define EXTI_INTENR_MR6_Pos               6                                                       /*!< EXTI INTENR: MR6 Position               */
#define EXTI_INTENR_MR6_Msk               (0x01UL << EXTI_INTENR_MR6_Pos)
#define EXTI_INTENR_MR6                   EXTI_INTENR_MR6_Msk                                     /*!< EXTI INTENR: MR6 Mask                   */
#define EXTI_INTENR_MR7_Pos               7                                                       /*!< EXTI INTENR: MR7 Position               */
#define EXTI_INTENR_MR7_Msk               (0x01UL << EXTI_INTENR_MR7_Pos)
#define EXTI_INTENR_MR7                   EXTI_INTENR_MR7_Msk                                     /*!< EXTI INTENR: MR7 Mask                   */
#define EXTI_INTENR_MR8_Pos               8                                                       /*!< EXTI INTENR: MR8 Position               */
#define EXTI_INTENR_MR8_Msk               (0x01UL << EXTI_INTENR_MR8_Pos)
#define EXTI_INTENR_MR8                   EXTI_INTENR_MR8_Msk                                     /*!< EXTI INTENR: MR8 Mask                   */
#define EXTI_INTENR_MR9_Pos               9                                                       /*!< EXTI INTENR: MR9 Position               */
#define EXTI_INTENR_MR9_Msk               (0x01UL << EXTI_INTENR_MR9_Pos)
#define EXTI_INTENR_MR9                   EXTI_INTENR_MR9_Msk                                     /*!< EXTI INTENR: MR9 Mask                   */
#define EXTI_INTENR_MR10_Pos              10                                                      /*!< EXTI INTENR: MR10 Position              */
#define EXTI_INTENR_MR10_Msk              (0x01UL << EXTI_INTENR_MR10_Pos)
#define EXTI_INTENR_MR10                  EXTI_INTENR_MR10_Msk                                    /*!< EXTI INTENR: MR10 Mask                  */
#define EXTI_INTENR_MR11_Pos              11                                                      /*!< EXTI INTENR: MR11 Position              */
#define EXTI_INTENR_MR11_Msk              (0x01UL << EXTI_INTENR_MR11_Pos)
#define EXTI_INTENR_MR11                  EXTI_INTENR_MR11_Msk                                    /*!< EXTI INTENR: MR11 Mask                  */
#define EXTI_INTENR_MR12_Pos              12                                                      /*!< EXTI INTENR: MR12 Position              */
#define EXTI_INTENR_MR12_Msk              (0x01UL << EXTI_INTENR_MR12_Pos)
#define EXTI_INTENR_MR12                  EXTI_INTENR_MR12_Msk                                    /*!< EXTI INTENR: MR12 Mask                  */
#define EXTI_INTENR_MR13_Pos              13                                                      /*!< EXTI INTENR: MR13 Position              */
#define EXTI_INTENR_MR13_Msk              (0x01UL << EXTI_INTENR_MR13_Pos)
#define EXTI_INTENR_MR13                  EXTI_INTENR_MR13_Msk                                    /*!< EXTI INTENR: MR13 Mask                  */
#define EXTI_INTENR_MR14_Pos              14                                                      /*!< EXTI INTENR: MR14 Position              */
#define EXTI_INTENR_MR14_Msk              (0x01UL << EXTI_INTENR_MR14_Pos)
#define EXTI_INTENR_MR14                  EXTI_INTENR_MR14_Msk                                    /*!< EXTI INTENR: MR14 Mask                  */
#define EXTI_INTENR_MR15_Pos              15                                                      /*!< EXTI INTENR: MR15 Position              */
#define EXTI_INTENR_MR15_Msk              (0x01UL << EXTI_INTENR_MR15_Pos)
#define EXTI_INTENR_MR15                  EXTI_INTENR_MR15_Msk                                    /*!< EXTI INTENR: MR15 Mask                  */
#define EXTI_INTENR_MR16_Pos              16                                                      /*!< EXTI INTENR: MR16 Position              */
#define EXTI_INTENR_MR16_Msk              (0x01UL << EXTI_INTENR_MR16_Pos)
#define EXTI_INTENR_MR16                  EXTI_INTENR_MR16_Msk                                    /*!< EXTI INTENR: MR16 Mask                  */
#define EXTI_INTENR_MR17_Pos              17                                                      /*!< EXTI INTENR: MR17 Position              */
#define EXTI_INTENR_MR17_Msk              (0x01UL << EXTI_INTENR_MR17_Pos)
#define EXTI_INTENR_MR17                  EXTI_INTENR_MR17_Msk                                    /*!< EXTI INTENR: MR17 Mask                  */
#define EXTI_INTENR_MR18_Pos              18                                                      /*!< EXTI INTENR: MR18 Position              */
#define EXTI_INTENR_MR18_Msk              (0x01UL << EXTI_INTENR_MR18_Pos)
#define EXTI_INTENR_MR18                  EXTI_INTENR_MR18_Msk                                    /*!< EXTI INTENR: MR18 Mask                  */
#define EXTI_INTENR_MR19_Pos              19                                                      /*!< EXTI INTENR: MR19 Position              */
#define EXTI_INTENR_MR19_Msk              (0x01UL << EXTI_INTENR_MR19_Pos)
#define EXTI_INTENR_MR19                  EXTI_INTENR_MR19_Msk                                    /*!< EXTI INTENR: MR19 Mask                  */
#define EXTI_INTENR_MR20_Pos              20                                                      /*!< EXTI INTENR: MR20 Position              */
#define EXTI_INTENR_MR20_Msk              (0x01UL << EXTI_INTENR_MR20_Pos)
#define EXTI_INTENR_MR20                  EXTI_INTENR_MR20_Msk                                    /*!< EXTI INTENR: MR20 Mask                  */
#define EXTI_INTENR_MR21_Pos              21                                                      /*!< EXTI INTENR: MR21 Position              */
#define EXTI_INTENR_MR21_Msk              (0x01UL << EXTI_INTENR_MR21_Pos)
#define EXTI_INTENR_MR21                  EXTI_INTENR_MR21_Msk                                    /*!< EXTI INTENR: MR21 Mask                  */

/* =========================================================  EVENR  ========================================================= */
#define EXTI_EVENR_MR0_Pos                0                                                       /*!< EXTI EVENR: MR0 Position                */
#define EXTI_EVENR_MR0_Msk                (0x01UL << EXTI_EVENR_MR0_Pos)
#define EXTI_EVENR_MR0                    EXTI_EVENR_MR0_Msk                                      /*!< EXTI EVENR: MR0 Mask                    */
#define EXTI_EVENR_MR1_Pos                1                                                       /*!< EXTI EVENR: MR1 Position                */
#define EXTI_EVENR_MR1_Msk                (0x01UL << EXTI_EVENR_MR1_Pos)
#define EXTI_EVENR_MR1                    EXTI_EVENR_MR1_Msk                                      /*!< EXTI EVENR: MR1 Mask                    */
#define EXTI_EVENR_MR2_Pos                2                                                       /*!< EXTI EVENR: MR2 Position                */
#define EXTI_EVENR_MR2_Msk                (0x01UL << EXTI_EVENR_MR2_Pos)
#define EXTI_EVENR_MR2                    EXTI_EVENR_MR2_Msk                                      /*!< EXTI EVENR: MR2 Mask                    */
#define EXTI_EVENR_MR3_Pos                3                                                       /*!< EXTI EVENR: MR3 Position                */
#define EXTI_EVENR_MR3_Msk                (0x01UL << EXTI_EVENR_MR3_Pos)
#define EXTI_EVENR_MR3                    EXTI_EVENR_MR3_Msk                                      /*!< EXTI EVENR: MR3 Mask                    */
#define EXTI_EVENR_MR4_Pos                4                                                       /*!< EXTI EVENR: MR4 Position                */
#define EXTI_EVENR_MR4_Msk                (0x01UL << EXTI_EVENR_MR4_Pos)
#define EXTI_EVENR_MR4                    EXTI_EVENR_MR4_Msk                                      /*!< EXTI EVENR: MR4 Mask                    */
#define EXTI_EVENR_MR5_Pos                5                                                       /*!< EXTI EVENR: MR5 Position                */
#define EXTI_EVENR_MR5_Msk                (0x01UL << EXTI_EVENR_MR5_Pos)
#define EXTI_EVENR_MR5                    EXTI_EVENR_MR5_Msk                                      /*!< EXTI EVENR: MR5 Mask                    */
#define EXTI_EVENR_MR6_Pos                6                                                       /*!< EXTI EVENR: MR6 Position                */
#define EXTI_EVENR_MR6_Msk                (0x01UL << EXTI_EVENR_MR6_Pos)
#define EXTI_EVENR_MR6                    EXTI_EVENR_MR6_Msk                                      /*!< EXTI EVENR: MR6 Mask                    */
#define EXTI_EVENR_MR7_Pos                7                                                       /*!< EXTI EVENR: MR7 Position                */
#define EXTI_EVENR_MR7_Msk                (0x01UL << EXTI_EVENR_MR7_Pos)
#define EXTI_EVENR_MR7                    EXTI_EVENR_MR7_Msk                                      /*!< EXTI EVENR: MR7 Mask                    */
#define EXTI_EVENR_MR8_Pos                8                                                       /*!< EXTI EVENR: MR8 Position                */
#define EXTI_EVENR_MR8_Msk                (0x01UL << EXTI_EVENR_MR8_Pos)
#define EXTI_EVENR_MR8                    EXTI_EVENR_MR8_Msk                                      /*!< EXTI EVENR: MR8 Mask                    */
#define EXTI_EVENR_MR9_Pos                9                                                       /*!< EXTI EVENR: MR9 Position                */
#define EXTI_EVENR_MR9_Msk                (0x01UL << EXTI_EVENR_MR9_Pos)
#define EXTI_EVENR_MR9                    EXTI_EVENR_MR9_Msk                                      /*!< EXTI EVENR: MR9 Mask                    */
#define EXTI_EVENR_MR10_Pos               10                                                      /*!< EXTI EVENR: MR10 Position               */
#define EXTI_EVENR_MR10_Msk               (0x01UL << EXTI_EVENR_MR10_Pos)
#define EXTI_EVENR_MR10                   EXTI_EVENR_MR10_Msk                                     /*!< EXTI EVENR: MR10 Mask                   */
#define EXTI_EVENR_MR11_Pos               11                                                      /*!< EXTI EVENR: MR11 Position               */
#define EXTI_EVENR_MR11_Msk               (0x01UL << EXTI_EVENR_MR11_Pos)
#define EXTI_EVENR_MR11                   EXTI_EVENR_MR11_Msk                                     /*!< EXTI EVENR: MR11 Mask                   */
#define EXTI_EVENR_MR12_Pos               12                                                      /*!< EXTI EVENR: MR12 Position               */
#define EXTI_EVENR_MR12_Msk               (0x01UL << EXTI_EVENR_MR12_Pos)
#define EXTI_EVENR_MR12                   EXTI_EVENR_MR12_Msk                                     /*!< EXTI EVENR: MR12 Mask                   */
#define EXTI_EVENR_MR13_Pos               13                                                      /*!< EXTI EVENR: MR13 Position               */
#define EXTI_EVENR_MR13_Msk               (0x01UL << EXTI_EVENR_MR13_Pos)
#define EXTI_EVENR_MR13                   EXTI_EVENR_MR13_Msk                                     /*!< EXTI EVENR: MR13 Mask                   */
#define EXTI_EVENR_MR14_Pos               14                                                      /*!< EXTI EVENR: MR14 Position               */
#define EXTI_EVENR_MR14_Msk               (0x01UL << EXTI_EVENR_MR14_Pos)
#define EXTI_EVENR_MR14                   EXTI_EVENR_MR14_Msk                                     /*!< EXTI EVENR: MR14 Mask                   */
#define EXTI_EVENR_MR15_Pos               15                                                      /*!< EXTI EVENR: MR15 Position               */
#define EXTI_EVENR_MR15_Msk               (0x01UL << EXTI_EVENR_MR15_Pos)
#define EXTI_EVENR_MR15                   EXTI_EVENR_MR15_Msk                                     /*!< EXTI EVENR: MR15 Mask                   */
#define EXTI_EVENR_MR16_Pos               16                                                      /*!< EXTI EVENR: MR16 Position               */
#define EXTI_EVENR_MR16_Msk               (0x01UL << EXTI_EVENR_MR16_Pos)
#define EXTI_EVENR_MR16                   EXTI_EVENR_MR16_Msk                                     /*!< EXTI EVENR: MR16 Mask                   */
#define EXTI_EVENR_MR17_Pos               17                                                      /*!< EXTI EVENR: MR17 Position               */
#define EXTI_EVENR_MR17_Msk               (0x01UL << EXTI_EVENR_MR17_Pos)
#define EXTI_EVENR_MR17                   EXTI_EVENR_MR17_Msk                                     /*!< EXTI EVENR: MR17 Mask                   */
#define EXTI_EVENR_MR18_Pos               18                                                      /*!< EXTI EVENR: MR18 Position               */
#define EXTI_EVENR_MR18_Msk               (0x01UL << EXTI_EVENR_MR18_Pos)
#define EXTI_EVENR_MR18                   EXTI_EVENR_MR18_Msk                                     /*!< EXTI EVENR: MR18 Mask                   */
#define EXTI_EVENR_MR19_Pos               19                                                      /*!< EXTI EVENR: MR19 Position               */
#define EXTI_EVENR_MR19_Msk               (0x01UL << EXTI_EVENR_MR19_Pos)
#define EXTI_EVENR_MR19                   EXTI_EVENR_MR19_Msk                                     /*!< EXTI EVENR: MR19 Mask                   */
#define EXTI_EVENR_MR20_Pos               20                                                      /*!< EXTI EVENR: MR20 Position               */
#define EXTI_EVENR_MR20_Msk               (0x01UL << EXTI_EVENR_MR20_Pos)
#define EXTI_EVENR_MR20                   EXTI_EVENR_MR20_Msk                                     /*!< EXTI EVENR: MR20 Mask                   */
#define EXTI_EVENR_MR21_Pos               21                                                      /*!< EXTI EVENR: MR21 Position               */
#define EXTI_EVENR_MR21_Msk               (0x01UL << EXTI_EVENR_MR21_Pos)
#define EXTI_EVENR_MR21                   EXTI_EVENR_MR21_Msk                                     /*!< EXTI EVENR: MR21 Mask                   */

/* =========================================================  RTENR  ========================================================= */
#define EXTI_RTENR_TR0_Pos                0                                                       /*!< EXTI RTENR: TR0 Position                */
#define EXTI_RTENR_TR0_Msk                (0x01UL << EXTI_RTENR_TR0_Pos)
#define EXTI_RTENR_TR0                    EXTI_RTENR_TR0_Msk                                      /*!< EXTI RTENR: TR0 Mask                    */
#define EXTI_RTENR_TR1_Pos                1                                                       /*!< EXTI RTENR: TR1 Position                */
#define EXTI_RTENR_TR1_Msk                (0x01UL << EXTI_RTENR_TR1_Pos)
#define EXTI_RTENR_TR1                    EXTI_RTENR_TR1_Msk                                      /*!< EXTI RTENR: TR1 Mask                    */
#define EXTI_RTENR_TR2_Pos                2                                                       /*!< EXTI RTENR: TR2 Position                */
#define EXTI_RTENR_TR2_Msk                (0x01UL << EXTI_RTENR_TR2_Pos)
#define EXTI_RTENR_TR2                    EXTI_RTENR_TR2_Msk                                      /*!< EXTI RTENR: TR2 Mask                    */
#define EXTI_RTENR_TR3_Pos                3                                                       /*!< EXTI RTENR: TR3 Position                */
#define EXTI_RTENR_TR3_Msk                (0x01UL << EXTI_RTENR_TR3_Pos)
#define EXTI_RTENR_TR3                    EXTI_RTENR_TR3_Msk                                      /*!< EXTI RTENR: TR3 Mask                    */
#define EXTI_RTENR_TR4_Pos                4                                                       /*!< EXTI RTENR: TR4 Position                */
#define EXTI_RTENR_TR4_Msk                (0x01UL << EXTI_RTENR_TR4_Pos)
#define EXTI_RTENR_TR4                    EXTI_RTENR_TR4_Msk                                      /*!< EXTI RTENR: TR4 Mask                    */
#define EXTI_RTENR_TR5_Pos                5                                                       /*!< EXTI RTENR: TR5 Position                */
#define EXTI_RTENR_TR5_Msk                (0x01UL << EXTI_RTENR_TR5_Pos)
#define EXTI_RTENR_TR5                    EXTI_RTENR_TR5_Msk                                      /*!< EXTI RTENR: TR5 Mask                    */
#define EXTI_RTENR_TR6_Pos                6                                                       /*!< EXTI RTENR: TR6 Position                */
#define EXTI_RTENR_TR6_Msk                (0x01UL << EXTI_RTENR_TR6_Pos)
#define EXTI_RTENR_TR6                    EXTI_RTENR_TR6_Msk                                      /*!< EXTI RTENR: TR6 Mask                    */
#define EXTI_RTENR_TR7_Pos                7                                                       /*!< EXTI RTENR: TR7 Position                */
#define EXTI_RTENR_TR7_Msk                (0x01UL << EXTI_RTENR_TR7_Pos)
#define EXTI_RTENR_TR7                    EXTI_RTENR_TR7_Msk                                      /*!< EXTI RTENR: TR7 Mask                    */
#define EXTI_RTENR_TR8_Pos                8                                                       /*!< EXTI RTENR: TR8 Position                */
#define EXTI_RTENR_TR8_Msk                (0x01UL << EXTI_RTENR_TR8_Pos)
#define EXTI_RTENR_TR8                    EXTI_RTENR_TR8_Msk                                      /*!< EXTI RTENR: TR8 Mask                    */
#define EXTI_RTENR_TR9_Pos                9                                                       /*!< EXTI RTENR: TR9 Position                */
#define EXTI_RTENR_TR9_Msk                (0x01UL << EXTI_RTENR_TR9_Pos)
#define EXTI_RTENR_TR9                    EXTI_RTENR_TR9_Msk                                      /*!< EXTI RTENR: TR9 Mask                    */
#define EXTI_RTENR_TR10_Pos               10                                                      /*!< EXTI RTENR: TR10 Position               */
#define EXTI_RTENR_TR10_Msk               (0x01UL << EXTI_RTENR_TR10_Pos)
#define EXTI_RTENR_TR10                   EXTI_RTENR_TR10_Msk                                     /*!< EXTI RTENR: TR10 Mask                   */
#define EXTI_RTENR_TR11_Pos               11                                                      /*!< EXTI RTENR: TR11 Position               */
#define EXTI_RTENR_TR11_Msk               (0x01UL << EXTI_RTENR_TR11_Pos)
#define EXTI_RTENR_TR11                   EXTI_RTENR_TR11_Msk                                     /*!< EXTI RTENR: TR11 Mask                   */
#define EXTI_RTENR_TR12_Pos               12                                                      /*!< EXTI RTENR: TR12 Position               */
#define EXTI_RTENR_TR12_Msk               (0x01UL << EXTI_RTENR_TR12_Pos)
#define EXTI_RTENR_TR12                   EXTI_RTENR_TR12_Msk                                     /*!< EXTI RTENR: TR12 Mask                   */
#define EXTI_RTENR_TR13_Pos               13                                                      /*!< EXTI RTENR: TR13 Position               */
#define EXTI_RTENR_TR13_Msk               (0x01UL << EXTI_RTENR_TR13_Pos)
#define EXTI_RTENR_TR13                   EXTI_RTENR_TR13_Msk                                     /*!< EXTI RTENR: TR13 Mask                   */
#define EXTI_RTENR_TR14_Pos               14                                                      /*!< EXTI RTENR: TR14 Position               */
#define EXTI_RTENR_TR14_Msk               (0x01UL << EXTI_RTENR_TR14_Pos)
#define EXTI_RTENR_TR14                   EXTI_RTENR_TR14_Msk                                     /*!< EXTI RTENR: TR14 Mask                   */
#define EXTI_RTENR_TR15_Pos               15                                                      /*!< EXTI RTENR: TR15 Position               */
#define EXTI_RTENR_TR15_Msk               (0x01UL << EXTI_RTENR_TR15_Pos)
#define EXTI_RTENR_TR15                   EXTI_RTENR_TR15_Msk                                     /*!< EXTI RTENR: TR15 Mask                   */
#define EXTI_RTENR_TR16_Pos               16                                                      /*!< EXTI RTENR: TR16 Position               */
#define EXTI_RTENR_TR16_Msk               (0x01UL << EXTI_RTENR_TR16_Pos)
#define EXTI_RTENR_TR16                   EXTI_RTENR_TR16_Msk                                     /*!< EXTI RTENR: TR16 Mask                   */
#define EXTI_RTENR_TR17_Pos               17                                                      /*!< EXTI RTENR: TR17 Position               */
#define EXTI_RTENR_TR17_Msk               (0x01UL << EXTI_RTENR_TR17_Pos)
#define EXTI_RTENR_TR17                   EXTI_RTENR_TR17_Msk                                     /*!< EXTI RTENR: TR17 Mask                   */
#define EXTI_RTENR_TR18_Pos               18                                                      /*!< EXTI RTENR: TR18 Position               */
#define EXTI_RTENR_TR18_Msk               (0x01UL << EXTI_RTENR_TR18_Pos)
#define EXTI_RTENR_TR18                   EXTI_RTENR_TR18_Msk                                     /*!< EXTI RTENR: TR18 Mask                   */
#define EXTI_RTENR_TR19_Pos               19                                                      /*!< EXTI RTENR: TR19 Position               */
#define EXTI_RTENR_TR19_Msk               (0x01UL << EXTI_RTENR_TR19_Pos)
#define EXTI_RTENR_TR19                   EXTI_RTENR_TR19_Msk                                     /*!< EXTI RTENR: TR19 Mask                   */
#define EXTI_RTENR_TR20_Pos               20                                                      /*!< EXTI RTENR: TR20 Position               */
#define EXTI_RTENR_TR20_Msk               (0x01UL << EXTI_RTENR_TR20_Pos)
#define EXTI_RTENR_TR20                   EXTI_RTENR_TR20_Msk                                     /*!< EXTI RTENR: TR20 Mask                   */
#define EXTI_RTENR_TR21_Pos               21                                                      /*!< EXTI RTENR: TR21 Position               */
#define EXTI_RTENR_TR21_Msk               (0x01UL << EXTI_RTENR_TR21_Pos)
#define EXTI_RTENR_TR21                   EXTI_RTENR_TR21_Msk                                     /*!< EXTI RTENR: TR21 Mask                   */


/* =========================================================  FTENR  ========================================================= */
#define EXTI_FTENR_TR0_Pos                0                                                       /*!< EXTI FTENR: TR0 Position                */
#define EXTI_FTENR_TR0_Msk                (0x01UL << EXTI_FTENR_TR0_Pos)
#define EXTI_FTENR_TR0                    EXTI_FTENR_TR0_Msk                                      /*!< EXTI FTENR: TR0 Mask                    */
#define EXTI_FTENR_TR1_Pos                1                                                       /*!< EXTI FTENR: TR1 Position                */
#define EXTI_FTENR_TR1_Msk                (0x01UL << EXTI_FTENR_TR1_Pos)
#define EXTI_FTENR_TR1                    EXTI_FTENR_TR1_Msk                                      /*!< EXTI FTENR: TR1 Mask                    */
#define EXTI_FTENR_TR2_Pos                2                                                       /*!< EXTI FTENR: TR2 Position                */
#define EXTI_FTENR_TR2_Msk                (0x01UL << EXTI_FTENR_TR2_Pos)
#define EXTI_FTENR_TR2                    EXTI_FTENR_TR2_Msk                                      /*!< EXTI FTENR: TR2 Mask                    */
#define EXTI_FTENR_TR3_Pos                3                                                       /*!< EXTI FTENR: TR3 Position                */
#define EXTI_FTENR_TR3_Msk                (0x01UL << EXTI_FTENR_TR3_Pos)
#define EXTI_FTENR_TR3                    EXTI_FTENR_TR3_Msk                                      /*!< EXTI FTENR: TR3 Mask                    */
#define EXTI_FTENR_TR4_Pos                4                                                       /*!< EXTI FTENR: TR4 Position                */
#define EXTI_FTENR_TR4_Msk                (0x01UL << EXTI_FTENR_TR4_Pos)
#define EXTI_FTENR_TR4                    EXTI_FTENR_TR4_Msk                                      /*!< EXTI FTENR: TR4 Mask                    */
#define EXTI_FTENR_TR5_Pos                5                                                       /*!< EXTI FTENR: TR5 Position                */
#define EXTI_FTENR_TR5_Msk                (0x01UL << EXTI_FTENR_TR5_Pos)
#define EXTI_FTENR_TR5                    EXTI_FTENR_TR5_Msk                                      /*!< EXTI FTENR: TR5 Mask                    */
#define EXTI_FTENR_TR6_Pos                6                                                       /*!< EXTI FTENR: TR6 Position                */
#define EXTI_FTENR_TR6_Msk                (0x01UL << EXTI_FTENR_TR6_Pos)
#define EXTI_FTENR_TR6                    EXTI_FTENR_TR6_Msk                                      /*!< EXTI FTENR: TR6 Mask                    */
#define EXTI_FTENR_TR7_Pos                7                                                       /*!< EXTI FTENR: TR7 Position                */
#define EXTI_FTENR_TR7_Msk                (0x01UL << EXTI_FTENR_TR7_Pos)
#define EXTI_FTENR_TR7                    EXTI_FTENR_TR7_Msk                                      /*!< EXTI FTENR: TR7 Mask                    */
#define EXTI_FTENR_TR8_Pos                8                                                       /*!< EXTI FTENR: TR8 Position                */
#define EXTI_FTENR_TR8_Msk                (0x01UL << EXTI_FTENR_TR8_Pos)
#define EXTI_FTENR_TR8                    EXTI_FTENR_TR8_Msk                                      /*!< EXTI FTENR: TR8 Mask                    */
#define EXTI_FTENR_TR9_Pos                9                                                       /*!< EXTI FTENR: TR9 Position                */
#define EXTI_FTENR_TR9_Msk                (0x01UL << EXTI_FTENR_TR9_Pos)
#define EXTI_FTENR_TR9                    EXTI_FTENR_TR9_Msk                                      /*!< EXTI FTENR: TR9 Mask                    */
#define EXTI_FTENR_TR10_Pos               10                                                      /*!< EXTI FTENR: TR10 Position               */
#define EXTI_FTENR_TR10_Msk               (0x01UL << EXTI_FTENR_TR10_Pos)
#define EXTI_FTENR_TR10                   EXTI_FTENR_TR10_Msk                                     /*!< EXTI FTENR: TR10 Mask                   */
#define EXTI_FTENR_TR11_Pos               11                                                      /*!< EXTI FTENR: TR11 Position               */
#define EXTI_FTENR_TR11_Msk               (0x01UL << EXTI_FTENR_TR11_Pos)
#define EXTI_FTENR_TR11                   EXTI_FTENR_TR11_Msk                                     /*!< EXTI FTENR: TR11 Mask                   */
#define EXTI_FTENR_TR12_Pos               12                                                      /*!< EXTI FTENR: TR12 Position               */
#define EXTI_FTENR_TR12_Msk               (0x01UL << EXTI_FTENR_TR12_Pos)
#define EXTI_FTENR_TR12                   EXTI_FTENR_TR12_Msk                                     /*!< EXTI FTENR: TR12 Mask                   */
#define EXTI_FTENR_TR13_Pos               13                                                      /*!< EXTI FTENR: TR13 Position               */
#define EXTI_FTENR_TR13_Msk               (0x01UL << EXTI_FTENR_TR13_Pos)
#define EXTI_FTENR_TR13                   EXTI_FTENR_TR13_Msk                                     /*!< EXTI FTENR: TR13 Mask                   */
#define EXTI_FTENR_TR14_Pos               14                                                      /*!< EXTI FTENR: TR14 Position               */
#define EXTI_FTENR_TR14_Msk               (0x01UL << EXTI_FTENR_TR14_Pos)
#define EXTI_FTENR_TR14                   EXTI_FTENR_TR14_Msk                                     /*!< EXTI FTENR: TR14 Mask                   */
#define EXTI_FTENR_TR15_Pos               15                                                      /*!< EXTI FTENR: TR15 Position               */
#define EXTI_FTENR_TR15_Msk               (0x01UL << EXTI_FTENR_TR15_Pos)
#define EXTI_FTENR_TR15                   EXTI_FTENR_TR15_Msk                                     /*!< EXTI FTENR: TR15 Mask                   */
#define EXTI_FTENR_TR16_Pos               16                                                      /*!< EXTI FTENR: TR16 Position               */
#define EXTI_FTENR_TR16_Msk               (0x01UL << EXTI_FTENR_TR16_Pos)
#define EXTI_FTENR_TR16                   EXTI_FTENR_TR16_Msk                                     /*!< EXTI FTENR: TR16 Mask                   */
#define EXTI_FTENR_TR17_Pos               17                                                      /*!< EXTI FTENR: TR17 Position               */
#define EXTI_FTENR_TR17_Msk               (0x01UL << EXTI_FTENR_TR17_Pos)
#define EXTI_FTENR_TR17                   EXTI_FTENR_TR17_Msk                                     /*!< EXTI FTENR: TR17 Mask                   */
#define EXTI_FTENR_TR18_Pos               18                                                      /*!< EXTI FTENR: TR18 Position               */
#define EXTI_FTENR_TR18_Msk               (0x01UL << EXTI_FTENR_TR18_Pos)
#define EXTI_FTENR_TR18                   EXTI_FTENR_TR18_Msk                                     /*!< EXTI FTENR: TR18 Mask                   */
#define EXTI_FTENR_TR19_Pos               19                                                      /*!< EXTI FTENR: TR19 Position               */
#define EXTI_FTENR_TR19_Msk               (0x01UL << EXTI_FTENR_TR19_Pos)
#define EXTI_FTENR_TR19                   EXTI_FTENR_TR19_Msk                                     /*!< EXTI FTENR: TR19 Mask                   */
#define EXTI_FTENR_TR20_Pos               20                                                      /*!< EXTI FTENR: TR20 Position               */
#define EXTI_FTENR_TR20_Msk               (0x01UL << EXTI_FTENR_TR20_Pos)
#define EXTI_FTENR_TR20                   EXTI_FTENR_TR20_Msk                                     /*!< EXTI FTENR: TR20 Mask                   */
#define EXTI_FTENR_TR21_Pos               21                                                      /*!< EXTI FTENR: TR21 Position               */
#define EXTI_FTENR_TR21_Msk               (0x01UL << EXTI_FTENR_TR21_Pos)
#define EXTI_FTENR_TR21                   EXTI_FTENR_TR21_Msk                                     /*!< EXTI FTENR: TR21 Mask                   */


/* ========================================================  SWIEVR  ========================================================= */
#define EXTI_SWIEVR_SWIER0_Pos            0                                                       /*!< EXTI SWIEVR: SWIER0 Position            */
#define EXTI_SWIEVR_SWIER0_Msk            (0x01UL << EXTI_SWIEVR_SWIER0_Pos)
#define EXTI_SWIEVR_SWIER0                EXTI_SWIEVR_SWIER0_Msk                                  /*!< EXTI SWIEVR: SWIER0 Mask                */
#define EXTI_SWIEVR_SWIER1_Pos            1                                                       /*!< EXTI SWIEVR: SWIER1 Position            */
#define EXTI_SWIEVR_SWIER1_Msk            (0x01UL << EXTI_SWIEVR_SWIER1_Pos)
#define EXTI_SWIEVR_SWIER1                EXTI_SWIEVR_SWIER1_Msk                                  /*!< EXTI SWIEVR: SWIER1 Mask                */
#define EXTI_SWIEVR_SWIER2_Pos            2                                                       /*!< EXTI SWIEVR: SWIER2 Position            */
#define EXTI_SWIEVR_SWIER2_Msk            (0x01UL << EXTI_SWIEVR_SWIER2_Pos)
#define EXTI_SWIEVR_SWIER2                EXTI_SWIEVR_SWIER2_Msk                                  /*!< EXTI SWIEVR: SWIER2 Mask                */
#define EXTI_SWIEVR_SWIER3_Pos            3                                                       /*!< EXTI SWIEVR: SWIER3 Position            */
#define EXTI_SWIEVR_SWIER3_Msk            (0x01UL << EXTI_SWIEVR_SWIER3_Pos)
#define EXTI_SWIEVR_SWIER3                EXTI_SWIEVR_SWIER3_Msk                                  /*!< EXTI SWIEVR: SWIER3 Mask                */
#define EXTI_SWIEVR_SWIER4_Pos            4                                                       /*!< EXTI SWIEVR: SWIER4 Position            */
#define EXTI_SWIEVR_SWIER4_Msk            (0x01UL << EXTI_SWIEVR_SWIER4_Pos)
#define EXTI_SWIEVR_SWIER4                EXTI_SWIEVR_SWIER4_Msk                                  /*!< EXTI SWIEVR: SWIER4 Mask                */
#define EXTI_SWIEVR_SWIER5_Pos            5                                                       /*!< EXTI SWIEVR: SWIER5 Position            */
#define EXTI_SWIEVR_SWIER5_Msk            (0x01UL << EXTI_SWIEVR_SWIER5_Pos)
#define EXTI_SWIEVR_SWIER5                EXTI_SWIEVR_SWIER5_Msk                                  /*!< EXTI SWIEVR: SWIER5 Mask                */
#define EXTI_SWIEVR_SWIER6_Pos            6                                                       /*!< EXTI SWIEVR: SWIER6 Position            */
#define EXTI_SWIEVR_SWIER6_Msk            (0x01UL << EXTI_SWIEVR_SWIER6_Pos)
#define EXTI_SWIEVR_SWIER6                EXTI_SWIEVR_SWIER6_Msk                                  /*!< EXTI SWIEVR: SWIER6 Mask                */
#define EXTI_SWIEVR_SWIER7_Pos            7                                                       /*!< EXTI SWIEVR: SWIER7 Position            */
#define EXTI_SWIEVR_SWIER7_Msk            (0x01UL << EXTI_SWIEVR_SWIER7_Pos)
#define EXTI_SWIEVR_SWIER7                EXTI_SWIEVR_SWIER7_Msk                                  /*!< EXTI SWIEVR: SWIER7 Mask                */
#define EXTI_SWIEVR_SWIER8_Pos            8                                                       /*!< EXTI SWIEVR: SWIER8 Position            */
#define EXTI_SWIEVR_SWIER8_Msk            (0x01UL << EXTI_SWIEVR_SWIER8_Pos)
#define EXTI_SWIEVR_SWIER8                EXTI_SWIEVR_SWIER8_Msk                                  /*!< EXTI SWIEVR: SWIER8 Mask                */
#define EXTI_SWIEVR_SWIER9_Pos            9                                                       /*!< EXTI SWIEVR: SWIER9 Position            */
#define EXTI_SWIEVR_SWIER9_Msk            (0x01UL << EXTI_SWIEVR_SWIER9_Pos)
#define EXTI_SWIEVR_SWIER9                EXTI_SWIEVR_SWIER9_Msk                                  /*!< EXTI SWIEVR: SWIER9 Mask                */
#define EXTI_SWIEVR_SWIER10_Pos           10                                                      /*!< EXTI SWIEVR: SWIER10 Position           */
#define EXTI_SWIEVR_SWIER10_Msk           (0x01UL << EXTI_SWIEVR_SWIER10_Pos)
#define EXTI_SWIEVR_SWIER10               EXTI_SWIEVR_SWIER10_Msk                                 /*!< EXTI SWIEVR: SWIER10 Mask               */
#define EXTI_SWIEVR_SWIER11_Pos           11                                                      /*!< EXTI SWIEVR: SWIER11 Position           */
#define EXTI_SWIEVR_SWIER11_Msk           (0x01UL << EXTI_SWIEVR_SWIER11_Pos)
#define EXTI_SWIEVR_SWIER11               EXTI_SWIEVR_SWIER11_Msk                                 /*!< EXTI SWIEVR: SWIER11 Mask               */
#define EXTI_SWIEVR_SWIER12_Pos           12                                                      /*!< EXTI SWIEVR: SWIER12 Position           */
#define EXTI_SWIEVR_SWIER12_Msk           (0x01UL << EXTI_SWIEVR_SWIER12_Pos)
#define EXTI_SWIEVR_SWIER12               EXTI_SWIEVR_SWIER12_Msk                                 /*!< EXTI SWIEVR: SWIER12 Mask               */
#define EXTI_SWIEVR_SWIER13_Pos           13                                                      /*!< EXTI SWIEVR: SWIER13 Position           */
#define EXTI_SWIEVR_SWIER13_Msk           (0x01UL << EXTI_SWIEVR_SWIER13_Pos)
#define EXTI_SWIEVR_SWIER13               EXTI_SWIEVR_SWIER13_Msk                                 /*!< EXTI SWIEVR: SWIER13 Mask               */
#define EXTI_SWIEVR_SWIER14_Pos           14                                                      /*!< EXTI SWIEVR: SWIER14 Position           */
#define EXTI_SWIEVR_SWIER14_Msk           (0x01UL << EXTI_SWIEVR_SWIER14_Pos)
#define EXTI_SWIEVR_SWIER14               EXTI_SWIEVR_SWIER14_Msk                                 /*!< EXTI SWIEVR: SWIER14 Mask               */
#define EXTI_SWIEVR_SWIER15_Pos           15                                                      /*!< EXTI SWIEVR: SWIER15 Position           */
#define EXTI_SWIEVR_SWIER15_Msk           (0x01UL << EXTI_SWIEVR_SWIER15_Pos)
#define EXTI_SWIEVR_SWIER15               EXTI_SWIEVR_SWIER15_Msk                                 /*!< EXTI SWIEVR: SWIER15 Mask               */
#define EXTI_SWIEVR_SWIER16_Pos           16                                                      /*!< EXTI SWIEVR: SWIER16 Position           */
#define EXTI_SWIEVR_SWIER16_Msk           (0x01UL << EXTI_SWIEVR_SWIER16_Pos)
#define EXTI_SWIEVR_SWIER16               EXTI_SWIEVR_SWIER16_Msk                                 /*!< EXTI SWIEVR: SWIER16 Mask               */
#define EXTI_SWIEVR_SWIER17_Pos           17                                                      /*!< EXTI SWIEVR: SWIER17 Position           */
#define EXTI_SWIEVR_SWIER17_Msk           (0x01UL << EXTI_SWIEVR_SWIER17_Pos)
#define EXTI_SWIEVR_SWIER17               EXTI_SWIEVR_SWIER17_Msk                                 /*!< EXTI SWIEVR: SWIER17 Mask               */
#define EXTI_SWIEVR_SWIER18_Pos           18                                                      /*!< EXTI SWIEVR: SWIER18 Position           */
#define EXTI_SWIEVR_SWIER18_Msk           (0x01UL << EXTI_SWIEVR_SWIER18_Pos)
#define EXTI_SWIEVR_SWIER18               EXTI_SWIEVR_SWIER18_Msk                                 /*!< EXTI SWIEVR: SWIER18 Mask               */
#define EXTI_SWIEVR_SWIER19_Pos           19                                                      /*!< EXTI SWIEVR: SWIER19 Position           */
#define EXTI_SWIEVR_SWIER19_Msk           (0x01UL << EXTI_SWIEVR_SWIER19_Pos)
#define EXTI_SWIEVR_SWIER19               EXTI_SWIEVR_SWIER19_Msk                                 /*!< EXTI SWIEVR: SWIER19 Mask               */
#define EXTI_SWIEVR_SWIER20_Pos           20                                                      /*!< EXTI SWIEVR: SWIER20 Position           */
#define EXTI_SWIEVR_SWIER20_Msk           (0x01UL << EXTI_SWIEVR_SWIER20_Pos)
#define EXTI_SWIEVR_SWIER20               EXTI_SWIEVR_SWIER20_Msk                                 /*!< EXTI SWIEVR: SWIER20 Mask               */
#define EXTI_SWIEVR_SWIER21_Pos           21                                                      /*!< EXTI SWIEVR: SWIER21 Position           */
#define EXTI_SWIEVR_SWIER21_Msk           (0x01UL << EXTI_SWIEVR_SWIER21_Pos)
#define EXTI_SWIEVR_SWIER21               EXTI_SWIEVR_SWIER21_Msk                                 /*!< EXTI SWIEVR: SWIER21 Mask               */


/* =========================================================  INTFR  ========================================================= */
#define EXTI_INTFR_IF0_Pos                0                                                       /*!< EXTI INTFR: IF0 Position                */
#define EXTI_INTFR_IF0_Msk                (0x01UL << EXTI_INTFR_IF0_Pos)
#define EXTI_INTFR_IF0                    EXTI_INTFR_IF0_Msk                                      /*!< EXTI INTFR: IF0 Mask                    */
#define EXTI_INTFR_IF1_Pos                1                                                       /*!< EXTI INTFR: IF1 Position                */
#define EXTI_INTFR_IF1_Msk                (0x01UL << EXTI_INTFR_IF1_Pos)
#define EXTI_INTFR_IF1                    EXTI_INTFR_IF1_Msk                                      /*!< EXTI INTFR: IF1 Mask                    */
#define EXTI_INTFR_IF2_Pos                2                                                       /*!< EXTI INTFR: IF2 Position                */
#define EXTI_INTFR_IF2_Msk                (0x01UL << EXTI_INTFR_IF2_Pos)
#define EXTI_INTFR_IF2                    EXTI_INTFR_IF2_Msk                                      /*!< EXTI INTFR: IF2 Mask                    */
#define EXTI_INTFR_IF3_Pos                3                                                       /*!< EXTI INTFR: IF3 Position                */
#define EXTI_INTFR_IF3_Msk                (0x01UL << EXTI_INTFR_IF3_Pos)
#define EXTI_INTFR_IF3                    EXTI_INTFR_IF3_Msk                                      /*!< EXTI INTFR: IF3 Mask                    */
#define EXTI_INTFR_IF4_Pos                4                                                       /*!< EXTI INTFR: IF4 Position                */
#define EXTI_INTFR_IF4_Msk                (0x01UL << EXTI_INTFR_IF4_Pos)
#define EXTI_INTFR_IF4                    EXTI_INTFR_IF4_Msk                                      /*!< EXTI INTFR: IF4 Mask                    */
#define EXTI_INTFR_IF5_Pos                5                                                       /*!< EXTI INTFR: IF5 Position                */
#define EXTI_INTFR_IF5_Msk                (0x01UL << EXTI_INTFR_IF5_Pos)
#define EXTI_INTFR_IF5                    EXTI_INTFR_IF5_Msk                                      /*!< EXTI INTFR: IF5 Mask                    */
#define EXTI_INTFR_IF6_Pos                6                                                       /*!< EXTI INTFR: IF6 Position                */
#define EXTI_INTFR_IF6_Msk                (0x01UL << EXTI_INTFR_IF6_Pos)
#define EXTI_INTFR_IF6                    EXTI_INTFR_IF6_Msk                                      /*!< EXTI INTFR: IF6 Mask                    */
#define EXTI_INTFR_IF7_Pos                7                                                       /*!< EXTI INTFR: IF7 Position                */
#define EXTI_INTFR_IF7_Msk                (0x01UL << EXTI_INTFR_IF7_Pos)
#define EXTI_INTFR_IF7                    EXTI_INTFR_IF7_Msk                                      /*!< EXTI INTFR: IF7 Mask                    */
#define EXTI_INTFR_IF8_Pos                8                                                       /*!< EXTI INTFR: IF8 Position                */
#define EXTI_INTFR_IF8_Msk                (0x01UL << EXTI_INTFR_IF8_Pos)
#define EXTI_INTFR_IF8                    EXTI_INTFR_IF8_Msk                                      /*!< EXTI INTFR: IF8 Mask                    */
#define EXTI_INTFR_IF9_Pos                9                                                       /*!< EXTI INTFR: IF9 Position                */
#define EXTI_INTFR_IF9_Msk                (0x01UL << EXTI_INTFR_IF9_Pos)
#define EXTI_INTFR_IF9                    EXTI_INTFR_IF9_Msk                                      /*!< EXTI INTFR: IF9 Mask                    */
#define EXTI_INTFR_IF10_Pos               10                                                      /*!< EXTI INTFR: IF10 Position               */
#define EXTI_INTFR_IF10_Msk               (0x01UL << EXTI_INTFR_IF10_Pos)
#define EXTI_INTFR_IF10                   EXTI_INTFR_IF10_Msk                                     /*!< EXTI INTFR: IF10 Mask                   */
#define EXTI_INTFR_IF11_Pos               11                                                      /*!< EXTI INTFR: IF11 Position               */
#define EXTI_INTFR_IF11_Msk               (0x01UL << EXTI_INTFR_IF11_Pos)
#define EXTI_INTFR_IF11                   EXTI_INTFR_IF11_Msk                                     /*!< EXTI INTFR: IF11 Mask                   */
#define EXTI_INTFR_IF12_Pos               12                                                      /*!< EXTI INTFR: IF12 Position               */
#define EXTI_INTFR_IF12_Msk               (0x01UL << EXTI_INTFR_IF12_Pos)
#define EXTI_INTFR_IF12                   EXTI_INTFR_IF12_Msk                                     /*!< EXTI INTFR: IF12 Mask                   */
#define EXTI_INTFR_IF13_Pos               13                                                      /*!< EXTI INTFR: IF13 Position               */
#define EXTI_INTFR_IF13_Msk               (0x01UL << EXTI_INTFR_IF13_Pos)
#define EXTI_INTFR_IF13                   EXTI_INTFR_IF13_Msk                                     /*!< EXTI INTFR: IF13 Mask                   */
#define EXTI_INTFR_IF14_Pos               14                                                      /*!< EXTI INTFR: IF14 Position               */
#define EXTI_INTFR_IF14_Msk               (0x01UL << EXTI_INTFR_IF14_Pos)
#define EXTI_INTFR_IF14                   EXTI_INTFR_IF14_Msk                                     /*!< EXTI INTFR: IF14 Mask                   */
#define EXTI_INTFR_IF15_Pos               15                                                      /*!< EXTI INTFR: IF15 Position               */
#define EXTI_INTFR_IF15_Msk               (0x01UL << EXTI_INTFR_IF15_Pos)
#define EXTI_INTFR_IF15                   EXTI_INTFR_IF15_Msk                                     /*!< EXTI INTFR: IF15 Mask                   */
#define EXTI_INTFR_IF16_Pos               16                                                      /*!< EXTI INTFR: IF16 Position               */
#define EXTI_INTFR_IF16_Msk               (0x01UL << EXTI_INTFR_IF16_Pos)
#define EXTI_INTFR_IF16                   EXTI_INTFR_IF16_Msk                                     /*!< EXTI INTFR: IF16 Mask                   */
#define EXTI_INTFR_IF17_Pos               17                                                      /*!< EXTI INTFR: IF17 Position               */
#define EXTI_INTFR_IF17_Msk               (0x01UL << EXTI_INTFR_IF17_Pos)
#define EXTI_INTFR_IF17                   EXTI_INTFR_IF17_Msk                                     /*!< EXTI INTFR: IF17 Mask                   */
#define EXTI_INTFR_IF18_Pos               18                                                      /*!< EXTI INTFR: IF18 Position               */
#define EXTI_INTFR_IF18_Msk               (0x01UL << EXTI_INTFR_IF18_Pos)
#define EXTI_INTFR_IF18                   EXTI_INTFR_IF18_Msk                                     /*!< EXTI INTFR: IF18 Mask                   */
#define EXTI_INTFR_IF19_Pos               19                                                      /*!< EXTI INTFR: IF19 Position               */
#define EXTI_INTFR_IF19_Msk               (0x01UL << EXTI_INTFR_IF19_Pos)
#define EXTI_INTFR_IF19                   EXTI_INTFR_IF19_Msk                                     /*!< EXTI INTFR: IF19 Mask                   */
#define EXTI_INTFR_IF20_Pos               20                                                      /*!< EXTI INTFR: IF20 Position               */
#define EXTI_INTFR_IF20_Msk               (0x01UL << EXTI_INTFR_IF20_Pos)
#define EXTI_INTFR_IF20                   EXTI_INTFR_IF20_Msk                                     /*!< EXTI INTFR: IF20 Mask                   */
#define EXTI_INTFR_IF21_Pos               21                                                      /*!< EXTI INTFR: IF21 Position               */
#define EXTI_INTFR_IF21_Msk               (0x01UL << EXTI_INTFR_IF21_Pos)
#define EXTI_INTFR_IF21                   EXTI_INTFR_IF21_Msk                                     /*!< EXTI INTFR: IF21 Mask                   */


/* =========================================================================================================================== */
/* ================                                           FLASH                                           ================ */
/* =========================================================================================================================== */

/* =========================================================  KEYR  ========================================================== */
#define FLASH_KEYR_KEYR_Pos               0                                                       /*!< FLASH KEYR: KEYR Position               */
#define FLASH_KEYR_KEYR_Msk               (0xffffffffUL << FLASH_KEYR_KEYR_Pos)
#define FLASH_KEYR_KEYR                   FLASH_KEYR_KEYR_Msk                                     /*!< FLASH KEYR: KEYR Mask                   */
/* ========================================================  OBKEYR  ========================================================= */
#define FLASH_OBKEYR_OBTKEY_Pos           0                                                       /*!< FLASH OBKEYR: OBTKEY Position           */
#define FLASH_OBKEYR_OBTKEY_Msk           (0xffffffffUL << FLASH_OBKEYR_OBTKEY_Pos)
#define FLASH_OBKEYR_OBTKEY               FLASH_OBKEYR_OBTKEY_Msk                                 /*!< FLASH OBKEYR: OBTKEY Mask               */
/* =========================================================  STATR  ========================================================= */
#define FLASH_STATR_EHMODS_Pos            7                                                       /*!< FLASH STATR: EHMODS Position            */
#define FLASH_STATR_EHMODS_Msk            (0x01UL << FLASH_STATR_EHMODS_Pos)
#define FLASH_STATR_EHMODS                FLASH_STATR_EHMODS_Msk                                  /*!< FLASH STATR: EHMODS Mask                */
#define FLASH_STATR_EOP_Pos               5                                                       /*!< FLASH STATR: EOP Position               */
#define FLASH_STATR_EOP_Msk               (0x01UL << FLASH_STATR_EOP_Pos)
#define FLASH_STATR_EOP                   FLASH_STATR_EOP_Msk                                     /*!< FLASH STATR: EOP Mask                   */
#define FLASH_STATR_WRPRTERR_Pos          4                                                       /*!< FLASH STATR: WRPRTERR Position          */
#define FLASH_STATR_WRPRTERR_Msk          (0x01UL << FLASH_STATR_WRPRTERR_Pos)
#define FLASH_STATR_WRPRTERR              FLASH_STATR_WRPRTERR_Msk                                /*!< FLASH STATR: WRPRTERR Mask              */
#define FLASH_STATR_WRBSY_Pos             1                                                       /*!< FLASH STATR: WRBSY Position             */
#define FLASH_STATR_WRBSY_Msk             (0x01UL << FLASH_STATR_WRBSY_Pos)
#define FLASH_STATR_WRBSY                 FLASH_STATR_WRBSY_Msk                                   /*!< FLASH STATR: WRBSY Mask                 */
#define FLASH_STATR_BSY_Pos               0                                                       /*!< FLASH STATR: BSY Position               */
#define FLASH_STATR_BSY_Msk               (0x01UL << FLASH_STATR_BSY_Pos)
#define FLASH_STATR_BSY                   FLASH_STATR_BSY_Msk                                     /*!< FLASH STATR: BSY Mask                   */
/* =========================================================  CTLR  ========================================================== */
#define FLASH_CTLR_PG_Pos                 0                                                       /*!< FLASH CTLR: PG Position                 */
#define FLASH_CTLR_PG_Msk                 (0x01UL << FLASH_CTLR_PG_Pos)
#define FLASH_CTLR_PG                     FLASH_CTLR_PG_Msk                                       /*!< FLASH CTLR: PG Mask                     */
#define FLASH_CTLR_PER_Pos                1                                                       /*!< FLASH CTLR: PER Position                */
#define FLASH_CTLR_PER_Msk                (0x01UL << FLASH_CTLR_PER_Pos)
#define FLASH_CTLR_PER                    FLASH_CTLR_PER_Msk                                      /*!< FLASH CTLR: PER Mask                    */
#define FLASH_CTLR_MER_Pos                2                                                       /*!< FLASH CTLR: MER Position                */
#define FLASH_CTLR_MER_Msk                (0x01UL << FLASH_CTLR_MER_Pos)
#define FLASH_CTLR_MER                    FLASH_CTLR_MER_Msk                                      /*!< FLASH CTLR: MER Mask                    */
#define FLASH_CTLR_OBPG_Pos               4                                                       /*!< FLASH CTLR: OBPG Position               */
#define FLASH_CTLR_OBPG_Msk               (0x01UL << FLASH_CTLR_OBPG_Pos)
#define FLASH_CTLR_OBPG                   FLASH_CTLR_OBPG_Msk                                     /*!< FLASH CTLR: OBPG Mask                   */
#define FLASH_CTLR_OBER_Pos               5                                                       /*!< FLASH CTLR: OBER Position               */
#define FLASH_CTLR_OBER_Msk               (0x01UL << FLASH_CTLR_OBER_Pos)
#define FLASH_CTLR_OBER                   FLASH_CTLR_OBER_Msk                                     /*!< FLASH CTLR: OBER Mask                   */
#define FLASH_CTLR_STRT_Pos               6                                                       /*!< FLASH CTLR: STRT Position               */
#define FLASH_CTLR_STRT_Msk               (0x01UL << FLASH_CTLR_STRT_Pos)
#define FLASH_CTLR_STRT                   FLASH_CTLR_STRT_Msk                                     /*!< FLASH CTLR: STRT Mask                   */
#define FLASH_CTLR_LOCK_Pos               7                                                       /*!< FLASH CTLR: LOCK Position               */
#define FLASH_CTLR_LOCK_Msk               (0x01UL << FLASH_CTLR_LOCK_Pos)
#define FLASH_CTLR_LOCK                   FLASH_CTLR_LOCK_Msk                                     /*!< FLASH CTLR: LOCK Mask                   */
#define FLASH_CTLR_OBWRE_Pos              9                                                       /*!< FLASH CTLR: OBWRE Position              */
#define FLASH_CTLR_OBWRE_Msk              (0x01UL << FLASH_CTLR_OBWRE_Pos)
#define FLASH_CTLR_OBWRE                  FLASH_CTLR_OBWRE_Msk                                    /*!< FLASH CTLR: OBWRE Mask                  */
#define FLASH_CTLR_ERRIE_Pos              10                                                      /*!< FLASH CTLR: ERRIE Position              */
#define FLASH_CTLR_ERRIE_Msk              (0x01UL << FLASH_CTLR_ERRIE_Pos)
#define FLASH_CTLR_ERRIE                  FLASH_CTLR_ERRIE_Msk                                    /*!< FLASH CTLR: ERRIE Mask                  */
#define FLASH_CTLR_EOPIE_Pos              12                                                      /*!< FLASH CTLR: EOPIE Position              */
#define FLASH_CTLR_EOPIE_Msk              (0x01UL << FLASH_CTLR_EOPIE_Pos)
#define FLASH_CTLR_EOPIE                  FLASH_CTLR_EOPIE_Msk                                    /*!< FLASH CTLR: EOPIE Mask                  */
#define FLASH_CTLR_FLOCK_Pos              15                                                      /*!< FLASH CTLR: FLOCK Position              */
#define FLASH_CTLR_FLOCK_Msk              (0x01UL << FLASH_CTLR_FLOCK_Pos)
#define FLASH_CTLR_FLOCK                  FLASH_CTLR_FLOCK_Msk                                    /*!< FLASH CTLR: FLOCK Mask                  */
#define FLASH_CTLR_FTPG_Pos               16                                                      /*!< FLASH CTLR: FTPG Position               */
#define FLASH_CTLR_FTPG_Msk               (0x01UL << FLASH_CTLR_FTPG_Pos)
#define FLASH_CTLR_FTPG                   FLASH_CTLR_FTPG_Msk                                     /*!< FLASH CTLR: FTPG Mask                   */
#define FLASH_CTLR_FTER_Pos               17                                                      /*!< FLASH CTLR: FTER Position               */
#define FLASH_CTLR_FTER_Msk               (0x01UL << FLASH_CTLR_FTER_Pos)
#define FLASH_CTLR_FTER                   FLASH_CTLR_FTER_Msk                                     /*!< FLASH CTLR: FTER Mask                   */
#define FLASH_CTLR_BER32_Pos              18                                                      /*!< FLASH CTLR: BER32 Position              */
#define FLASH_CTLR_BER32_Msk              (0x01UL << FLASH_CTLR_BER32_Pos)
#define FLASH_CTLR_BER32                  FLASH_CTLR_BER32_Msk                                    /*!< FLASH CTLR: BER32 Mask                  */
#define FLASH_CTLR_PGSTRT_Pos             21                                                      /*!< FLASH CTLR: PGSTRT Position             */
#define FLASH_CTLR_PGSTRT_Msk             (0x01UL << FLASH_CTLR_PGSTRT_Pos)
#define FLASH_CTLR_PGSTRT                 FLASH_CTLR_PGSTRT_Msk                                   /*!< FLASH CTLR: PGSTRT Mask                 */
#define FLASH_CTLR_RSENACT_Pos            22                                                      /*!< FLASH CTLR: RSENACT Position            */
#define FLASH_CTLR_RSENACT_Msk            (0x01UL << FLASH_CTLR_RSENACT_Pos)
#define FLASH_CTLR_RSENACT                FLASH_CTLR_RSENACT_Msk                                  /*!< FLASH CTLR: RSENACT Mask                */
#define FLASH_CTLR_EHMOD_Pos              24                                                      /*!< FLASH CTLR: EHMOD Position              */
#define FLASH_CTLR_EHMOD_Msk              (0x01UL << FLASH_CTLR_EHMOD_Pos)
#define FLASH_CTLR_EHMOD                  FLASH_CTLR_EHMOD_Msk                                    /*!< FLASH CTLR: EHMOD Mask                  */
#define FLASH_CTLR_SCKMODE_Pos            25                                                      /*!< FLASH CTLR: SCKMODE Position            */
#define FLASH_CTLR_SCKMODE_Msk            (0x03UL << FLASH_CTLR_SCKMODE_Pos)
#define FLASH_CTLR_SCKMODE                FLASH_CTLR_SCKMODE_Msk                                  /*!< FLASH CTLR: SCKMODE Mask                */
/* =========================================================  ADDR  ========================================================== */
#define FLASH_ADDR_FAR_Pos                0                                                       /*!< FLASH ADDR: FAR Position                */
#define FLASH_ADDR_FAR_Msk                (0xffffffffUL << FLASH_ADDR_FAR_Pos)
#define FLASH_ADDR_FAR                    FLASH_ADDR_FAR_Msk                                      /*!< FLASH ADDR: FAR Mask                    */
/* ==========================================================  OBR  ========================================================== */
#define FLASH_OBR_OBERR_Pos               0                                                       /*!< FLASH OBR: OBERR Position               */
#define FLASH_OBR_OBERR_Msk               (0x01UL << FLASH_OBR_OBERR_Pos)
#define FLASH_OBR_OBERR                   FLASH_OBR_OBERR_Msk                                     /*!< FLASH OBR: OBERR Mask                   */
#define FLASH_OBR_RDPRT_Pos               1                                                       /*!< FLASH OBR: RDPRT Position               */
#define FLASH_OBR_RDPRT_Msk               (0x01UL << FLASH_OBR_RDPRT_Pos)
#define FLASH_OBR_RDPRT                   FLASH_OBR_RDPRT_Msk                                     /*!< FLASH OBR: RDPRT Mask                   */
#define FLASH_OBR_IWDGSW_Pos              2                                                       /*!< FLASH OBR: IWDGSW Position              */
#define FLASH_OBR_IWDGSW_Msk              (0x01UL << FLASH_OBR_IWDGSW_Pos)
#define FLASH_OBR_IWDGSW                  FLASH_OBR_IWDGSW_Msk                                    /*!< FLASH OBR: IWDGSW Mask                  */
#define FLASH_OBR_STOPRST_Pos             3                                                       /*!< FLASH OBR: STOPRST Position             */
#define FLASH_OBR_STOPRST_Msk             (0x01UL << FLASH_OBR_STOPRST_Pos)
#define FLASH_OBR_STOPRST                 FLASH_OBR_STOPRST_Msk                                   /*!< FLASH OBR: STOPRST Mask                 */
#define FLASH_OBR_STANDYRST_Pos           4                                                       /*!< FLASH OBR: STANDYRST Position           */
#define FLASH_OBR_STANDYRST_Msk           (0x01UL << FLASH_OBR_STANDYRST_Pos)
#define FLASH_OBR_STANDYRST               FLASH_OBR_STANDYRST_Msk                                 /*!< FLASH OBR: STANDYRST Mask               */
#define FLASH_OBR_RAM_CODE_MOD_Pos        7                                                       /*!< FLASH OBR: RAM_CODE_MOD Position        */
#define FLASH_OBR_RAM_CODE_MOD_Msk        (0x07UL << FLASH_OBR_RAM_CODE_MOD_Pos)
#define FLASH_OBR_RAM_CODE_MOD            FLASH_OBR_RAM_CODE_MOD_Msk                              /*!< FLASH OBR: RAM_CODE_MOD Mask            */
/* ==========================================================  WPR  ========================================================== */
#define FLASH_WPR_WRP_Pos                 0                                                       /*!< FLASH WPR: WRP Position                 */
#define FLASH_WPR_WRP_Msk                 (0xffffffffUL << FLASH_WPR_WRP_Pos)
#define FLASH_WPR_WRP                     FLASH_WPR_WRP_Msk                                       /*!< FLASH WPR: WRP Mask                     */
/* =======================================================  MODEKEYR  ======================================================== */
#define FLASH_MODEKEYR_MODEKEYR_Pos       0                                                       /*!< FLASH MODEKEYR: MODEKEYR Position       */
#define FLASH_MODEKEYR_MODEKEYR_Msk       (0xffffffffUL << FLASH_MODEKEYR_MODEKEYR_Pos)
#define FLASH_MODEKEYR_MODEKEYR           FLASH_MODEKEYR_MODEKEYR_Msk                             /*!< FLASH MODEKEYR: MODEKEYR Mask           */

/* =========================================================================================================================== */
/* ================                                           GPIO                                            ================ */
/* =========================================================================================================================== */

/* =========================================================  CFGLR  ========================================================= */
#define GPIO_CFGLR_MODE0_Pos              0                                                       /*!< GPIO CFGLR: MODE0 Position              */
#define GPIO_CFGLR_MODE0_Msk              (0x03UL << GPIO_CFGLR_MODE0_Pos)
#define GPIO_CFGLR_MODE0                  GPIO_CFGLR_MODE0_Msk                                    /*!< GPIO CFGLR: MODE0 Mask                  */
#define GPIO_CFGLR_CNF0_Pos               2                                                       /*!< GPIO CFGLR: CNF0 Position               */
#define GPIO_CFGLR_CNF0_Msk               (0x03UL << GPIO_CFGLR_CNF0_Pos)
#define GPIO_CFGLR_CNF0                   GPIO_CFGLR_CNF0_Msk                                     /*!< GPIO CFGLR: CNF0 Mask                   */
#define GPIO_CFGLR_MODE1_Pos              4                                                       /*!< GPIO CFGLR: MODE1 Position              */
#define GPIO_CFGLR_MODE1_Msk              (0x03UL << GPIO_CFGLR_MODE1_Pos)
#define GPIO_CFGLR_MODE1                  GPIO_CFGLR_MODE1_Msk                                    /*!< GPIO CFGLR: MODE1 Mask                  */
#define GPIO_CFGLR_CNF1_Pos               6                                                       /*!< GPIO CFGLR: CNF1 Position               */
#define GPIO_CFGLR_CNF1_Msk               (0x03UL << GPIO_CFGLR_CNF1_Pos)
#define GPIO_CFGLR_CNF1                   GPIO_CFGLR_CNF1_Msk                                     /*!< GPIO CFGLR: CNF1 Mask                   */
#define GPIO_CFGLR_MODE2_Pos              8                                                       /*!< GPIO CFGLR: MODE2 Position              */
#define GPIO_CFGLR_MODE2_Msk              (0x03UL << GPIO_CFGLR_MODE2_Pos)
#define GPIO_CFGLR_MODE2                  GPIO_CFGLR_MODE2_Msk                                    /*!< GPIO CFGLR: MODE2 Mask                  */
#define GPIO_CFGLR_CNF2_Pos               10                                                      /*!< GPIO CFGLR: CNF2 Position               */
#define GPIO_CFGLR_CNF2_Msk               (0x03UL << GPIO_CFGLR_CNF2_Pos)
#define GPIO_CFGLR_CNF2                   GPIO_CFGLR_CNF2_Msk                                     /*!< GPIO CFGLR: CNF2 Mask                   */
#define GPIO_CFGLR_MODE3_Pos              12                                                      /*!< GPIO CFGLR: MODE3 Position              */
#define GPIO_CFGLR_MODE3_Msk              (0x03UL << GPIO_CFGLR_MODE3_Pos)
#define GPIO_CFGLR_MODE3                  GPIO_CFGLR_MODE3_Msk                                    /*!< GPIO CFGLR: MODE3 Mask                  */
#define GPIO_CFGLR_CNF3_Pos               14                                                      /*!< GPIO CFGLR: CNF3 Position               */
#define GPIO_CFGLR_CNF3_Msk               (0x03UL << GPIO_CFGLR_CNF3_Pos)
#define GPIO_CFGLR_CNF3                   GPIO_CFGLR_CNF3_Msk                                     /*!< GPIO CFGLR: CNF3 Mask                   */
#define GPIO_CFGLR_MODE4_Pos              16                                                      /*!< GPIO CFGLR: MODE4 Position              */
#define GPIO_CFGLR_MODE4_Msk              (0x03UL << GPIO_CFGLR_MODE4_Pos)
#define GPIO_CFGLR_MODE4                  GPIO_CFGLR_MODE4_Msk                                    /*!< GPIO CFGLR: MODE4 Mask                  */
#define GPIO_CFGLR_CNF4_Pos               18                                                      /*!< GPIO CFGLR: CNF4 Position               */
#define GPIO_CFGLR_CNF4_Msk               (0x03UL << GPIO_CFGLR_CNF4_Pos)
#define GPIO_CFGLR_CNF4                   GPIO_CFGLR_CNF4_Msk                                     /*!< GPIO CFGLR: CNF4 Mask                   */
#define GPIO_CFGLR_MODE5_Pos              20                                                      /*!< GPIO CFGLR: MODE5 Position              */
#define GPIO_CFGLR_MODE5_Msk              (0x03UL << GPIO_CFGLR_MODE5_Pos)
#define GPIO_CFGLR_MODE5                  GPIO_CFGLR_MODE5_Msk                                    /*!< GPIO CFGLR: MODE5 Mask                  */
#define GPIO_CFGLR_CNF5_Pos               22                                                      /*!< GPIO CFGLR: CNF5 Position               */
#define GPIO_CFGLR_CNF5_Msk               (0x03UL << GPIO_CFGLR_CNF5_Pos)
#define GPIO_CFGLR_CNF5                   GPIO_CFGLR_CNF5_Msk                                     /*!< GPIO CFGLR: CNF5 Mask                   */
#define GPIO_CFGLR_MODE6_Pos              24                                                      /*!< GPIO CFGLR: MODE6 Position              */
#define GPIO_CFGLR_MODE6_Msk              (0x03UL << GPIO_CFGLR_MODE6_Pos)
#define GPIO_CFGLR_MODE6                  GPIO_CFGLR_MODE6_Msk                                    /*!< GPIO CFGLR: MODE6 Mask                  */
#define GPIO_CFGLR_CNF6_Pos               26                                                      /*!< GPIO CFGLR: CNF6 Position               */
#define GPIO_CFGLR_CNF6_Msk               (0x03UL << GPIO_CFGLR_CNF6_Pos)
#define GPIO_CFGLR_CNF6                   GPIO_CFGLR_CNF6_Msk                                     /*!< GPIO CFGLR: CNF6 Mask                   */
#define GPIO_CFGLR_MODE7_Pos              28                                                      /*!< GPIO CFGLR: MODE7 Position              */
#define GPIO_CFGLR_MODE7_Msk              (0x03UL << GPIO_CFGLR_MODE7_Pos)
#define GPIO_CFGLR_MODE7                  GPIO_CFGLR_MODE7_Msk                                    /*!< GPIO CFGLR: MODE7 Mask                  */
#define GPIO_CFGLR_CNF7_Pos               30                                                      /*!< GPIO CFGLR: CNF7 Position               */
#define GPIO_CFGLR_CNF7_Msk               (0x03UL << GPIO_CFGLR_CNF7_Pos)
#define GPIO_CFGLR_CNF7                   GPIO_CFGLR_CNF7_Msk                                     /*!< GPIO CFGLR: CNF7 Mask                   */
/* =========================================================  CFGHR  ========================================================= */
#define GPIO_CFGHR_MODE8_Pos              0                                                       /*!< GPIO CFGHR: MODE8 Position              */
#define GPIO_CFGHR_MODE8_Msk              (0x03UL << GPIO_CFGHR_MODE8_Pos)
#define GPIO_CFGHR_MODE8                  GPIO_CFGHR_MODE8_Msk                                    /*!< GPIO CFGHR: MODE8 Mask                  */
#define GPIO_CFGHR_CNF8_Pos               2                                                       /*!< GPIO CFGHR: CNF8 Position               */
#define GPIO_CFGHR_CNF8_Msk               (0x03UL << GPIO_CFGHR_CNF8_Pos)
#define GPIO_CFGHR_CNF8                   GPIO_CFGHR_CNF8_Msk                                     /*!< GPIO CFGHR: CNF8 Mask                   */
#define GPIO_CFGHR_MODE9_Pos              4                                                       /*!< GPIO CFGHR: MODE9 Position              */
#define GPIO_CFGHR_MODE9_Msk              (0x03UL << GPIO_CFGHR_MODE9_Pos)
#define GPIO_CFGHR_MODE9                  GPIO_CFGHR_MODE9_Msk                                    /*!< GPIO CFGHR: MODE9 Mask                  */
#define GPIO_CFGHR_CNF9_Pos               6                                                       /*!< GPIO CFGHR: CNF9 Position               */
#define GPIO_CFGHR_CNF9_Msk               (0x03UL << GPIO_CFGHR_CNF9_Pos)
#define GPIO_CFGHR_CNF9                   GPIO_CFGHR_CNF9_Msk                                     /*!< GPIO CFGHR: CNF9 Mask                   */
#define GPIO_CFGHR_MODE10_Pos             8                                                       /*!< GPIO CFGHR: MODE10 Position             */
#define GPIO_CFGHR_MODE10_Msk             (0x03UL << GPIO_CFGHR_MODE10_Pos)
#define GPIO_CFGHR_MODE10                 GPIO_CFGHR_MODE10_Msk                                   /*!< GPIO CFGHR: MODE10 Mask                 */
#define GPIO_CFGHR_CNF10_Pos              10                                                      /*!< GPIO CFGHR: CNF10 Position              */
#define GPIO_CFGHR_CNF10_Msk              (0x03UL << GPIO_CFGHR_CNF10_Pos)
#define GPIO_CFGHR_CNF10                  GPIO_CFGHR_CNF10_Msk                                    /*!< GPIO CFGHR: CNF10 Mask                  */
#define GPIO_CFGHR_MODE11_Pos             12                                                      /*!< GPIO CFGHR: MODE11 Position             */
#define GPIO_CFGHR_MODE11_Msk             (0x03UL << GPIO_CFGHR_MODE11_Pos)
#define GPIO_CFGHR_MODE11                 GPIO_CFGHR_MODE11_Msk                                   /*!< GPIO CFGHR: MODE11 Mask                 */
#define GPIO_CFGHR_CNF11_Pos              14                                                      /*!< GPIO CFGHR: CNF11 Position              */
#define GPIO_CFGHR_CNF11_Msk              (0x03UL << GPIO_CFGHR_CNF11_Pos)
#define GPIO_CFGHR_CNF11                  GPIO_CFGHR_CNF11_Msk                                    /*!< GPIO CFGHR: CNF11 Mask                  */
#define GPIO_CFGHR_MODE12_Pos             16                                                      /*!< GPIO CFGHR: MODE12 Position             */
#define GPIO_CFGHR_MODE12_Msk             (0x03UL << GPIO_CFGHR_MODE12_Pos)
#define GPIO_CFGHR_MODE12                 GPIO_CFGHR_MODE12_Msk                                   /*!< GPIO CFGHR: MODE12 Mask                 */
#define GPIO_CFGHR_CNF12_Pos              18                                                      /*!< GPIO CFGHR: CNF12 Position              */
#define GPIO_CFGHR_CNF12_Msk              (0x03UL << GPIO_CFGHR_CNF12_Pos)
#define GPIO_CFGHR_CNF12                  GPIO_CFGHR_CNF12_Msk                                    /*!< GPIO CFGHR: CNF12 Mask                  */
#define GPIO_CFGHR_MODE13_Pos             20                                                      /*!< GPIO CFGHR: MODE13 Position             */
#define GPIO_CFGHR_MODE13_Msk             (0x03UL << GPIO_CFGHR_MODE13_Pos)
#define GPIO_CFGHR_MODE13                 GPIO_CFGHR_MODE13_Msk                                   /*!< GPIO CFGHR: MODE13 Mask                 */
#define GPIO_CFGHR_CNF13_Pos              22                                                      /*!< GPIO CFGHR: CNF13 Position              */
#define GPIO_CFGHR_CNF13_Msk              (0x03UL << GPIO_CFGHR_CNF13_Pos)
#define GPIO_CFGHR_CNF13                  GPIO_CFGHR_CNF13_Msk                                    /*!< GPIO CFGHR: CNF13 Mask                  */
#define GPIO_CFGHR_MODE14_Pos             24                                                      /*!< GPIO CFGHR: MODE14 Position             */
#define GPIO_CFGHR_MODE14_Msk             (0x03UL << GPIO_CFGHR_MODE14_Pos)
#define GPIO_CFGHR_MODE14                 GPIO_CFGHR_MODE14_Msk                                   /*!< GPIO CFGHR: MODE14 Mask                 */
#define GPIO_CFGHR_CNF14_Pos              26                                                      /*!< GPIO CFGHR: CNF14 Position              */
#define GPIO_CFGHR_CNF14_Msk              (0x03UL << GPIO_CFGHR_CNF14_Pos)
#define GPIO_CFGHR_CNF14                  GPIO_CFGHR_CNF14_Msk                                    /*!< GPIO CFGHR: CNF14 Mask                  */
#define GPIO_CFGHR_MODE15_Pos             28                                                      /*!< GPIO CFGHR: MODE15 Position             */
#define GPIO_CFGHR_MODE15_Msk             (0x03UL << GPIO_CFGHR_MODE15_Pos)
#define GPIO_CFGHR_MODE15                 GPIO_CFGHR_MODE15_Msk                                   /*!< GPIO CFGHR: MODE15 Mask                 */
#define GPIO_CFGHR_CNF15_Pos              30                                                      /*!< GPIO CFGHR: CNF15 Position              */
#define GPIO_CFGHR_CNF15_Msk              (0x03UL << GPIO_CFGHR_CNF15_Pos)
#define GPIO_CFGHR_CNF15                  GPIO_CFGHR_CNF15_Msk                                    /*!< GPIO CFGHR: CNF15 Mask                  */
/* =========================================================  INDR  ========================================================== */
#define GPIO_INDR_IDR0_Pos                0                                                       /*!< GPIO INDR: IDR0 Position                */
#define GPIO_INDR_IDR0_Msk                (0x01UL << GPIO_INDR_IDR0_Pos)
#define GPIO_INDR_IDR0                    GPIO_INDR_IDR0_Msk                                      /*!< GPIO INDR: IDR0 Mask                    */
#define GPIO_INDR_IDR1_Pos                1                                                       /*!< GPIO INDR: IDR1 Position                */
#define GPIO_INDR_IDR1_Msk                (0x01UL << GPIO_INDR_IDR1_Pos)
#define GPIO_INDR_IDR1                    GPIO_INDR_IDR1_Msk                                      /*!< GPIO INDR: IDR1 Mask                    */
#define GPIO_INDR_IDR2_Pos                2                                                       /*!< GPIO INDR: IDR2 Position                */
#define GPIO_INDR_IDR2_Msk                (0x01UL << GPIO_INDR_IDR2_Pos)
#define GPIO_INDR_IDR2                    GPIO_INDR_IDR2_Msk                                      /*!< GPIO INDR: IDR2 Mask                    */
#define GPIO_INDR_IDR3_Pos                3                                                       /*!< GPIO INDR: IDR3 Position                */
#define GPIO_INDR_IDR3_Msk                (0x01UL << GPIO_INDR_IDR3_Pos)
#define GPIO_INDR_IDR3                    GPIO_INDR_IDR3_Msk                                      /*!< GPIO INDR: IDR3 Mask                    */
#define GPIO_INDR_IDR4_Pos                4                                                       /*!< GPIO INDR: IDR4 Position                */
#define GPIO_INDR_IDR4_Msk                (0x01UL << GPIO_INDR_IDR4_Pos)
#define GPIO_INDR_IDR4                    GPIO_INDR_IDR4_Msk                                      /*!< GPIO INDR: IDR4 Mask                    */
#define GPIO_INDR_IDR5_Pos                5                                                       /*!< GPIO INDR: IDR5 Position                */
#define GPIO_INDR_IDR5_Msk                (0x01UL << GPIO_INDR_IDR5_Pos)
#define GPIO_INDR_IDR5                    GPIO_INDR_IDR5_Msk                                      /*!< GPIO INDR: IDR5 Mask                    */
#define GPIO_INDR_IDR6_Pos                6                                                       /*!< GPIO INDR: IDR6 Position                */
#define GPIO_INDR_IDR6_Msk                (0x01UL << GPIO_INDR_IDR6_Pos)
#define GPIO_INDR_IDR6                    GPIO_INDR_IDR6_Msk                                      /*!< GPIO INDR: IDR6 Mask                    */
#define GPIO_INDR_IDR7_Pos                7                                                       /*!< GPIO INDR: IDR7 Position                */
#define GPIO_INDR_IDR7_Msk                (0x01UL << GPIO_INDR_IDR7_Pos)
#define GPIO_INDR_IDR7                    GPIO_INDR_IDR7_Msk                                      /*!< GPIO INDR: IDR7 Mask                    */
#define GPIO_INDR_IDR8_Pos                8                                                       /*!< GPIO INDR: IDR8 Position                */
#define GPIO_INDR_IDR8_Msk                (0x01UL << GPIO_INDR_IDR8_Pos)
#define GPIO_INDR_IDR8                    GPIO_INDR_IDR8_Msk                                      /*!< GPIO INDR: IDR8 Mask                    */
#define GPIO_INDR_IDR9_Pos                9                                                       /*!< GPIO INDR: IDR9 Position                */
#define GPIO_INDR_IDR9_Msk                (0x01UL << GPIO_INDR_IDR9_Pos)
#define GPIO_INDR_IDR9                    GPIO_INDR_IDR9_Msk                                      /*!< GPIO INDR: IDR9 Mask                    */
#define GPIO_INDR_IDR10_Pos               10                                                      /*!< GPIO INDR: IDR10 Position               */
#define GPIO_INDR_IDR10_Msk               (0x01UL << GPIO_INDR_IDR10_Pos)
#define GPIO_INDR_IDR10                   GPIO_INDR_IDR10_Msk                                     /*!< GPIO INDR: IDR10 Mask                   */
#define GPIO_INDR_IDR11_Pos               11                                                      /*!< GPIO INDR: IDR11 Position               */
#define GPIO_INDR_IDR11_Msk               (0x01UL << GPIO_INDR_IDR11_Pos)
#define GPIO_INDR_IDR11                   GPIO_INDR_IDR11_Msk                                     /*!< GPIO INDR: IDR11 Mask                   */
#define GPIO_INDR_IDR12_Pos               12                                                      /*!< GPIO INDR: IDR12 Position               */
#define GPIO_INDR_IDR12_Msk               (0x01UL << GPIO_INDR_IDR12_Pos)
#define GPIO_INDR_IDR12                   GPIO_INDR_IDR12_Msk                                     /*!< GPIO INDR: IDR12 Mask                   */
#define GPIO_INDR_IDR13_Pos               13                                                      /*!< GPIO INDR: IDR13 Position               */
#define GPIO_INDR_IDR13_Msk               (0x01UL << GPIO_INDR_IDR13_Pos)
#define GPIO_INDR_IDR13                   GPIO_INDR_IDR13_Msk                                     /*!< GPIO INDR: IDR13 Mask                   */
#define GPIO_INDR_IDR14_Pos               14                                                      /*!< GPIO INDR: IDR14 Position               */
#define GPIO_INDR_IDR14_Msk               (0x01UL << GPIO_INDR_IDR14_Pos)
#define GPIO_INDR_IDR14                   GPIO_INDR_IDR14_Msk                                     /*!< GPIO INDR: IDR14 Mask                   */
#define GPIO_INDR_IDR15_Pos               15                                                      /*!< GPIO INDR: IDR15 Position               */
#define GPIO_INDR_IDR15_Msk               (0x01UL << GPIO_INDR_IDR15_Pos)
#define GPIO_INDR_IDR15                   GPIO_INDR_IDR15_Msk                                     /*!< GPIO INDR: IDR15 Mask                   */
/* =========================================================  OUTDR  ========================================================= */
#define GPIO_OUTDR_ODR0_Pos               0                                                       /*!< GPIO OUTDR: ODR0 Position               */
#define GPIO_OUTDR_ODR0_Msk               (0x01UL << GPIO_OUTDR_ODR0_Pos)
#define GPIO_OUTDR_ODR0                   GPIO_OUTDR_ODR0_Msk                                     /*!< GPIO OUTDR: ODR0 Mask                   */
#define GPIO_OUTDR_ODR1_Pos               1                                                       /*!< GPIO OUTDR: ODR1 Position               */
#define GPIO_OUTDR_ODR1_Msk               (0x01UL << GPIO_OUTDR_ODR1_Pos)
#define GPIO_OUTDR_ODR1                   GPIO_OUTDR_ODR1_Msk                                     /*!< GPIO OUTDR: ODR1 Mask                   */
#define GPIO_OUTDR_ODR2_Pos               2                                                       /*!< GPIO OUTDR: ODR2 Position               */
#define GPIO_OUTDR_ODR2_Msk               (0x01UL << GPIO_OUTDR_ODR2_Pos)
#define GPIO_OUTDR_ODR2                   GPIO_OUTDR_ODR2_Msk                                     /*!< GPIO OUTDR: ODR2 Mask                   */
#define GPIO_OUTDR_ODR3_Pos               3                                                       /*!< GPIO OUTDR: ODR3 Position               */
#define GPIO_OUTDR_ODR3_Msk               (0x01UL << GPIO_OUTDR_ODR3_Pos)
#define GPIO_OUTDR_ODR3                   GPIO_OUTDR_ODR3_Msk                                     /*!< GPIO OUTDR: ODR3 Mask                   */
#define GPIO_OUTDR_ODR4_Pos               4                                                       /*!< GPIO OUTDR: ODR4 Position               */
#define GPIO_OUTDR_ODR4_Msk               (0x01UL << GPIO_OUTDR_ODR4_Pos)
#define GPIO_OUTDR_ODR4                   GPIO_OUTDR_ODR4_Msk                                     /*!< GPIO OUTDR: ODR4 Mask                   */
#define GPIO_OUTDR_ODR5_Pos               5                                                       /*!< GPIO OUTDR: ODR5 Position               */
#define GPIO_OUTDR_ODR5_Msk               (0x01UL << GPIO_OUTDR_ODR5_Pos)
#define GPIO_OUTDR_ODR5                   GPIO_OUTDR_ODR5_Msk                                     /*!< GPIO OUTDR: ODR5 Mask                   */
#define GPIO_OUTDR_ODR6_Pos               6                                                       /*!< GPIO OUTDR: ODR6 Position               */
#define GPIO_OUTDR_ODR6_Msk               (0x01UL << GPIO_OUTDR_ODR6_Pos)
#define GPIO_OUTDR_ODR6                   GPIO_OUTDR_ODR6_Msk                                     /*!< GPIO OUTDR: ODR6 Mask                   */
#define GPIO_OUTDR_ODR7_Pos               7                                                       /*!< GPIO OUTDR: ODR7 Position               */
#define GPIO_OUTDR_ODR7_Msk               (0x01UL << GPIO_OUTDR_ODR7_Pos)
#define GPIO_OUTDR_ODR7                   GPIO_OUTDR_ODR7_Msk                                     /*!< GPIO OUTDR: ODR7 Mask                   */
#define GPIO_OUTDR_ODR8_Pos               8                                                       /*!< GPIO OUTDR: ODR8 Position               */
#define GPIO_OUTDR_ODR8_Msk               (0x01UL << GPIO_OUTDR_ODR8_Pos)
#define GPIO_OUTDR_ODR8                   GPIO_OUTDR_ODR8_Msk                                     /*!< GPIO OUTDR: ODR8 Mask                   */
#define GPIO_OUTDR_ODR9_Pos               9                                                       /*!< GPIO OUTDR: ODR9 Position               */
#define GPIO_OUTDR_ODR9_Msk               (0x01UL << GPIO_OUTDR_ODR9_Pos)
#define GPIO_OUTDR_ODR9                   GPIO_OUTDR_ODR9_Msk                                     /*!< GPIO OUTDR: ODR9 Mask                   */
#define GPIO_OUTDR_ODR10_Pos              10                                                      /*!< GPIO OUTDR: ODR10 Position              */
#define GPIO_OUTDR_ODR10_Msk              (0x01UL << GPIO_OUTDR_ODR10_Pos)
#define GPIO_OUTDR_ODR10                  GPIO_OUTDR_ODR10_Msk                                    /*!< GPIO OUTDR: ODR10 Mask                  */
#define GPIO_OUTDR_ODR11_Pos              11                                                      /*!< GPIO OUTDR: ODR11 Position              */
#define GPIO_OUTDR_ODR11_Msk              (0x01UL << GPIO_OUTDR_ODR11_Pos)
#define GPIO_OUTDR_ODR11                  GPIO_OUTDR_ODR11_Msk                                    /*!< GPIO OUTDR: ODR11 Mask                  */
#define GPIO_OUTDR_ODR12_Pos              12                                                      /*!< GPIO OUTDR: ODR12 Position              */
#define GPIO_OUTDR_ODR12_Msk              (0x01UL << GPIO_OUTDR_ODR12_Pos)
#define GPIO_OUTDR_ODR12                  GPIO_OUTDR_ODR12_Msk                                    /*!< GPIO OUTDR: ODR12 Mask                  */
#define GPIO_OUTDR_ODR13_Pos              13                                                      /*!< GPIO OUTDR: ODR13 Position              */
#define GPIO_OUTDR_ODR13_Msk              (0x01UL << GPIO_OUTDR_ODR13_Pos)
#define GPIO_OUTDR_ODR13                  GPIO_OUTDR_ODR13_Msk                                    /*!< GPIO OUTDR: ODR13 Mask                  */
#define GPIO_OUTDR_ODR14_Pos              14                                                      /*!< GPIO OUTDR: ODR14 Position              */
#define GPIO_OUTDR_ODR14_Msk              (0x01UL << GPIO_OUTDR_ODR14_Pos)
#define GPIO_OUTDR_ODR14                  GPIO_OUTDR_ODR14_Msk                                    /*!< GPIO OUTDR: ODR14 Mask                  */
#define GPIO_OUTDR_ODR15_Pos              15                                                      /*!< GPIO OUTDR: ODR15 Position              */
#define GPIO_OUTDR_ODR15_Msk              (0x01UL << GPIO_OUTDR_ODR15_Pos)
#define GPIO_OUTDR_ODR15                  GPIO_OUTDR_ODR15_Msk                                    /*!< GPIO OUTDR: ODR15 Mask                  */
/* =========================================================  BSHR  ========================================================== */
#define GPIO_BSHR_BS0_Pos                 0                                                       /*!< GPIO BSHR: BS0 Position                 */
#define GPIO_BSHR_BS0_Msk                 (0x01UL << GPIO_BSHR_BS0_Pos)
#define GPIO_BSHR_BS0                     GPIO_BSHR_BS0_Msk                                       /*!< GPIO BSHR: BS0 Mask                     */
#define GPIO_BSHR_BS1_Pos                 1                                                       /*!< GPIO BSHR: BS1 Position                 */
#define GPIO_BSHR_BS1_Msk                 (0x01UL << GPIO_BSHR_BS1_Pos)
#define GPIO_BSHR_BS1                     GPIO_BSHR_BS1_Msk                                       /*!< GPIO BSHR: BS1 Mask                     */
#define GPIO_BSHR_BS2_Pos                 2                                                       /*!< GPIO BSHR: BS2 Position                 */
#define GPIO_BSHR_BS2_Msk                 (0x01UL << GPIO_BSHR_BS2_Pos)
#define GPIO_BSHR_BS2                     GPIO_BSHR_BS2_Msk                                       /*!< GPIO BSHR: BS2 Mask                     */
#define GPIO_BSHR_BS3_Pos                 3                                                       /*!< GPIO BSHR: BS3 Position                 */
#define GPIO_BSHR_BS3_Msk                 (0x01UL << GPIO_BSHR_BS3_Pos)
#define GPIO_BSHR_BS3                     GPIO_BSHR_BS3_Msk                                       /*!< GPIO BSHR: BS3 Mask                     */
#define GPIO_BSHR_BS4_Pos                 4                                                       /*!< GPIO BSHR: BS4 Position                 */
#define GPIO_BSHR_BS4_Msk                 (0x01UL << GPIO_BSHR_BS4_Pos)
#define GPIO_BSHR_BS4                     GPIO_BSHR_BS4_Msk                                       /*!< GPIO BSHR: BS4 Mask                     */
#define GPIO_BSHR_BS5_Pos                 5                                                       /*!< GPIO BSHR: BS5 Position                 */
#define GPIO_BSHR_BS5_Msk                 (0x01UL << GPIO_BSHR_BS5_Pos)
#define GPIO_BSHR_BS5                     GPIO_BSHR_BS5_Msk                                       /*!< GPIO BSHR: BS5 Mask                     */
#define GPIO_BSHR_BS6_Pos                 6                                                       /*!< GPIO BSHR: BS6 Position                 */
#define GPIO_BSHR_BS6_Msk                 (0x01UL << GPIO_BSHR_BS6_Pos)
#define GPIO_BSHR_BS6                     GPIO_BSHR_BS6_Msk                                       /*!< GPIO BSHR: BS6 Mask                     */
#define GPIO_BSHR_BS7_Pos                 7                                                       /*!< GPIO BSHR: BS7 Position                 */
#define GPIO_BSHR_BS7_Msk                 (0x01UL << GPIO_BSHR_BS7_Pos)
#define GPIO_BSHR_BS7                     GPIO_BSHR_BS7_Msk                                       /*!< GPIO BSHR: BS7 Mask                     */
#define GPIO_BSHR_BS8_Pos                 8                                                       /*!< GPIO BSHR: BS8 Position                 */
#define GPIO_BSHR_BS8_Msk                 (0x01UL << GPIO_BSHR_BS8_Pos)
#define GPIO_BSHR_BS8                     GPIO_BSHR_BS8_Msk                                       /*!< GPIO BSHR: BS8 Mask                     */
#define GPIO_BSHR_BS9_Pos                 9                                                       /*!< GPIO BSHR: BS9 Position                 */
#define GPIO_BSHR_BS9_Msk                 (0x01UL << GPIO_BSHR_BS9_Pos)
#define GPIO_BSHR_BS9                     GPIO_BSHR_BS9_Msk                                       /*!< GPIO BSHR: BS9 Mask                     */
#define GPIO_BSHR_BS10_Pos                10                                                      /*!< GPIO BSHR: BS10 Position                */
#define GPIO_BSHR_BS10_Msk                (0x01UL << GPIO_BSHR_BS10_Pos)
#define GPIO_BSHR_BS10                    GPIO_BSHR_BS10_Msk                                      /*!< GPIO BSHR: BS10 Mask                    */
#define GPIO_BSHR_BS11_Pos                11                                                      /*!< GPIO BSHR: BS11 Position                */
#define GPIO_BSHR_BS11_Msk                (0x01UL << GPIO_BSHR_BS11_Pos)
#define GPIO_BSHR_BS11                    GPIO_BSHR_BS11_Msk                                      /*!< GPIO BSHR: BS11 Mask                    */
#define GPIO_BSHR_BS12_Pos                12                                                      /*!< GPIO BSHR: BS12 Position                */
#define GPIO_BSHR_BS12_Msk                (0x01UL << GPIO_BSHR_BS12_Pos)
#define GPIO_BSHR_BS12                    GPIO_BSHR_BS12_Msk                                      /*!< GPIO BSHR: BS12 Mask                    */
#define GPIO_BSHR_BS13_Pos                13                                                      /*!< GPIO BSHR: BS13 Position                */
#define GPIO_BSHR_BS13_Msk                (0x01UL << GPIO_BSHR_BS13_Pos)
#define GPIO_BSHR_BS13                    GPIO_BSHR_BS13_Msk                                      /*!< GPIO BSHR: BS13 Mask                    */
#define GPIO_BSHR_BS14_Pos                14                                                      /*!< GPIO BSHR: BS14 Position                */
#define GPIO_BSHR_BS14_Msk                (0x01UL << GPIO_BSHR_BS14_Pos)
#define GPIO_BSHR_BS14                    GPIO_BSHR_BS14_Msk                                      /*!< GPIO BSHR: BS14 Mask                    */
#define GPIO_BSHR_BS15_Pos                15                                                      /*!< GPIO BSHR: BS15 Position                */
#define GPIO_BSHR_BS15_Msk                (0x01UL << GPIO_BSHR_BS15_Pos)
#define GPIO_BSHR_BS15                    GPIO_BSHR_BS15_Msk                                      /*!< GPIO BSHR: BS15 Mask                    */
#define GPIO_BSHR_BR0_Pos                 16                                                      /*!< GPIO BSHR: BR0 Position                 */
#define GPIO_BSHR_BR0_Msk                 (0x01UL << GPIO_BSHR_BR0_Pos)
#define GPIO_BSHR_BR0                     GPIO_BSHR_BR0_Msk                                       /*!< GPIO BSHR: BR0 Mask                     */
#define GPIO_BSHR_BR1_Pos                 17                                                      /*!< GPIO BSHR: BR1 Position                 */
#define GPIO_BSHR_BR1_Msk                 (0x01UL << GPIO_BSHR_BR1_Pos)
#define GPIO_BSHR_BR1                     GPIO_BSHR_BR1_Msk                                       /*!< GPIO BSHR: BR1 Mask                     */
#define GPIO_BSHR_BR2_Pos                 18                                                      /*!< GPIO BSHR: BR2 Position                 */
#define GPIO_BSHR_BR2_Msk                 (0x01UL << GPIO_BSHR_BR2_Pos)
#define GPIO_BSHR_BR2                     GPIO_BSHR_BR2_Msk                                       /*!< GPIO BSHR: BR2 Mask                     */
#define GPIO_BSHR_BR3_Pos                 19                                                      /*!< GPIO BSHR: BR3 Position                 */
#define GPIO_BSHR_BR3_Msk                 (0x01UL << GPIO_BSHR_BR3_Pos)
#define GPIO_BSHR_BR3                     GPIO_BSHR_BR3_Msk                                       /*!< GPIO BSHR: BR3 Mask                     */
#define GPIO_BSHR_BR4_Pos                 20                                                      /*!< GPIO BSHR: BR4 Position                 */
#define GPIO_BSHR_BR4_Msk                 (0x01UL << GPIO_BSHR_BR4_Pos)
#define GPIO_BSHR_BR4                     GPIO_BSHR_BR4_Msk                                       /*!< GPIO BSHR: BR4 Mask                     */
#define GPIO_BSHR_BR5_Pos                 21                                                      /*!< GPIO BSHR: BR5 Position                 */
#define GPIO_BSHR_BR5_Msk                 (0x01UL << GPIO_BSHR_BR5_Pos)
#define GPIO_BSHR_BR5                     GPIO_BSHR_BR5_Msk                                       /*!< GPIO BSHR: BR5 Mask                     */
#define GPIO_BSHR_BR6_Pos                 22                                                      /*!< GPIO BSHR: BR6 Position                 */
#define GPIO_BSHR_BR6_Msk                 (0x01UL << GPIO_BSHR_BR6_Pos)
#define GPIO_BSHR_BR6                     GPIO_BSHR_BR6_Msk                                       /*!< GPIO BSHR: BR6 Mask                     */
#define GPIO_BSHR_BR7_Pos                 23                                                      /*!< GPIO BSHR: BR7 Position                 */
#define GPIO_BSHR_BR7_Msk                 (0x01UL << GPIO_BSHR_BR7_Pos)
#define GPIO_BSHR_BR7                     GPIO_BSHR_BR7_Msk                                       /*!< GPIO BSHR: BR7 Mask                     */
#define GPIO_BSHR_BR8_Pos                 24                                                      /*!< GPIO BSHR: BR8 Position                 */
#define GPIO_BSHR_BR8_Msk                 (0x01UL << GPIO_BSHR_BR8_Pos)
#define GPIO_BSHR_BR8                     GPIO_BSHR_BR8_Msk                                       /*!< GPIO BSHR: BR8 Mask                     */
#define GPIO_BSHR_BR9_Pos                 25                                                      /*!< GPIO BSHR: BR9 Position                 */
#define GPIO_BSHR_BR9_Msk                 (0x01UL << GPIO_BSHR_BR9_Pos)
#define GPIO_BSHR_BR9                     GPIO_BSHR_BR9_Msk                                       /*!< GPIO BSHR: BR9 Mask                     */
#define GPIO_BSHR_BR10_Pos                26                                                      /*!< GPIO BSHR: BR10 Position                */
#define GPIO_BSHR_BR10_Msk                (0x01UL << GPIO_BSHR_BR10_Pos)
#define GPIO_BSHR_BR10                    GPIO_BSHR_BR10_Msk                                      /*!< GPIO BSHR: BR10 Mask                    */
#define GPIO_BSHR_BR11_Pos                27                                                      /*!< GPIO BSHR: BR11 Position                */
#define GPIO_BSHR_BR11_Msk                (0x01UL << GPIO_BSHR_BR11_Pos)
#define GPIO_BSHR_BR11                    GPIO_BSHR_BR11_Msk                                      /*!< GPIO BSHR: BR11 Mask                    */
#define GPIO_BSHR_BR12_Pos                28                                                      /*!< GPIO BSHR: BR12 Position                */
#define GPIO_BSHR_BR12_Msk                (0x01UL << GPIO_BSHR_BR12_Pos)
#define GPIO_BSHR_BR12                    GPIO_BSHR_BR12_Msk                                      /*!< GPIO BSHR: BR12 Mask                    */
#define GPIO_BSHR_BR13_Pos                29                                                      /*!< GPIO BSHR: BR13 Position                */
#define GPIO_BSHR_BR13_Msk                (0x01UL << GPIO_BSHR_BR13_Pos)
#define GPIO_BSHR_BR13                    GPIO_BSHR_BR13_Msk                                      /*!< GPIO BSHR: BR13 Mask                    */
#define GPIO_BSHR_BR14_Pos                30                                                      /*!< GPIO BSHR: BR14 Position                */
#define GPIO_BSHR_BR14_Msk                (0x01UL << GPIO_BSHR_BR14_Pos)
#define GPIO_BSHR_BR14                    GPIO_BSHR_BR14_Msk                                      /*!< GPIO BSHR: BR14 Mask                    */
#define GPIO_BSHR_BR15_Pos                31                                                      /*!< GPIO BSHR: BR15 Position                */
#define GPIO_BSHR_BR15_Msk                (0x01UL << GPIO_BSHR_BR15_Pos)
#define GPIO_BSHR_BR15                    GPIO_BSHR_BR15_Msk                                      /*!< GPIO BSHR: BR15 Mask                    */
/* ==========================================================  BCR  ========================================================== */
#define GPIO_BCR_BR0_Pos                  0                                                       /*!< GPIO BCR: BR0 Position                  */
#define GPIO_BCR_BR0_Msk                  (0x01UL << GPIO_BCR_BR0_Pos)
#define GPIO_BCR_BR0                      GPIO_BCR_BR0_Msk                                        /*!< GPIO BCR: BR0 Mask                      */
#define GPIO_BCR_BR1_Pos                  1                                                       /*!< GPIO BCR: BR1 Position                  */
#define GPIO_BCR_BR1_Msk                  (0x01UL << GPIO_BCR_BR1_Pos)
#define GPIO_BCR_BR1                      GPIO_BCR_BR1_Msk                                        /*!< GPIO BCR: BR1 Mask                      */
#define GPIO_BCR_BR2_Pos                  2                                                       /*!< GPIO BCR: BR2 Position                  */
#define GPIO_BCR_BR2_Msk                  (0x01UL << GPIO_BCR_BR2_Pos)
#define GPIO_BCR_BR2                      GPIO_BCR_BR2_Msk                                        /*!< GPIO BCR: BR2 Mask                      */
#define GPIO_BCR_BR3_Pos                  3                                                       /*!< GPIO BCR: BR3 Position                  */
#define GPIO_BCR_BR3_Msk                  (0x01UL << GPIO_BCR_BR3_Pos)
#define GPIO_BCR_BR3                      GPIO_BCR_BR3_Msk                                        /*!< GPIO BCR: BR3 Mask                      */
#define GPIO_BCR_BR4_Pos                  4                                                       /*!< GPIO BCR: BR4 Position                  */
#define GPIO_BCR_BR4_Msk                  (0x01UL << GPIO_BCR_BR4_Pos)
#define GPIO_BCR_BR4                      GPIO_BCR_BR4_Msk                                        /*!< GPIO BCR: BR4 Mask                      */
#define GPIO_BCR_BR5_Pos                  5                                                       /*!< GPIO BCR: BR5 Position                  */
#define GPIO_BCR_BR5_Msk                  (0x01UL << GPIO_BCR_BR5_Pos)
#define GPIO_BCR_BR5                      GPIO_BCR_BR5_Msk                                        /*!< GPIO BCR: BR5 Mask                      */
#define GPIO_BCR_BR6_Pos                  6                                                       /*!< GPIO BCR: BR6 Position                  */
#define GPIO_BCR_BR6_Msk                  (0x01UL << GPIO_BCR_BR6_Pos)
#define GPIO_BCR_BR6                      GPIO_BCR_BR6_Msk                                        /*!< GPIO BCR: BR6 Mask                      */
#define GPIO_BCR_BR7_Pos                  7                                                       /*!< GPIO BCR: BR7 Position                  */
#define GPIO_BCR_BR7_Msk                  (0x01UL << GPIO_BCR_BR7_Pos)
#define GPIO_BCR_BR7                      GPIO_BCR_BR7_Msk                                        /*!< GPIO BCR: BR7 Mask                      */
#define GPIO_BCR_BR8_Pos                  8                                                       /*!< GPIO BCR: BR8 Position                  */
#define GPIO_BCR_BR8_Msk                  (0x01UL << GPIO_BCR_BR8_Pos)
#define GPIO_BCR_BR8                      GPIO_BCR_BR8_Msk                                        /*!< GPIO BCR: BR8 Mask                      */
#define GPIO_BCR_BR9_Pos                  9                                                       /*!< GPIO BCR: BR9 Position                  */
#define GPIO_BCR_BR9_Msk                  (0x01UL << GPIO_BCR_BR9_Pos)
#define GPIO_BCR_BR9                      GPIO_BCR_BR9_Msk                                        /*!< GPIO BCR: BR9 Mask                      */
#define GPIO_BCR_BR10_Pos                 10                                                      /*!< GPIO BCR: BR10 Position                 */
#define GPIO_BCR_BR10_Msk                 (0x01UL << GPIO_BCR_BR10_Pos)
#define GPIO_BCR_BR10                     GPIO_BCR_BR10_Msk                                       /*!< GPIO BCR: BR10 Mask                     */
#define GPIO_BCR_BR11_Pos                 11                                                      /*!< GPIO BCR: BR11 Position                 */
#define GPIO_BCR_BR11_Msk                 (0x01UL << GPIO_BCR_BR11_Pos)
#define GPIO_BCR_BR11                     GPIO_BCR_BR11_Msk                                       /*!< GPIO BCR: BR11 Mask                     */
#define GPIO_BCR_BR12_Pos                 12                                                      /*!< GPIO BCR: BR12 Position                 */
#define GPIO_BCR_BR12_Msk                 (0x01UL << GPIO_BCR_BR12_Pos)
#define GPIO_BCR_BR12                     GPIO_BCR_BR12_Msk                                       /*!< GPIO BCR: BR12 Mask                     */
#define GPIO_BCR_BR13_Pos                 13                                                      /*!< GPIO BCR: BR13 Position                 */
#define GPIO_BCR_BR13_Msk                 (0x01UL << GPIO_BCR_BR13_Pos)
#define GPIO_BCR_BR13                     GPIO_BCR_BR13_Msk                                       /*!< GPIO BCR: BR13 Mask                     */
#define GPIO_BCR_BR14_Pos                 14                                                      /*!< GPIO BCR: BR14 Position                 */
#define GPIO_BCR_BR14_Msk                 (0x01UL << GPIO_BCR_BR14_Pos)
#define GPIO_BCR_BR14                     GPIO_BCR_BR14_Msk                                       /*!< GPIO BCR: BR14 Mask                     */
#define GPIO_BCR_BR15_Pos                 15                                                      /*!< GPIO BCR: BR15 Position                 */
#define GPIO_BCR_BR15_Msk                 (0x01UL << GPIO_BCR_BR15_Pos)
#define GPIO_BCR_BR15                     GPIO_BCR_BR15_Msk                                       /*!< GPIO BCR: BR15 Mask                     */
/* =========================================================  LCKR  ========================================================== */
#define GPIO_LCKR_LCK0_Pos                0                                                       /*!< GPIO LCKR: LCK0 Position                */
#define GPIO_LCKR_LCK0_Msk                (0x01UL << GPIO_LCKR_LCK0_Pos)
#define GPIO_LCKR_LCK0                    GPIO_LCKR_LCK0_Msk                                      /*!< GPIO LCKR: LCK0 Mask                    */
#define GPIO_LCKR_LCK1_Pos                1                                                       /*!< GPIO LCKR: LCK1 Position                */
#define GPIO_LCKR_LCK1_Msk                (0x01UL << GPIO_LCKR_LCK1_Pos)
#define GPIO_LCKR_LCK1                    GPIO_LCKR_LCK1_Msk                                      /*!< GPIO LCKR: LCK1 Mask                    */
#define GPIO_LCKR_LCK2_Pos                2                                                       /*!< GPIO LCKR: LCK2 Position                */
#define GPIO_LCKR_LCK2_Msk                (0x01UL << GPIO_LCKR_LCK2_Pos)
#define GPIO_LCKR_LCK2                    GPIO_LCKR_LCK2_Msk                                      /*!< GPIO LCKR: LCK2 Mask                    */
#define GPIO_LCKR_LCK3_Pos                3                                                       /*!< GPIO LCKR: LCK3 Position                */
#define GPIO_LCKR_LCK3_Msk                (0x01UL << GPIO_LCKR_LCK3_Pos)
#define GPIO_LCKR_LCK3                    GPIO_LCKR_LCK3_Msk                                      /*!< GPIO LCKR: LCK3 Mask                    */
#define GPIO_LCKR_LCK4_Pos                4                                                       /*!< GPIO LCKR: LCK4 Position                */
#define GPIO_LCKR_LCK4_Msk                (0x01UL << GPIO_LCKR_LCK4_Pos)
#define GPIO_LCKR_LCK4                    GPIO_LCKR_LCK4_Msk                                      /*!< GPIO LCKR: LCK4 Mask                    */
#define GPIO_LCKR_LCK5_Pos                5                                                       /*!< GPIO LCKR: LCK5 Position                */
#define GPIO_LCKR_LCK5_Msk                (0x01UL << GPIO_LCKR_LCK5_Pos)
#define GPIO_LCKR_LCK5                    GPIO_LCKR_LCK5_Msk                                      /*!< GPIO LCKR: LCK5 Mask                    */
#define GPIO_LCKR_LCK6_Pos                6                                                       /*!< GPIO LCKR: LCK6 Position                */
#define GPIO_LCKR_LCK6_Msk                (0x01UL << GPIO_LCKR_LCK6_Pos)
#define GPIO_LCKR_LCK6                    GPIO_LCKR_LCK6_Msk                                      /*!< GPIO LCKR: LCK6 Mask                    */
#define GPIO_LCKR_LCK7_Pos                7                                                       /*!< GPIO LCKR: LCK7 Position                */
#define GPIO_LCKR_LCK7_Msk                (0x01UL << GPIO_LCKR_LCK7_Pos)
#define GPIO_LCKR_LCK7                    GPIO_LCKR_LCK7_Msk                                      /*!< GPIO LCKR: LCK7 Mask                    */
#define GPIO_LCKR_LCK8_Pos                8                                                       /*!< GPIO LCKR: LCK8 Position                */
#define GPIO_LCKR_LCK8_Msk                (0x01UL << GPIO_LCKR_LCK8_Pos)
#define GPIO_LCKR_LCK8                    GPIO_LCKR_LCK8_Msk                                      /*!< GPIO LCKR: LCK8 Mask                    */
#define GPIO_LCKR_LCK9_Pos                9                                                       /*!< GPIO LCKR: LCK9 Position                */
#define GPIO_LCKR_LCK9_Msk                (0x01UL << GPIO_LCKR_LCK9_Pos)
#define GPIO_LCKR_LCK9                    GPIO_LCKR_LCK9_Msk                                      /*!< GPIO LCKR: LCK9 Mask                    */
#define GPIO_LCKR_LCK10_Pos               10                                                      /*!< GPIO LCKR: LCK10 Position               */
#define GPIO_LCKR_LCK10_Msk               (0x01UL << GPIO_LCKR_LCK10_Pos)
#define GPIO_LCKR_LCK10                   GPIO_LCKR_LCK10_Msk                                     /*!< GPIO LCKR: LCK10 Mask                   */
#define GPIO_LCKR_LCK11_Pos               11                                                      /*!< GPIO LCKR: LCK11 Position               */
#define GPIO_LCKR_LCK11_Msk               (0x01UL << GPIO_LCKR_LCK11_Pos)
#define GPIO_LCKR_LCK11                   GPIO_LCKR_LCK11_Msk                                     /*!< GPIO LCKR: LCK11 Mask                   */
#define GPIO_LCKR_LCK12_Pos               12                                                      /*!< GPIO LCKR: LCK12 Position               */
#define GPIO_LCKR_LCK12_Msk               (0x01UL << GPIO_LCKR_LCK12_Pos)
#define GPIO_LCKR_LCK12                   GPIO_LCKR_LCK12_Msk                                     /*!< GPIO LCKR: LCK12 Mask                   */
#define GPIO_LCKR_LCK13_Pos               13                                                      /*!< GPIO LCKR: LCK13 Position               */
#define GPIO_LCKR_LCK13_Msk               (0x01UL << GPIO_LCKR_LCK13_Pos)
#define GPIO_LCKR_LCK13                   GPIO_LCKR_LCK13_Msk                                     /*!< GPIO LCKR: LCK13 Mask                   */
#define GPIO_LCKR_LCK14_Pos               14                                                      /*!< GPIO LCKR: LCK14 Position               */
#define GPIO_LCKR_LCK14_Msk               (0x01UL << GPIO_LCKR_LCK14_Pos)
#define GPIO_LCKR_LCK14                   GPIO_LCKR_LCK14_Msk                                     /*!< GPIO LCKR: LCK14 Mask                   */
#define GPIO_LCKR_LCK15_Pos               15                                                      /*!< GPIO LCKR: LCK15 Position               */
#define GPIO_LCKR_LCK15_Msk               (0x01UL << GPIO_LCKR_LCK15_Pos)
#define GPIO_LCKR_LCK15                   GPIO_LCKR_LCK15_Msk                                     /*!< GPIO LCKR: LCK15 Mask                   */
#define GPIO_LCKR_LCKK_Pos                16                                                      /*!< GPIO LCKR: LCKK Position                */
#define GPIO_LCKR_LCKK_Msk                (0x01UL << GPIO_LCKR_LCKK_Pos)
#define GPIO_LCKR_LCKK                    GPIO_LCKR_LCKK_Msk                                      /*!< GPIO LCKR: LCKK Mask                    */


/* =========================================================================================================================== */
/* ================                                            I2C                                            ================ */
/* =========================================================================================================================== */

/* =========================================================  CTLR1  ========================================================= */
#define I2C_CTLR1_SWRST_Pos               15                                                      /*!< I2C CTLR1: SWRST Position               */
#define I2C_CTLR1_SWRST_Msk               (0x01UL << I2C_CTLR1_SWRST_Pos)
#define I2C_CTLR1_SWRST                   I2C_CTLR1_SWRST_Msk                                     /*!< I2C CTLR1: SWRST Mask                   */
#define I2C_CTLR1_ALERT_Pos               13                                                      /*!< I2C CTLR1: ALERT Position               */
#define I2C_CTLR1_ALERT_Msk               (0x01UL << I2C_CTLR1_ALERT_Pos)
#define I2C_CTLR1_ALERT                   I2C_CTLR1_ALERT_Msk                                     /*!< I2C CTLR1: ALERT Mask                   */
#define I2C_CTLR1_PEC_Pos                 12                                                      /*!< I2C CTLR1: PEC Position                 */
#define I2C_CTLR1_PEC_Msk                 (0x01UL << I2C_CTLR1_PEC_Pos)
#define I2C_CTLR1_PEC                     I2C_CTLR1_PEC_Msk                                       /*!< I2C CTLR1: PEC Mask                     */
#define I2C_CTLR1_POS_Pos                 11                                                      /*!< I2C CTLR1: POS Position                 */
#define I2C_CTLR1_POS_Msk                 (0x01UL << I2C_CTLR1_POS_Pos)
#define I2C_CTLR1_POS                     I2C_CTLR1_POS_Msk                                       /*!< I2C CTLR1: POS Mask                     */
#define I2C_CTLR1_ACK_Pos                 10                                                      /*!< I2C CTLR1: ACK Position                 */
#define I2C_CTLR1_ACK_Msk                 (0x01UL << I2C_CTLR1_ACK_Pos)
#define I2C_CTLR1_ACK                     I2C_CTLR1_ACK_Msk                                       /*!< I2C CTLR1: ACK Mask                     */
#define I2C_CTLR1_STOP_Pos                9                                                       /*!< I2C CTLR1: STOP Position                */
#define I2C_CTLR1_STOP_Msk                (0x01UL << I2C_CTLR1_STOP_Pos)
#define I2C_CTLR1_STOP                    I2C_CTLR1_STOP_Msk                                      /*!< I2C CTLR1: STOP Mask                    */
#define I2C_CTLR1_START_Pos               8                                                       /*!< I2C CTLR1: START Position               */
#define I2C_CTLR1_START_Msk               (0x01UL << I2C_CTLR1_START_Pos)
#define I2C_CTLR1_START                   I2C_CTLR1_START_Msk                                     /*!< I2C CTLR1: START Mask                   */
#define I2C_CTLR1_NOSTRETCH_Pos           7                                                       /*!< I2C CTLR1: NOSTRETCH Position           */
#define I2C_CTLR1_NOSTRETCH_Msk           (0x01UL << I2C_CTLR1_NOSTRETCH_Pos)
#define I2C_CTLR1_NOSTRETCH               I2C_CTLR1_NOSTRETCH_Msk                                 /*!< I2C CTLR1: NOSTRETCH Mask               */
#define I2C_CTLR1_ENGC_Pos                6                                                       /*!< I2C CTLR1: ENGC Position                */
#define I2C_CTLR1_ENGC_Msk                (0x01UL << I2C_CTLR1_ENGC_Pos)
#define I2C_CTLR1_ENGC                    I2C_CTLR1_ENGC_Msk                                      /*!< I2C CTLR1: ENGC Mask                    */
#define I2C_CTLR1_ENPEC_Pos               5                                                       /*!< I2C CTLR1: ENPEC Position               */
#define I2C_CTLR1_ENPEC_Msk               (0x01UL << I2C_CTLR1_ENPEC_Pos)
#define I2C_CTLR1_ENPEC                   I2C_CTLR1_ENPEC_Msk                                     /*!< I2C CTLR1: ENPEC Mask                   */
#define I2C_CTLR1_ENARP_Pos               4                                                       /*!< I2C CTLR1: ENARP Position               */
#define I2C_CTLR1_ENARP_Msk               (0x01UL << I2C_CTLR1_ENARP_Pos)
#define I2C_CTLR1_ENARP                   I2C_CTLR1_ENARP_Msk                                     /*!< I2C CTLR1: ENARP Mask                   */
#define I2C_CTLR1_SMBTYPE_Pos             3                                                       /*!< I2C CTLR1: SMBTYPE Position             */
#define I2C_CTLR1_SMBTYPE_Msk             (0x01UL << I2C_CTLR1_SMBTYPE_Pos)
#define I2C_CTLR1_SMBTYPE                 I2C_CTLR1_SMBTYPE_Msk                                   /*!< I2C CTLR1: SMBTYPE Mask                 */
#define I2C_CTLR1_SMBUS_Pos               1                                                       /*!< I2C CTLR1: SMBUS Position               */
#define I2C_CTLR1_SMBUS_Msk               (0x01UL << I2C_CTLR1_SMBUS_Pos)
#define I2C_CTLR1_SMBUS                   I2C_CTLR1_SMBUS_Msk                                     /*!< I2C CTLR1: SMBUS Mask                   */
#define I2C_CTLR1_PE_Pos                  0                                                       /*!< I2C CTLR1: PE Position                  */
#define I2C_CTLR1_PE_Msk                  (0x01UL << I2C_CTLR1_PE_Pos)
#define I2C_CTLR1_PE                      I2C_CTLR1_PE_Msk                                        /*!< I2C CTLR1: PE Mask                      */
/* =========================================================  CTLR2  ========================================================= */
#define I2C_CTLR2_LAST_Pos                12                                                      /*!< I2C CTLR2: LAST Position                */
#define I2C_CTLR2_LAST_Msk                (0x01UL << I2C_CTLR2_LAST_Pos)
#define I2C_CTLR2_LAST                    I2C_CTLR2_LAST_Msk                                      /*!< I2C CTLR2: LAST Mask                    */
#define I2C_CTLR2_DMAEN_Pos               11                                                      /*!< I2C CTLR2: DMAEN Position               */
#define I2C_CTLR2_DMAEN_Msk               (0x01UL << I2C_CTLR2_DMAEN_Pos)
#define I2C_CTLR2_DMAEN                   I2C_CTLR2_DMAEN_Msk                                     /*!< I2C CTLR2: DMAEN Mask                   */
#define I2C_CTLR2_ITBUFEN_Pos             10                                                      /*!< I2C CTLR2: ITBUFEN Position             */
#define I2C_CTLR2_ITBUFEN_Msk             (0x01UL << I2C_CTLR2_ITBUFEN_Pos)
#define I2C_CTLR2_ITBUFEN                 I2C_CTLR2_ITBUFEN_Msk                                   /*!< I2C CTLR2: ITBUFEN Mask                 */
#define I2C_CTLR2_ITEVTEN_Pos             9                                                       /*!< I2C CTLR2: ITEVTEN Position             */
#define I2C_CTLR2_ITEVTEN_Msk             (0x01UL << I2C_CTLR2_ITEVTEN_Pos)
#define I2C_CTLR2_ITEVTEN                 I2C_CTLR2_ITEVTEN_Msk                                   /*!< I2C CTLR2: ITEVTEN Mask                 */
#define I2C_CTLR2_ITERREN_Pos             8                                                       /*!< I2C CTLR2: ITERREN Position             */
#define I2C_CTLR2_ITERREN_Msk             (0x01UL << I2C_CTLR2_ITERREN_Pos)
#define I2C_CTLR2_ITERREN                 I2C_CTLR2_ITERREN_Msk                                   /*!< I2C CTLR2: ITERREN Mask                 */
#define I2C_CTLR2_FREQ_Pos                0                                                       /*!< I2C CTLR2: FREQ Position                */
#define I2C_CTLR2_FREQ_Msk                (0x3fUL << I2C_CTLR2_FREQ_Pos)
#define I2C_CTLR2_FREQ                    I2C_CTLR2_FREQ_Msk                                      /*!< I2C CTLR2: FREQ Mask                    */
/* ========================================================  OADDR1  ========================================================= */
#define I2C_OADDR1_ADDMODE_Pos            15                                                      /*!< I2C OADDR1: ADDMODE Position            */
#define I2C_OADDR1_ADDMODE_Msk            (0x01UL << I2C_OADDR1_ADDMODE_Pos)
#define I2C_OADDR1_ADDMODE                I2C_OADDR1_ADDMODE_Msk                                  /*!< I2C OADDR1: ADDMODE Mask                */
#define I2C_OADDR1_MUST1_Pos              14                                                      /*!< I2C OADDR1: MUST1 Position              */
#define I2C_OADDR1_MUST1_Msk              (0x01UL << I2C_OADDR1_MUST1_Pos)
#define I2C_OADDR1_MUST1                  I2C_OADDR1_MUST1_Msk                                    /*!< I2C OADDR1: MUST1 Mask                  */
#define I2C_OADDR1_ADD9_8_Pos             8                                                       /*!< I2C OADDR1: ADD9_8 Position             */
#define I2C_OADDR1_ADD9_8_Msk             (0x03UL << I2C_OADDR1_ADD9_8_Pos)
#define I2C_OADDR1_ADD9_8                 I2C_OADDR1_ADD9_8_Msk                                   /*!< I2C OADDR1: ADD9_8 Mask                 */
#define I2C_OADDR1_ADD7_1_Pos             1                                                       /*!< I2C OADDR1: ADD7_1 Position             */
#define I2C_OADDR1_ADD7_1_Msk             (0x7fUL << I2C_OADDR1_ADD7_1_Pos)
#define I2C_OADDR1_ADD7_1                 I2C_OADDR1_ADD7_1_Msk                                   /*!< I2C OADDR1: ADD7_1 Mask                 */
#define I2C_OADDR1_ADD0_Pos               0                                                       /*!< I2C OADDR1: ADD0 Position               */
#define I2C_OADDR1_ADD0_Msk               (0x01UL << I2C_OADDR1_ADD0_Pos)
#define I2C_OADDR1_ADD0                   I2C_OADDR1_ADD0_Msk                                     /*!< I2C OADDR1: ADD0 Mask                   */
/* ========================================================  OADDR2  ========================================================= */
#define I2C_OADDR2_ADD2_Pos               1                                                       /*!< I2C OADDR2: ADD2 Position               */
#define I2C_OADDR2_ADD2_Msk               (0x7fUL << I2C_OADDR2_ADD2_Pos)
#define I2C_OADDR2_ADD2                   I2C_OADDR2_ADD2_Msk                                     /*!< I2C OADDR2: ADD2 Mask                   */
#define I2C_OADDR2_ENDUAL_Pos             0                                                       /*!< I2C OADDR2: ENDUAL Position             */
#define I2C_OADDR2_ENDUAL_Msk             (0x01UL << I2C_OADDR2_ENDUAL_Pos)
#define I2C_OADDR2_ENDUAL                 I2C_OADDR2_ENDUAL_Msk                                   /*!< I2C OADDR2: ENDUAL Mask                 */
/* =========================================================  DATAR  ========================================================= */
#define I2C_DATAR_DATAR_Pos               0                                                       /*!< I2C DATAR: DATAR Position               */
#define I2C_DATAR_DATAR_Msk               (0x00ffUL << I2C_DATAR_DATAR_Pos)
#define I2C_DATAR_DATAR                   I2C_DATAR_DATAR_Msk                                     /*!< I2C DATAR: DATAR Mask                   */
/* =========================================================  STAR1  ========================================================= */
#define I2C_STAR1_SMBALERT_Pos            15                                                      /*!< I2C STAR1: SMBALERT Position            */
#define I2C_STAR1_SMBALERT_Msk            (0x01UL << I2C_STAR1_SMBALERT_Pos)
#define I2C_STAR1_SMBALERT                I2C_STAR1_SMBALERT_Msk                                  /*!< I2C STAR1: SMBALERT Mask                */
#define I2C_STAR1_TIMEOUT_Pos             14                                                      /*!< I2C STAR1: TIMEOUT Position             */
#define I2C_STAR1_TIMEOUT_Msk             (0x01UL << I2C_STAR1_TIMEOUT_Pos)
#define I2C_STAR1_TIMEOUT                 I2C_STAR1_TIMEOUT_Msk                                   /*!< I2C STAR1: TIMEOUT Mask                 */
#define I2C_STAR1_PECERR_Pos              12                                                      /*!< I2C STAR1: PECERR Position              */
#define I2C_STAR1_PECERR_Msk              (0x01UL << I2C_STAR1_PECERR_Pos)
#define I2C_STAR1_PECERR                  I2C_STAR1_PECERR_Msk                                    /*!< I2C STAR1: PECERR Mask                  */
#define I2C_STAR1_OVR_Pos                 11                                                      /*!< I2C STAR1: OVR Position                 */
#define I2C_STAR1_OVR_Msk                 (0x01UL << I2C_STAR1_OVR_Pos)
#define I2C_STAR1_OVR                     I2C_STAR1_OVR_Msk                                       /*!< I2C STAR1: OVR Mask                     */
#define I2C_STAR1_AF_Pos                  10                                                      /*!< I2C STAR1: AF Position                  */
#define I2C_STAR1_AF_Msk                  (0x01UL << I2C_STAR1_AF_Pos)
#define I2C_STAR1_AF                      I2C_STAR1_AF_Msk                                        /*!< I2C STAR1: AF Mask                      */
#define I2C_STAR1_ARLO_Pos                9                                                       /*!< I2C STAR1: ARLO Position                */
#define I2C_STAR1_ARLO_Msk                (0x01UL << I2C_STAR1_ARLO_Pos)
#define I2C_STAR1_ARLO                    I2C_STAR1_ARLO_Msk                                      /*!< I2C STAR1: ARLO Mask                    */
#define I2C_STAR1_BERR_Pos                8                                                       /*!< I2C STAR1: BERR Position                */
#define I2C_STAR1_BERR_Msk                (0x01UL << I2C_STAR1_BERR_Pos)
#define I2C_STAR1_BERR                    I2C_STAR1_BERR_Msk                                      /*!< I2C STAR1: BERR Mask                    */
#define I2C_STAR1_TxE_Pos                 7                                                       /*!< I2C STAR1: TxE Position                 */
#define I2C_STAR1_TxE_Msk                 (0x01UL << I2C_STAR1_TxE_Pos)
#define I2C_STAR1_TxE                     I2C_STAR1_TxE_Msk                                       /*!< I2C STAR1: TxE Mask                     */
#define I2C_STAR1_RxNE_Pos                6                                                       /*!< I2C STAR1: RxNE Position                */
#define I2C_STAR1_RxNE_Msk                (0x01UL << I2C_STAR1_RxNE_Pos)
#define I2C_STAR1_RxNE                    I2C_STAR1_RxNE_Msk                                      /*!< I2C STAR1: RxNE Mask                    */
#define I2C_STAR1_STOPF_Pos               4                                                       /*!< I2C STAR1: STOPF Position               */
#define I2C_STAR1_STOPF_Msk               (0x01UL << I2C_STAR1_STOPF_Pos)
#define I2C_STAR1_STOPF                   I2C_STAR1_STOPF_Msk                                     /*!< I2C STAR1: STOPF Mask                   */
#define I2C_STAR1_ADD10_Pos               3                                                       /*!< I2C STAR1: ADD10 Position               */
#define I2C_STAR1_ADD10_Msk               (0x01UL << I2C_STAR1_ADD10_Pos)
#define I2C_STAR1_ADD10                   I2C_STAR1_ADD10_Msk                                     /*!< I2C STAR1: ADD10 Mask                   */
#define I2C_STAR1_BTF_Pos                 2                                                       /*!< I2C STAR1: BTF Position                 */
#define I2C_STAR1_BTF_Msk                 (0x01UL << I2C_STAR1_BTF_Pos)
#define I2C_STAR1_BTF                     I2C_STAR1_BTF_Msk                                       /*!< I2C STAR1: BTF Mask                     */
#define I2C_STAR1_ADDR_Pos                1                                                       /*!< I2C STAR1: ADDR Position                */
#define I2C_STAR1_ADDR_Msk                (0x01UL << I2C_STAR1_ADDR_Pos)
#define I2C_STAR1_ADDR                    I2C_STAR1_ADDR_Msk                                      /*!< I2C STAR1: ADDR Mask                    */
#define I2C_STAR1_SB_Pos                  0                                                       /*!< I2C STAR1: SB Position                  */
#define I2C_STAR1_SB_Msk                  (0x01UL << I2C_STAR1_SB_Pos)
#define I2C_STAR1_SB                      I2C_STAR1_SB_Msk                                        /*!< I2C STAR1: SB Mask                      */
/* =========================================================  STAR2  ========================================================= */
#define I2C_STAR2_PEC_Pos                 8                                                       /*!< I2C STAR2: PEC Position                 */
#define I2C_STAR2_PEC_Msk                 (0x00ffUL << I2C_STAR2_PEC_Pos)
#define I2C_STAR2_PEC                     I2C_STAR2_PEC_Msk                                       /*!< I2C STAR2: PEC Mask                     */
#define I2C_STAR2_DUALF_Pos               7                                                       /*!< I2C STAR2: DUALF Position               */
#define I2C_STAR2_DUALF_Msk               (0x01UL << I2C_STAR2_DUALF_Pos)
#define I2C_STAR2_DUALF                   I2C_STAR2_DUALF_Msk                                     /*!< I2C STAR2: DUALF Mask                   */
#define I2C_STAR2_SMBHOST_Pos             6                                                       /*!< I2C STAR2: SMBHOST Position             */
#define I2C_STAR2_SMBHOST_Msk             (0x01UL << I2C_STAR2_SMBHOST_Pos)
#define I2C_STAR2_SMBHOST                 I2C_STAR2_SMBHOST_Msk                                   /*!< I2C STAR2: SMBHOST Mask                 */
#define I2C_STAR2_SMBDEFAULT_Pos          5                                                       /*!< I2C STAR2: SMBDEFAULT Position          */
#define I2C_STAR2_SMBDEFAULT_Msk          (0x01UL << I2C_STAR2_SMBDEFAULT_Pos)
#define I2C_STAR2_SMBDEFAULT              I2C_STAR2_SMBDEFAULT_Msk                                /*!< I2C STAR2: SMBDEFAULT Mask              */
#define I2C_STAR2_GENCALL_Pos             4                                                       /*!< I2C STAR2: GENCALL Position             */
#define I2C_STAR2_GENCALL_Msk             (0x01UL << I2C_STAR2_GENCALL_Pos)
#define I2C_STAR2_GENCALL                 I2C_STAR2_GENCALL_Msk                                   /*!< I2C STAR2: GENCALL Mask                 */
#define I2C_STAR2_TRA_Pos                 2                                                       /*!< I2C STAR2: TRA Position                 */
#define I2C_STAR2_TRA_Msk                 (0x01UL << I2C_STAR2_TRA_Pos)
#define I2C_STAR2_TRA                     I2C_STAR2_TRA_Msk                                       /*!< I2C STAR2: TRA Mask                     */
#define I2C_STAR2_BUSY_Pos                1                                                       /*!< I2C STAR2: BUSY Position                */
#define I2C_STAR2_BUSY_Msk                (0x01UL << I2C_STAR2_BUSY_Pos)
#define I2C_STAR2_BUSY                    I2C_STAR2_BUSY_Msk                                      /*!< I2C STAR2: BUSY Mask                    */
#define I2C_STAR2_MSL_Pos                 0                                                       /*!< I2C STAR2: MSL Position                 */
#define I2C_STAR2_MSL_Msk                 (0x01UL << I2C_STAR2_MSL_Pos)
#define I2C_STAR2_MSL                     I2C_STAR2_MSL_Msk                                       /*!< I2C STAR2: MSL Mask                     */
/* ========================================================  CKCFGR  ========================================================= */
#define I2C_CKCFGR_F_S_Pos                15                                                      /*!< I2C CKCFGR: F_S Position                */
#define I2C_CKCFGR_F_S_Msk                (0x01UL << I2C_CKCFGR_F_S_Pos)
#define I2C_CKCFGR_F_S                    I2C_CKCFGR_F_S_Msk                                      /*!< I2C CKCFGR: F_S Mask                    */
#define I2C_CKCFGR_DUTY_Pos               14                                                      /*!< I2C CKCFGR: DUTY Position               */
#define I2C_CKCFGR_DUTY_Msk               (0x01UL << I2C_CKCFGR_DUTY_Pos)
#define I2C_CKCFGR_DUTY                   I2C_CKCFGR_DUTY_Msk                                     /*!< I2C CKCFGR: DUTY Mask                   */
#define I2C_CKCFGR_CCR_Pos                0                                                       /*!< I2C CKCFGR: CCR Position                */
#define I2C_CKCFGR_CCR_Msk                (0x0fffUL << I2C_CKCFGR_CCR_Pos)
#define I2C_CKCFGR_CCR                    I2C_CKCFGR_CCR_Msk                                      /*!< I2C CKCFGR: CCR Mask                    */
/* ==========================================================  RTR  ========================================================== */
#define I2C_RTR_TRISE_Pos                 0                                                       /*!< I2C RTR: TRISE Position                 */
#define I2C_RTR_TRISE_Msk                 (0x3fUL << I2C_RTR_TRISE_Pos)
#define I2C_RTR_TRISE                     I2C_RTR_TRISE_Msk                                       /*!< I2C RTR: TRISE Mask                     */


/* =========================================================================================================================== */
/* ================                                           IWDG                                            ================ */
/* =========================================================================================================================== */

/* =========================================================  CTLR  ========================================================== */
#define IWDG_CTLR_KEY_Pos                 0                                                       /*!< IWDG CTLR: KEY Position                 */
#define IWDG_CTLR_KEY_Msk                 (0x0000ffffUL << IWDG_CTLR_KEY_Pos)
#define IWDG_CTLR_KEY                     IWDG_CTLR_KEY_Msk                                       /*!< IWDG CTLR: KEY Mask                     */
/* =========================================================  PSCR  ========================================================== */
#define IWDG_PSCR_PR_Pos                  0                                                       /*!< IWDG PSCR: PR Position                  */
#define IWDG_PSCR_PR_Msk                  (0x07UL << IWDG_PSCR_PR_Pos)
#define IWDG_PSCR_PR                      IWDG_PSCR_PR_Msk                                        /*!< IWDG PSCR: PR Mask                      */
/* =========================================================  RLDR  ========================================================== */
#define IWDG_RLDR_RL_Pos                  0                                                       /*!< IWDG RLDR: RL Position                  */
#define IWDG_RLDR_RL_Msk                  (0x0fffUL << IWDG_RLDR_RL_Pos)
#define IWDG_RLDR_RL                      IWDG_RLDR_RL_Msk                                        /*!< IWDG RLDR: RL Mask                      */
/* =========================================================  STATR  ========================================================= */
#define IWDG_STATR_PVU_Pos                0                                                       /*!< IWDG STATR: PVU Position                */
#define IWDG_STATR_PVU_Msk                (0x01UL << IWDG_STATR_PVU_Pos)
#define IWDG_STATR_PVU                    IWDG_STATR_PVU_Msk                                      /*!< IWDG STATR: PVU Mask                    */
#define IWDG_STATR_RVU_Pos                1                                                       /*!< IWDG STATR: RVU Position                */
#define IWDG_STATR_RVU_Msk                (0x01UL << IWDG_STATR_RVU_Pos)
#define IWDG_STATR_RVU                    IWDG_STATR_RVU_Msk                                      /*!< IWDG STATR: RVU Mask                    */


/* =========================================================================================================================== */
/* ================                                           PFIC                                            ================ */
/* =========================================================================================================================== */

/* ==========================================================  ISR  ========================================================== */
/* ==========================================================  IPR  ========================================================== */
/* =======================================================  ITHRESDR  ======================================================== */
#define PFIC_ITHRESDR_THRESHOLD_Pos       0                                                       /*!< PFIC ITHRESDR: THRESHOLD Position       */
#define PFIC_ITHRESDR_THRESHOLD_Msk       (0x00ffUL << PFIC_ITHRESDR_THRESHOLD_Pos)
#define PFIC_ITHRESDR_THRESHOLD           PFIC_ITHRESDR_THRESHOLD_Msk                             /*!< PFIC ITHRESDR: THRESHOLD Mask           */
/* =========================================================  CFGR  ========================================================== */
#define PFIC_CFGR_SYSRST_Pos              7                                                       /*!< PFIC CFGR: SYSRST Position              */
#define PFIC_CFGR_SYSRST_Msk              (0x01UL << PFIC_CFGR_SYSRST_Pos)
#define PFIC_CFGR_SYSRST                  PFIC_CFGR_SYSRST_Msk                                    /*!< PFIC CFGR: SYSRST Mask                  */
#define PFIC_CFGR_KEYCODE_Pos             16                                                      /*!< PFIC CFGR: KEYCODE Position             */
#define PFIC_CFGR_KEYCODE_Msk             (0x0000ffffUL << PFIC_CFGR_KEYCODE_Pos)
#define PFIC_CFGR_KEYCODE                 PFIC_CFGR_KEYCODE_Msk                                   /*!< PFIC CFGR: KEYCODE Mask                 */
/* =========================================================  GISR  ========================================================== */
#define PFIC_GISR_NESTSTA_Pos             0                                                       /*!< PFIC GISR: NESTSTA Position             */
#define PFIC_GISR_NESTSTA_Msk             (0x00ffUL << PFIC_GISR_NESTSTA_Pos)
#define PFIC_GISR_NESTSTA                 PFIC_GISR_NESTSTA_Msk                                   /*!< PFIC GISR: NESTSTA Mask                 */
#define PFIC_GISR_GACTSTA_Pos             8                                                       /*!< PFIC GISR: GACTSTA Position             */
#define PFIC_GISR_GACTSTA_Msk             (0x01UL << PFIC_GISR_GACTSTA_Pos)
#define PFIC_GISR_GACTSTA                 PFIC_GISR_GACTSTA_Msk                                   /*!< PFIC GISR: GACTSTA Mask                 */
#define PFIC_GISR_GPENDSTA_Pos            9                                                       /*!< PFIC GISR: GPENDSTA Position            */
#define PFIC_GISR_GPENDSTA_Msk            (0x01UL << PFIC_GISR_GPENDSTA_Pos)
#define PFIC_GISR_GPENDSTA                PFIC_GISR_GPENDSTA_Msk                                  /*!< PFIC GISR: GPENDSTA Mask                */         
/* ========================================================  VTFIDR  ========================================================= */
#define PFIC_VTFIDR_VTFID0_Pos            0                                                       /*!< PFIC VTFIDR: VTFID0 Position            */
#define PFIC_VTFIDR_VTFID0_Msk            (0x00ffUL << PFIC_VTFIDR_VTFID0_Pos)
#define PFIC_VTFIDR_VTFID0                PFIC_VTFIDR_VTFID0_Msk                                  /*!< PFIC VTFIDR: VTFID0 Mask                */
#define PFIC_VTFIDR_VTFID1_Pos            8                                                       /*!< PFIC VTFIDR: VTFID1 Position            */
#define PFIC_VTFIDR_VTFID1_Msk            (0x00ffUL << PFIC_VTFIDR_VTFID1_Pos)
#define PFIC_VTFIDR_VTFID1                PFIC_VTFIDR_VTFID1_Msk                                  /*!< PFIC VTFIDR: VTFID1 Mask                */
#define PFIC_VTFIDR_VTFID2_Pos            16                                                      /*!< PFIC VTFIDR: VTFID2 Position            */
#define PFIC_VTFIDR_VTFID2_Msk            (0x00ffUL << PFIC_VTFIDR_VTFID2_Pos)
#define PFIC_VTFIDR_VTFID2                PFIC_VTFIDR_VTFID2_Msk                                  /*!< PFIC VTFIDR: VTFID2 Mask                */
#define PFIC_VTFIDR_VTFID3_Pos            24                                                      /*!< PFIC VTFIDR: VTFID3 Position            */
#define PFIC_VTFIDR_VTFID3_Msk            (0x00ffUL << PFIC_VTFIDR_VTFID3_Pos)
#define PFIC_VTFIDR_VTFID3                PFIC_VTFIDR_VTFID3_Msk                                  /*!< PFIC VTFIDR: VTFID3 Mask                */
/* ========================================================  VTFADDR  ======================================================== */
#define PFIC_VTFADDR_VTFEN_Pos            0                                                       /*!< PFIC VTFADDR: VTFEN Position            */
#define PFIC_VTFADDR_VTFEN_Msk            (0x01UL << PFIC_VTFADDR_VTFEN_Pos)
#define PFIC_VTFADDR_VTFEN                PFIC_VTFADDR_VTFEN_Msk                                  /*!< PFIC VTFADDR: VTFEN Mask                */
#define PFIC_VTFADDR_ADDR_Pos             1                                                       /*!< PFIC VTFADDR: ADDR Position             */
#define PFIC_VTFADDR_ADDR_Msk             (0x7fffffffUL << PFIC_VTFADDR_ADDR_Pos)
#define PFIC_VTFADDR_ADDR                 PFIC_VTFADDR_ADDR_Msk                                   /*!< PFIC VTFADDR: ADDR Mask                 */
/* =========================================================  IENR  ========================================================== */
/* =========================================================  IRER  ========================================================== */
/* =========================================================  IPSR  ========================================================== */
/* =========================================================  IPRR  ========================================================== */
/* =========================================================  IACTR  ========================================================= */
/* ========================================================  IPRIOR  ========================================================= */
/* ========================================================  WAKEIP0  ======================================================== */
#define PFIC_WAKEIP0_IP_RELOAD0_Pos       1                                                       /*!< PFIC WAKEIP0: IP_RELOAD0 Position       */
#define PFIC_WAKEIP0_IP_RELOAD0_Msk       (0x7fffffffUL << PFIC_WAKEIP0_IP_RELOAD0_Pos)
#define PFIC_WAKEIP0_IP_RELOAD0           PFIC_WAKEIP0_IP_RELOAD0_Msk                             /*!< PFIC WAKEIP0: IP_RELOAD0 Mask           */
#define PFIC_WAKEIP0_SHUTDOWN0_Pos        0                                                       /*!< PFIC WAKEIP0: SHUTDOWN0 Position        */
#define PFIC_WAKEIP0_SHUTDOWN0_Msk        (0x01UL << PFIC_WAKEIP0_SHUTDOWN0_Pos)
#define PFIC_WAKEIP0_SHUTDOWN0            PFIC_WAKEIP0_SHUTDOWN0_Msk                              /*!< PFIC WAKEIP0: SHUTDOWN0 Mask            */
/* ========================================================  CSTAR0  ========================================================= */
#define PFIC_CSTAR0_CPU_nest_sta_0_Pos    0                                                       /*!< PFIC CSTAR0: CPU_nest_sta_0 Position    */
#define PFIC_CSTAR0_CPU_nest_sta_0_Msk    (0x00ffUL << PFIC_CSTAR0_CPU_nest_sta_0_Pos)
#define PFIC_CSTAR0_CPU_nest_sta_0        PFIC_CSTAR0_CPU_nest_sta_0_Msk                          /*!< PFIC CSTAR0: CPU_nest_sta_0 Mask        */
#define PFIC_CSTAR0_CPU_irq_active_0_Pos  8                                                       /*!< PFIC CSTAR0: CPU_irq_active_0 Position  */
#define PFIC_CSTAR0_CPU_irq_active_0_Msk  (0x01UL << PFIC_CSTAR0_CPU_irq_active_0_Pos)
#define PFIC_CSTAR0_CPU_irq_active_0      PFIC_CSTAR0_CPU_irq_active_0_Msk                        /*!< PFIC CSTAR0: CPU_irq_active_0 Mask      */
#define PFIC_CSTAR0_CPU_irq_pend_0_Pos    9                                                       /*!< PFIC CSTAR0: CPU_irq_pend_0 Position    */
#define PFIC_CSTAR0_CPU_irq_pend_0_Msk    (0x01UL << PFIC_CSTAR0_CPU_irq_pend_0_Pos)
#define PFIC_CSTAR0_CPU_irq_pend_0        PFIC_CSTAR0_CPU_irq_pend_0_Msk                          /*!< PFIC CSTAR0: CPU_irq_pend_0 Mask        */
#define PFIC_CSTAR0_CPU_globl_ie_0_Pos    11                                                      /*!< PFIC CSTAR0: CPU_globl_ie_0 Position    */
#define PFIC_CSTAR0_CPU_globl_ie_0_Msk    (0x01UL << PFIC_CSTAR0_CPU_globl_ie_0_Pos)
#define PFIC_CSTAR0_CPU_globl_ie_0        PFIC_CSTAR0_CPU_globl_ie_0_Msk                          /*!< PFIC CSTAR0: CPU_globl_ie_0 Mask        */
#define PFIC_CSTAR0_CPU_dbg_mode_0_Pos    12                                                      /*!< PFIC CSTAR0: CPU_dbg_mode_0 Position    */
#define PFIC_CSTAR0_CPU_dbg_mode_0_Msk    (0x01UL << PFIC_CSTAR0_CPU_dbg_mode_0_Pos)
#define PFIC_CSTAR0_CPU_dbg_mode_0        PFIC_CSTAR0_CPU_dbg_mode_0_Msk                          /*!< PFIC CSTAR0: CPU_dbg_mode_0 Mask        */
#define PFIC_CSTAR0_CPU_lock_up_0_Pos     13                                                      /*!< PFIC CSTAR0: CPU_lock_up_0 Position     */
#define PFIC_CSTAR0_CPU_lock_up_0_Msk     (0x01UL << PFIC_CSTAR0_CPU_lock_up_0_Pos)
#define PFIC_CSTAR0_CPU_lock_up_0         PFIC_CSTAR0_CPU_lock_up_0_Msk                           /*!< PFIC CSTAR0: CPU_lock_up_0 Mask         */
#define PFIC_CSTAR0_CPU_ex_state_0_Pos    14                                                      /*!< PFIC CSTAR0: CPU_ex_state_0 Position    */
#define PFIC_CSTAR0_CPU_ex_state_0_Msk    (0x03UL << PFIC_CSTAR0_CPU_ex_state_0_Pos)
#define PFIC_CSTAR0_CPU_ex_state_0        PFIC_CSTAR0_CPU_ex_state_0_Msk                          /*!< PFIC CSTAR0: CPU_ex_state_0 Mask        */
/* =========================================================  EENR  ========================================================== */
#define PFIC_EENR_EVENTEN_Pos             0                                                       /*!< PFIC EENR: EVENTEN Position             */
#define PFIC_EENR_EVENTEN_Msk             (0x7fffffffUL << PFIC_EENR_EVENTEN_Pos)
#define PFIC_EENR_EVENTEN                 PFIC_EENR_EVENTEN_Msk                                   /*!< PFIC EENR: EVENTEN Mask                 */
/* ==========================================================  EPR  ========================================================== */
#define PFIC_EPR_EVENT_PEND31_8_Pos       8                                                       /*!< PFIC EPR: EVENT_PEND31_8 Position       */
#define PFIC_EPR_EVENT_PEND31_8_Msk       (0x00ffffffUL << PFIC_EPR_EVENT_PEND31_8_Pos)
#define PFIC_EPR_EVENT_PEND31_8           PFIC_EPR_EVENT_PEND31_8_Msk                             /*!< PFIC EPR: EVENT_PEND31_8 Mask           */
#define PFIC_EPR_EVENT_PEND7_0_Pos        0                                                       /*!< PFIC EPR: EVENT_PEND7_0 Position        */
#define PFIC_EPR_EVENT_PEND7_0_Msk        (0x00ffUL << PFIC_EPR_EVENT_PEND7_0_Pos)
#define PFIC_EPR_EVENT_PEND7_0            PFIC_EPR_EVENT_PEND7_0_Msk                              /*!< PFIC EPR: EVENT_PEND7_0 Mask            */
/* =========================================================  EWUPR  ========================================================= */
#define PFIC_EWUPR_EVENT_WUP_Pos          0                                                       /*!< PFIC EWUPR: EVENT_WUP Position          */
#define PFIC_EWUPR_EVENT_WUP_Msk          (0xffffffffUL << PFIC_EWUPR_EVENT_WUP_Pos)
#define PFIC_EWUPR_EVENT_WUP              PFIC_EWUPR_EVENT_WUP_Msk                                /*!< PFIC EWUPR: EVENT_WUP Mask              */
/* =========================================================  SCTLR  ========================================================= */
#define PFIC_SCTLR_SLEEPONEXIT_Pos        1                                                       /*!< PFIC SCTLR: SLEEPONEXIT Position        */
#define PFIC_SCTLR_SLEEPONEXIT_Msk        (0x01UL << PFIC_SCTLR_SLEEPONEXIT_Pos)
#define PFIC_SCTLR_SLEEPONEXIT            PFIC_SCTLR_SLEEPONEXIT_Msk                              /*!< PFIC SCTLR: SLEEPONEXIT Mask            */
#define PFIC_SCTLR_SLEEPDEEP_Pos          2                                                       /*!< PFIC SCTLR: SLEEPDEEP Position          */
#define PFIC_SCTLR_SLEEPDEEP_Msk          (0x01UL << PFIC_SCTLR_SLEEPDEEP_Pos)
#define PFIC_SCTLR_SLEEPDEEP              PFIC_SCTLR_SLEEPDEEP_Msk                                /*!< PFIC SCTLR: SLEEPDEEP Mask              */
#define PFIC_SCTLR_WFITOWFE_Pos           3                                                       /*!< PFIC SCTLR: WFITOWFE Position           */
#define PFIC_SCTLR_WFITOWFE_Msk           (0x01UL << PFIC_SCTLR_WFITOWFE_Pos)
#define PFIC_SCTLR_WFITOWFE               PFIC_SCTLR_WFITOWFE_Msk                                 /*!< PFIC SCTLR: WFITOWFE Mask               */
#define PFIC_SCTLR_SEVONPEND_Pos          4                                                       /*!< PFIC SCTLR: SEVONPEND Position          */
#define PFIC_SCTLR_SEVONPEND_Msk          (0x01UL << PFIC_SCTLR_SEVONPEND_Pos)
#define PFIC_SCTLR_SEVONPEND              PFIC_SCTLR_SEVONPEND_Msk                                /*!< PFIC SCTLR: SEVONPEND Mask              */
#define PFIC_SCTLR_SETEVENT_Pos           5                                                       /*!< PFIC SCTLR: SETEVENT Position           */
#define PFIC_SCTLR_SETEVENT_Msk           (0x01UL << PFIC_SCTLR_SETEVENT_Pos)
#define PFIC_SCTLR_SETEVENT               PFIC_SCTLR_SETEVENT_Msk                                 /*!< PFIC SCTLR: SETEVENT Mask               */
#define PFIC_SCTLR_HART_ID_Pos            16                                                      /*!< PFIC SCTLR: HART_ID Position            */
#define PFIC_SCTLR_HART_ID_Msk            (0x00ffUL << PFIC_SCTLR_HART_ID_Pos)
#define PFIC_SCTLR_HART_ID                PFIC_SCTLR_HART_ID_Msk                                  /*!< PFIC SCTLR: HART_ID Mask                */
#define PFIC_SCTLR_SYSRST_Pos             31                                                      /*!< PFIC SCTLR: SYSRST Position             */
#define PFIC_SCTLR_SYSRST_Msk             (0x01UL << PFIC_SCTLR_SYSRST_Pos)
#define PFIC_SCTLR_SYSRST                 PFIC_SCTLR_SYSRST_Msk                                   /*!< PFIC SCTLR: SYSRST Mask                 */


/* =========================================================================================================================== */
/* ================                                            PWR                                            ================ */
/* =========================================================================================================================== */

/* =========================================================  CTLR  ========================================================== */
#define PWR_CTLR_LPDS_Pos                 0                                                       /*!< PWR CTLR: LPDS Position                 */
#define PWR_CTLR_LPDS_Msk                 (0x01UL << PWR_CTLR_LPDS_Pos)
#define PWR_CTLR_LPDS                     PWR_CTLR_LPDS_Msk                                       /*!< PWR CTLR: LPDS Mask                     */
#define PWR_CTLR_PDDS_Pos                 1                                                       /*!< PWR CTLR: PDDS Position                 */
#define PWR_CTLR_PDDS_Msk                 (0x01UL << PWR_CTLR_PDDS_Pos)
#define PWR_CTLR_PDDS                     PWR_CTLR_PDDS_Msk                                       /*!< PWR CTLR: PDDS Mask                     */
#define PWR_CTLR_CWUF_Pos                 2                                                       /*!< PWR CTLR: CWUF Position                 */
#define PWR_CTLR_CWUF_Msk                 (0x01UL << PWR_CTLR_CWUF_Pos)
#define PWR_CTLR_CWUF                     PWR_CTLR_CWUF_Msk                                       /*!< PWR CTLR: CWUF Mask                     */
#define PWR_CTLR_CSBF_Pos                 3                                                       /*!< PWR CTLR: CSBF Position                 */
#define PWR_CTLR_CSBF_Msk                 (0x01UL << PWR_CTLR_CSBF_Pos)
#define PWR_CTLR_CSBF                     PWR_CTLR_CSBF_Msk                                       /*!< PWR CTLR: CSBF Mask                     */
#define PWR_CTLR_PVDE_Pos                 4                                                       /*!< PWR CTLR: PVDE Position                 */
#define PWR_CTLR_PVDE_Msk                 (0x01UL << PWR_CTLR_PVDE_Pos)
#define PWR_CTLR_PVDE                     PWR_CTLR_PVDE_Msk                                       /*!< PWR CTLR: PVDE Mask                     */
#define PWR_CTLR_PLS_Pos                  5                                                       /*!< PWR CTLR: PLS Position                  */
#define PWR_CTLR_PLS_Msk                  (0x07UL << PWR_CTLR_PLS_Pos)
#define PWR_CTLR_PLS                      PWR_CTLR_PLS_Msk                                        /*!< PWR CTLR: PLS Mask                      */
#define PWR_CTLR_DBP_Pos                  8                                                       /*!< PWR CTLR: DBP Position                  */
#define PWR_CTLR_DBP_Msk                  (0x01UL << PWR_CTLR_DBP_Pos)
#define PWR_CTLR_DBP                      PWR_CTLR_DBP_Msk                                        /*!< PWR CTLR: DBP Mask                      */
#define PWR_CTLR_R2KSTY_Pos              16                                                      /*!< PWR CTLR: R2KSTY Position              */
#define PWR_CTLR_R2KSTY_Msk              (0x01UL << PWR_CTLR_R2KSTY_Pos)
#define PWR_CTLR_R2KSTY                  PWR_CTLR_R2KSTY_Msk                                    /*!< PWR CTLR: R2KSTY Mask                  */
#define PWR_CTLR_R30KSTY_Pos              17                                                      /*!< PWR CTLR: R30KSTY Position              */
#define PWR_CTLR_R30KSTY_Msk              (0x01UL << PWR_CTLR_R30KSTY_Pos)
#define PWR_CTLR_R30KSTY                  PWR_CTLR_R30KSTY_Msk                                    /*!< PWR CTLR: R30KSTY Mask                  */
#define PWR_CTLR_R2KVBAT_Pos              18                                                      /*!< PWR CTLR: R2KVBAT Position             */
#define PWR_CTLR_R2KVBAT_Msk              (0x01UL << PWR_CTLR_R2KVBAT_Pos)
#define PWR_CTLR_R2KVBAT                  PWR_CTLR_R2KVBAT_Msk                                   /*!< PWR CTLR: R2KVBAT Mask                 */
#define PWR_CTLR_R30KVBAT_Pos             19                                                      /*!< PWR CTLR: R30KVBAT Position             */
#define PWR_CTLR_R30KVBAT_Msk             (0x01UL << PWR_CTLR_R30KVBAT_Pos)
#define PWR_CTLR_R30KVBAT                 PWR_CTLR_R30KVBAT_Msk                                   /*!< PWR CTLR: R30KVBAT Mask                 */       
#define PWR_CTLR_RAMLV_Pos                20                                                      /*!< PWR CTLR: RAMLV Position                */
#define PWR_CTLR_RAMLV_Msk                (0x01UL << PWR_CTLR_RAMLV_Pos)
#define PWR_CTLR_RAMLV                    PWR_CTLR_RAMLV_Msk                                      /*!< PWR CTLR: RAMLV Mask                    */
/* ==========================================================  CSR  ========================================================== */
#define PWR_CSR_WUF_Pos                   0                                                       /*!< PWR CSR: WUF Position                   */
#define PWR_CSR_WUF_Msk                   (0x01UL << PWR_CSR_WUF_Pos)
#define PWR_CSR_WUF                       PWR_CSR_WUF_Msk                                         /*!< PWR CSR: WUF Mask                       */
#define PWR_CSR_SBF_Pos                   1                                                       /*!< PWR CSR: SBF Position                   */
#define PWR_CSR_SBF_Msk                   (0x01UL << PWR_CSR_SBF_Pos)
#define PWR_CSR_SBF                       PWR_CSR_SBF_Msk                                         /*!< PWR CSR: SBF Mask                       */
#define PWR_CSR_PVDO_Pos                  2                                                       /*!< PWR CSR: PVDO Position                  */
#define PWR_CSR_PVDO_Msk                  (0x01UL << PWR_CSR_PVDO_Pos)
#define PWR_CSR_PVDO                      PWR_CSR_PVDO_Msk                                        /*!< PWR CSR: PVDO Mask                      */
#define PWR_CSR_EWUP_Pos                  8                                                       /*!< PWR CSR: EWUP Position                  */
#define PWR_CSR_EWUP_Msk                  (0x01UL << PWR_CSR_EWUP_Pos)
#define PWR_CSR_EWUP                      PWR_CSR_EWUP_Msk                                        /*!< PWR CSR: EWUP Mask                      */


/* =========================================================================================================================== */
/* ================                                            RCC                                            ================ */
/* =========================================================================================================================== */

/* =========================================================  CTLR  ========================================================== */
#define RCC_CTLR_HSION_Pos                0                                                       /*!< RCC CTLR: HSION Position                */
#define RCC_CTLR_HSION_Msk                (0x01UL << RCC_CTLR_HSION_Pos)
#define RCC_CTLR_HSION                    RCC_CTLR_HSION_Msk                                      /*!< RCC CTLR: HSION Mask                    */
#define RCC_CTLR_HSIRDY_Pos               1                                                       /*!< RCC CTLR: HSIRDY Position               */
#define RCC_CTLR_HSIRDY_Msk               (0x01UL << RCC_CTLR_HSIRDY_Pos)
#define RCC_CTLR_HSIRDY                   RCC_CTLR_HSIRDY_Msk                                     /*!< RCC CTLR: HSIRDY Mask                   */
#define RCC_CTLR_HSITRIM_Pos              3                                                       /*!< RCC CTLR: HSITRIM Position              */
#define RCC_CTLR_HSITRIM_Msk              (0x1fUL << RCC_CTLR_HSITRIM_Pos)
#define RCC_CTLR_HSITRIM                  RCC_CTLR_HSITRIM_Msk                                    /*!< RCC CTLR: HSITRIM Mask                  */
#define RCC_CTLR_HSICAL_Pos               8                                                       /*!< RCC CTLR: HSICAL Position               */
#define RCC_CTLR_HSICAL_Msk               (0x00ffUL << RCC_CTLR_HSICAL_Pos)
#define RCC_CTLR_HSICAL                   RCC_CTLR_HSICAL_Msk                                     /*!< RCC CTLR: HSICAL Mask                   */
#define RCC_CTLR_HSEON_Pos                16                                                      /*!< RCC CTLR: HSEON Position                */
#define RCC_CTLR_HSEON_Msk                (0x01UL << RCC_CTLR_HSEON_Pos)
#define RCC_CTLR_HSEON                    RCC_CTLR_HSEON_Msk                                      /*!< RCC CTLR: HSEON Mask                    */
#define RCC_CTLR_HSERDY_Pos               17                                                      /*!< RCC CTLR: HSERDY Position               */
#define RCC_CTLR_HSERDY_Msk               (0x01UL << RCC_CTLR_HSERDY_Pos)
#define RCC_CTLR_HSERDY                   RCC_CTLR_HSERDY_Msk                                     /*!< RCC CTLR: HSERDY Mask                   */
#define RCC_CTLR_HSEBYP_Pos               18                                                      /*!< RCC CTLR: HSEBYP Position               */
#define RCC_CTLR_HSEBYP_Msk               (0x01UL << RCC_CTLR_HSEBYP_Pos)
#define RCC_CTLR_HSEBYP                   RCC_CTLR_HSEBYP_Msk                                     /*!< RCC CTLR: HSEBYP Mask                   */
#define RCC_CTLR_CSSON_Pos                19                                                      /*!< RCC CTLR: CSSON Position                */
#define RCC_CTLR_CSSON_Msk                (0x01UL << RCC_CTLR_CSSON_Pos)
#define RCC_CTLR_CSSON                    RCC_CTLR_CSSON_Msk                                      /*!< RCC CTLR: CSSON Mask                    */
#define RCC_CTLR_PLLON_Pos                24                                                      /*!< RCC CTLR: PLLON Position                */
#define RCC_CTLR_PLLON_Msk                (0x01UL << RCC_CTLR_PLLON_Pos)
#define RCC_CTLR_PLLON                    RCC_CTLR_PLLON_Msk                                      /*!< RCC CTLR: PLLON Mask                    */
#define RCC_CTLR_PLLRDY_Pos               25                                                      /*!< RCC CTLR: PLLRDY Position               */
#define RCC_CTLR_PLLRDY_Msk               (0x01UL << RCC_CTLR_PLLRDY_Pos)
#define RCC_CTLR_PLLRDY                   RCC_CTLR_PLLRDY_Msk                                     /*!< RCC CTLR: PLLRDY Mask                   */
/* =========================================================  CFGR0  ========================================================= */
/*!< SW configuration */
#define RCC_CFGR0_SW_Pos                      (0U)                              
#define RCC_CFGR0_SW_Msk                      (0x3UL << RCC_CFGR0_SW_Pos)         /*!< 0x00000003 */
#define RCC_CFGR0_SW                          RCC_CFGR0_SW_Msk                   /*!< SW[1:0] bits (System clock Switch) */
#define RCC_CFGR0_SW_0                        (0x1UL << RCC_CFGR0_SW_Pos)         /*!< 0x00000001 */
#define RCC_CFGR0_SW_1                        (0x2UL << RCC_CFGR0_SW_Pos)         /*!< 0x00000002 */

#define RCC_CFGR0_SW_HSI                      0x00000000U                       /*!< HSI selected as system clock */
#define RCC_CFGR0_SW_HSE                      0x00000001U                       /*!< HSE selected as system clock */
#define RCC_CFGR0_SW_PLL                      0x00000002U                       /*!< PLL selected as system clock */

/*!< SWS configuration */
#define RCC_CFGR0_SWS_Pos                     (2U)                              
#define RCC_CFGR0_SWS_Msk                     (0x3UL << RCC_CFGR0_SWS_Pos)        /*!< 0x0000000C */
#define RCC_CFGR0_SWS                         RCC_CFGR0_SWS_Msk                  /*!< SWS[1:0] bits (System Clock Switch Status) */
#define RCC_CFGR0_SWS_0                       (0x1UL << RCC_CFGR0_SWS_Pos)        /*!< 0x00000004 */
#define RCC_CFGR0_SWS_1                       (0x2UL << RCC_CFGR0_SWS_Pos)        /*!< 0x00000008 */

#define RCC_CFGR0_SWS_HSI                     0x00000000U                       /*!< HSI oscillator used as system clock */
#define RCC_CFGR0_SWS_HSE                     0x00000004U                       /*!< HSE oscillator used as system clock */
#define RCC_CFGR0_SWS_PLL                     0x00000008U                       /*!< PLL used as system clock */

/*!< HPRE configuration */
#define RCC_CFGR0_HPRE_Pos                    (4U)                              
#define RCC_CFGR0_HPRE_Msk                    (0xFUL << RCC_CFGR0_HPRE_Pos)       /*!< 0x000000F0 */
#define RCC_CFGR0_HPRE                        RCC_CFGR0_HPRE_Msk                 /*!< HPRE[3:0] bits (AHB prescaler) */
#define RCC_CFGR0_HPRE_0                      (0x1UL << RCC_CFGR0_HPRE_Pos)       /*!< 0x00000010 */
#define RCC_CFGR0_HPRE_1                      (0x2UL << RCC_CFGR0_HPRE_Pos)       /*!< 0x00000020 */
#define RCC_CFGR0_HPRE_2                      (0x4UL << RCC_CFGR0_HPRE_Pos)       /*!< 0x00000040 */
#define RCC_CFGR0_HPRE_3                      (0x8UL << RCC_CFGR0_HPRE_Pos)       /*!< 0x00000080 */

#define RCC_CFGR0_HPRE_DIV1                   0x00000000U                       /*!< SYSCLK not divided */
#define RCC_CFGR0_HPRE_DIV2                   0x00000080U                       /*!< SYSCLK divided by 2 */
#define RCC_CFGR0_HPRE_DIV4                   0x00000090U                       /*!< SYSCLK divided by 4 */
#define RCC_CFGR0_HPRE_DIV8                   0x000000A0U                       /*!< SYSCLK divided by 8 */
#define RCC_CFGR0_HPRE_DIV16                  0x000000B0U                       /*!< SYSCLK divided by 16 */
#define RCC_CFGR0_HPRE_DIV64                  0x000000C0U                       /*!< SYSCLK divided by 64 */
#define RCC_CFGR0_HPRE_DIV128                 0x000000D0U                       /*!< SYSCLK divided by 128 */
#define RCC_CFGR0_HPRE_DIV256                 0x000000E0U                       /*!< SYSCLK divided by 256 */
#define RCC_CFGR0_HPRE_DIV512                 0x000000F0U                       /*!< SYSCLK divided by 512 */

/*!< PPRE1 configuration */
#define RCC_CFGR0_PPRE1_Pos                   (8U)                              
#define RCC_CFGR0_PPRE1_Msk                   (0x7UL << RCC_CFGR0_PPRE1_Pos)      /*!< 0x00000700 */
#define RCC_CFGR0_PPRE1                       RCC_CFGR0_PPRE1_Msk                /*!< PRE1[2:0] bits (APB1 prescaler) */
#define RCC_CFGR0_PPRE1_0                     (0x1UL << RCC_CFGR0_PPRE1_Pos)      /*!< 0x00000100 */
#define RCC_CFGR0_PPRE1_1                     (0x2UL << RCC_CFGR0_PPRE1_Pos)      /*!< 0x00000200 */
#define RCC_CFGR0_PPRE1_2                     (0x4UL << RCC_CFGR0_PPRE1_Pos)      /*!< 0x00000400 */

#define RCC_CFGR0_PPRE1_DIV1                  0x00000000U                       /*!< HCLK not divided */
#define RCC_CFGR0_PPRE1_DIV2                  0x00000400U                       /*!< HCLK divided by 2 */
#define RCC_CFGR0_PPRE1_DIV4                  0x00000500U                       /*!< HCLK divided by 4 */
#define RCC_CFGR0_PPRE1_DIV8                  0x00000600U                       /*!< HCLK divided by 8 */
#define RCC_CFGR0_PPRE1_DIV16                 0x00000700U                       /*!< HCLK divided by 16 */

/*!< PPRE2 configuration */
#define RCC_CFGR0_PPRE2_Pos                   (11U)                             
#define RCC_CFGR0_PPRE2_Msk                   (0x7UL << RCC_CFGR0_PPRE2_Pos)      /*!< 0x00003800 */
#define RCC_CFGR0_PPRE2                       RCC_CFGR0_PPRE2_Msk                /*!< PRE2[2:0] bits (APB2 prescaler) */
#define RCC_CFGR0_PPRE2_0                     (0x1UL << RCC_CFGR0_PPRE2_Pos)      /*!< 0x00000800 */
#define RCC_CFGR0_PPRE2_1                     (0x2UL << RCC_CFGR0_PPRE2_Pos)      /*!< 0x00001000 */
#define RCC_CFGR0_PPRE2_2                     (0x4UL << RCC_CFGR0_PPRE2_Pos)      /*!< 0x00002000 */

#define RCC_CFGR0_PPRE2_DIV1                  0x00000000U                       /*!< HCLK not divided */
#define RCC_CFGR0_PPRE2_DIV2                  0x00002000U                       /*!< HCLK divided by 2 */
#define RCC_CFGR0_PPRE2_DIV4                  0x00002800U                       /*!< HCLK divided by 4 */
#define RCC_CFGR0_PPRE2_DIV8                  0x00003000U                       /*!< HCLK divided by 8 */
#define RCC_CFGR0_PPRE2_DIV16                 0x00003800U                       /*!< HCLK divided by 16 */

/*!< ADCPPRE configuration */
#define RCC_CFGR0_ADCPRE_Pos                  (14U)                             
#define RCC_CFGR0_ADCPRE_Msk                  (0x3UL << RCC_CFGR0_ADCPRE_Pos)     /*!< 0x0000C000 */
#define RCC_CFGR0_ADCPRE                      RCC_CFGR0_ADCPRE_Msk               /*!< ADCPRE[1:0] bits (ADC prescaler) */
#define RCC_CFGR0_ADCPRE_0                    (0x1UL << RCC_CFGR0_ADCPRE_Pos)     /*!< 0x00004000 */
#define RCC_CFGR0_ADCPRE_1                    (0x2UL << RCC_CFGR0_ADCPRE_Pos)     /*!< 0x00008000 */

#define RCC_CFGR0_ADCPRE_DIV2                 0x00000000U                       /*!< PCLK2 divided by 2 */
#define RCC_CFGR0_ADCPRE_DIV4                 0x00004000U                       /*!< PCLK2 divided by 4 */
#define RCC_CFGR0_ADCPRE_DIV6                 0x00008000U                       /*!< PCLK2 divided by 6 */
#define RCC_CFGR0_ADCPRE_DIV8                 0x0000C000U                       /*!< PCLK2 divided by 8 */

#define RCC_CFGR0_PLLSRC_Pos                  (16U)                             
#define RCC_CFGR0_PLLSRC_Msk                  (0x1UL << RCC_CFGR0_PLLSRC_Pos)     /*!< 0x00010000 */
#define RCC_CFGR0_PLLSRC                      RCC_CFGR0_PLLSRC_Msk               /*!< PLL entry clock source */

#define RCC_CFGR0_PLLXTPRE_Pos                (17U)                             
#define RCC_CFGR0_PLLXTPRE_Msk                (0x1UL << RCC_CFGR0_PLLXTPRE_Pos)   /*!< 0x00020000 */
#define RCC_CFGR0_PLLXTPRE                    RCC_CFGR0_PLLXTPRE_Msk             /*!< HSE divider for PLL entry */

/*!< PLLMUL configuration */
#define RCC_CFGR0_PLLMULL_Pos                 (18U)                             
#define RCC_CFGR0_PLLMULL_Msk                 (0xFUL << RCC_CFGR0_PLLMULL_Pos)    /*!< 0x003C0000 */
#define RCC_CFGR0_PLLMULL                     RCC_CFGR0_PLLMULL_Msk              /*!< PLLMUL[3:0] bits (PLL multiplication factor) */
#define RCC_CFGR0_PLLMULL_0                   (0x1UL << RCC_CFGR0_PLLMULL_Pos)    /*!< 0x00040000 */
#define RCC_CFGR0_PLLMULL_1                   (0x2UL << RCC_CFGR0_PLLMULL_Pos)    /*!< 0x00080000 */
#define RCC_CFGR0_PLLMULL_2                   (0x4UL << RCC_CFGR0_PLLMULL_Pos)    /*!< 0x00100000 */
#define RCC_CFGR0_PLLMULL_3                   (0x8UL << RCC_CFGR0_PLLMULL_Pos)    /*!< 0x00200000 */

#define RCC_CFGR0_PLLXTPRE_HSE                0x00000000U                      /*!< HSE clock not divided for PLL entry */
#define RCC_CFGR0_PLLXTPRE_HSE_DIV2           0x00020000U                      /*!< HSE clock divided by 2 for PLL entry */

#define RCC_CFGR0_PLLMULL2                    0x00000000U                       /*!< PLL input clock*2 */
#define RCC_CFGR0_PLLMULL3_Pos                (18U)                             
#define RCC_CFGR0_PLLMULL3_Msk                (0x1UL << RCC_CFGR0_PLLMULL3_Pos)   /*!< 0x00040000 */
#define RCC_CFGR0_PLLMULL3                    RCC_CFGR0_PLLMULL3_Msk             /*!< PLL input clock*3 */
#define RCC_CFGR0_PLLMULL4_Pos                (19U)                             
#define RCC_CFGR0_PLLMULL4_Msk                (0x1UL << RCC_CFGR0_PLLMULL4_Pos)   /*!< 0x00080000 */
#define RCC_CFGR0_PLLMULL4                    RCC_CFGR0_PLLMULL4_Msk             /*!< PLL input clock*4 */
#define RCC_CFGR0_PLLMULL5_Pos                (18U)                             
#define RCC_CFGR0_PLLMULL5_Msk                (0x3UL << RCC_CFGR0_PLLMULL5_Pos)   /*!< 0x000C0000 */
#define RCC_CFGR0_PLLMULL5                    RCC_CFGR0_PLLMULL5_Msk             /*!< PLL input clock*5 */
#define RCC_CFGR0_PLLMULL6_Pos                (20U)                             
#define RCC_CFGR0_PLLMULL6_Msk                (0x1UL << RCC_CFGR0_PLLMULL6_Pos)   /*!< 0x00100000 */
#define RCC_CFGR0_PLLMULL6                    RCC_CFGR0_PLLMULL6_Msk             /*!< PLL input clock*6 */
#define RCC_CFGR0_PLLMULL7_Pos                (18U)                             
#define RCC_CFGR0_PLLMULL7_Msk                (0x5UL << RCC_CFGR0_PLLMULL7_Pos)   /*!< 0x00140000 */
#define RCC_CFGR0_PLLMULL7                    RCC_CFGR0_PLLMULL7_Msk             /*!< PLL input clock*7 */
#define RCC_CFGR0_PLLMULL8_Pos                (19U)                             
#define RCC_CFGR0_PLLMULL8_Msk                (0x3UL << RCC_CFGR0_PLLMULL8_Pos)   /*!< 0x00180000 */
#define RCC_CFGR0_PLLMULL8                    RCC_CFGR0_PLLMULL8_Msk             /*!< PLL input clock*8 */
#define RCC_CFGR0_PLLMULL9_Pos                (18U)                             
#define RCC_CFGR0_PLLMULL9_Msk                (0x7UL << RCC_CFGR0_PLLMULL9_Pos)   /*!< 0x001C0000 */
#define RCC_CFGR0_PLLMULL9                    RCC_CFGR0_PLLMULL9_Msk             /*!< PLL input clock*9 */
#define RCC_CFGR0_PLLMULL10_Pos               (21U)                             
#define RCC_CFGR0_PLLMULL10_Msk               (0x1UL << RCC_CFGR0_PLLMULL10_Pos)  /*!< 0x00200000 */
#define RCC_CFGR0_PLLMULL10                   RCC_CFGR0_PLLMULL10_Msk            /*!< PLL input clock10 */
#define RCC_CFGR0_PLLMULL11_Pos               (18U)                             
#define RCC_CFGR0_PLLMULL11_Msk               (0x9UL << RCC_CFGR0_PLLMULL11_Pos)  /*!< 0x00240000 */
#define RCC_CFGR0_PLLMULL11                   RCC_CFGR0_PLLMULL11_Msk            /*!< PLL input clock*11 */
#define RCC_CFGR0_PLLMULL12_Pos               (19U)                             
#define RCC_CFGR0_PLLMULL12_Msk               (0x5UL << RCC_CFGR0_PLLMULL12_Pos)  /*!< 0x00280000 */
#define RCC_CFGR0_PLLMULL12                   RCC_CFGR0_PLLMULL12_Msk            /*!< PLL input clock*12 */
#define RCC_CFGR0_PLLMULL13_Pos               (18U)                             
#define RCC_CFGR0_PLLMULL13_Msk               (0xBUL << RCC_CFGR0_PLLMULL13_Pos)  /*!< 0x002C0000 */
#define RCC_CFGR0_PLLMULL13                   RCC_CFGR0_PLLMULL13_Msk            /*!< PLL input clock*13 */
#define RCC_CFGR0_PLLMULL14_Pos               (20U)                             
#define RCC_CFGR0_PLLMULL14_Msk               (0x3UL << RCC_CFGR0_PLLMULL14_Pos)  /*!< 0x00300000 */
#define RCC_CFGR0_PLLMULL14                   RCC_CFGR0_PLLMULL14_Msk            /*!< PLL input clock*14 */
#define RCC_CFGR0_PLLMULL15_Pos               (18U)                             
#define RCC_CFGR0_PLLMULL15_Msk               (0xDUL << RCC_CFGR0_PLLMULL15_Pos)  /*!< 0x00340000 */
#define RCC_CFGR0_PLLMULL15                   RCC_CFGR0_PLLMULL15_Msk            /*!< PLL input clock*15 */
#define RCC_CFGR0_PLLMULL16_Pos               (19U)                             
#define RCC_CFGR0_PLLMULL16_Msk               (0x7UL << RCC_CFGR0_PLLMULL16_Pos)  /*!< 0x00380000 */
#define RCC_CFGR0_PLLMULL16                   RCC_CFGR0_PLLMULL16_Msk            /*!< PLL input clock*16 */
#define RCC_CFGR0_PLLMULL18_Pos               (18U)                             
#define RCC_CFGR0_PLLMULL18_Msk               (0xFUL << RCC_CFGR0_PLLMULL18_Pos)  /*!< 0x00380000 */
#define RCC_CFGR0_PLLMULL18                   RCC_CFGR0_PLLMULL18_Msk            /*!< PLL input clock*16 */

#define RCC_CFGR0_USBPRE_Pos                  (22U)                             
#define RCC_CFGR0_USBPRE_Msk                  (0x3UL << RCC_CFGR0_USBPRE_Pos)     /*!< 0x00400000 */
#define RCC_CFGR0_USBPRE                      RCC_CFGR0_USBPRE_Msk               /*!< USB Device prescaler */
#define RCC_CFGR0_USBPRE_Div1                 (0x0UL << RCC_CFGR0_USBPRE_Pos)
#define RCC_CFGR0_USBPRE_Div2                 (0x1UL << RCC_CFGR0_USBPRE_Pos)
#define RCC_CFGR0_USBPRE_Div3                 (0x2UL << RCC_CFGR0_USBPRE_Pos)
#if defined (CH32V20x_D8) || defined (CH32V20x_D8W)
#define RCC_CFGR0_USBPRE_Div5                 (0x3UL << RCC_CFGR0_USBPRE_Pos)
#endif
/*!< MCO configuration */
#define RCC_CFGR0_MCO_Pos                     (24U)                             
#define RCC_CFGR0_MCO_Msk                     (0x7UL << RCC_CFGR0_MCO_Pos)        /*!< 0x07000000 */
#define RCC_CFGR0_MCO                         RCC_CFGR0_MCO_Msk                  /*!< MCO[2:0] bits (Microcontroller Clock Output) */
#define RCC_CFGR0_MCO_0                       (0x1UL << RCC_CFGR0_MCO_Pos)        /*!< 0x01000000 */
#define RCC_CFGR0_MCO_1                       (0x2UL << RCC_CFGR0_MCO_Pos)        /*!< 0x02000000 */
#define RCC_CFGR0_MCO_2                       (0x4UL << RCC_CFGR0_MCO_Pos)        /*!< 0x04000000 */

#define RCC_CFGR0_MCO_NOCLOCK                 0x00000000U                        /*!< No clock */
#define RCC_CFGR0_MCO_SYSCLK                  0x04000000U                        /*!< System clock selected as MCO source */
#define RCC_CFGR0_MCO_HSI                     0x05000000U                        /*!< HSI clock selected as MCO source */
#define RCC_CFGR0_MCO_HSE                     0x06000000U                        /*!< HSE clock selected as MCO source  */
#define RCC_CFGR0_MCO_PLLCLK_DIV2             0x07000000U                        /*!< PLL clock divided by 2 selected as MCO source */

#if defined (CH32V20x_D8) || defined (CH32V20x_D8W)
#define RCC_CFGR0_ETHPRE_Pos                  (28U)
#define RCC_CFGR0_ETHPRE_Msk                  (0x1UL << RCC_CFGR0_ETHPRE_Pos)
#define RCC_CFGR0_ETHPRE                      RCC_CFGR0_ETHPRE_Msk

#define RCC_CFGR0_ETHPRE_Div1                 (0x0UL << RCC_CFGR0_ETHPRE_Pos)
#define RCC_CFGR0_ETHPRE_Div2                 (0x1UL << RCC_CFGR0_ETHPRE_Pos)
#endif

 /* Reference defines */
 #define RCC_CFGR0_MCOSEL                      RCC_CFGR0_MCO
 #define RCC_CFGR0_MCOSEL_0                    RCC_CFGR0_MCO_0
 #define RCC_CFGR0_MCOSEL_1                    RCC_CFGR0_MCO_1
 #define RCC_CFGR0_MCOSEL_2                    RCC_CFGR0_MCO_2
 #define RCC_CFGR0_MCOSEL_NOCLOCK              RCC_CFGR0_MCO_NOCLOCK
 #define RCC_CFGR0_MCOSEL_SYSCLK               RCC_CFGR0_MCO_SYSCLK
 #define RCC_CFGR0_MCOSEL_HSI                  RCC_CFGR0_MCO_HSI
 #define RCC_CFGR0_MCOSEL_HSE                  RCC_CFGR0_MCO_HSE
 #define RCC_CFGR0_MCOSEL_PLL_DIV2             RCC_CFGR0_MCO_PLLCLK_DIV2


/* =========================================================  INTR  ========================================================== */
#define RCC_INTR_LSIRDYF_Pos              0                                                       /*!< RCC INTR: LSIRDYF Position              */
#define RCC_INTR_LSIRDYF_Msk              (0x01UL << RCC_INTR_LSIRDYF_Pos)
#define RCC_INTR_LSIRDYF                  RCC_INTR_LSIRDYF_Msk                                    /*!< RCC INTR: LSIRDYF Mask                  */
#define RCC_INTR_LSERDYF_Pos              1                                                       /*!< RCC INTR: LSERDYF Position              */
#define RCC_INTR_LSERDYF_Msk              (0x01UL << RCC_INTR_LSERDYF_Pos)
#define RCC_INTR_LSERDYF                  RCC_INTR_LSERDYF_Msk                                    /*!< RCC INTR: LSERDYF Mask                  */
#define RCC_INTR_HSIRDYF_Pos              2                                                       /*!< RCC INTR: HSIRDYF Position              */
#define RCC_INTR_HSIRDYF_Msk              (0x01UL << RCC_INTR_HSIRDYF_Pos)
#define RCC_INTR_HSIRDYF                  RCC_INTR_HSIRDYF_Msk                                    /*!< RCC INTR: HSIRDYF Mask                  */
#define RCC_INTR_HSERDYF_Pos              3                                                       /*!< RCC INTR: HSERDYF Position              */
#define RCC_INTR_HSERDYF_Msk              (0x01UL << RCC_INTR_HSERDYF_Pos)
#define RCC_INTR_HSERDYF                  RCC_INTR_HSERDYF_Msk                                    /*!< RCC INTR: HSERDYF Mask                  */
#define RCC_INTR_PLLRDYF_Pos              4                                                       /*!< RCC INTR: HSERDYF Position              */
#define RCC_INTR_PLLRDYF_Msk              (0x01UL << RCC_INTR_PLLRDYF_Pos)
#define RCC_INTR_PLLRDYF                  RCC_INTR_PLLRDYF_Msk                                    /*!< RCC INTR: HSERDYF Mask                  */
#define RCC_INTR_CSSF_Pos                 7                                                       /*!< RCC INTR: CSSF Position                 */
#define RCC_INTR_CSSF_Msk                 (0x01UL << RCC_INTR_CSSF_Pos)
#define RCC_INTR_CSSF                     RCC_INTR_CSSF_Msk                                       /*!< RCC INTR: CSSF Mask                     */
#define RCC_INTR_LSIRDYIE_Pos             8                                                       /*!< RCC INTR: LSIRDYIE Position             */
#define RCC_INTR_LSIRDYIE_Msk             (0x01UL << RCC_INTR_LSIRDYIE_Pos)
#define RCC_INTR_LSIRDYIE                 RCC_INTR_LSIRDYIE_Msk                                   /*!< RCC INTR: LSIRDYIE Mask                 */
#define RCC_INTR_LSERDYIE_Pos             9                                                       /*!< RCC INTR: LSERDYIE Position             */
#define RCC_INTR_LSERDYIE_Msk             (0x01UL << RCC_INTR_LSERDYIE_Pos)
#define RCC_INTR_LSERDYIE                 RCC_INTR_LSERDYIE_Msk                                   /*!< RCC INTR: LSERDYIE Mask                 */
#define RCC_INTR_HSIRDYIE_Pos             10                                                      /*!< RCC INTR: HSIRDYIE Position             */
#define RCC_INTR_HSIRDYIE_Msk             (0x01UL << RCC_INTR_HSIRDYIE_Pos)
#define RCC_INTR_HSIRDYIE                 RCC_INTR_HSIRDYIE_Msk                                   /*!< RCC INTR: HSIRDYIE Mask                 */
#define RCC_INTR_HSERDYIE_Pos             11                                                      /*!< RCC INTR: HSERDYIE Position             */
#define RCC_INTR_HSERDYIE_Msk             (0x01UL << RCC_INTR_HSERDYIE_Pos)
#define RCC_INTR_HSERDYIE                 RCC_INTR_HSERDYIE_Msk                                   /*!< RCC INTR: HSERDYIE Mask                 */
#define RCC_INTR_PLLRDYIE_Pos             12                                                      /*!< RCC INTR: PLLRDYIE Position             */
#define RCC_INTR_PLLRDYIE_Msk             (0x01UL << RCC_INTR_PLLRDYIE_Pos)
#define RCC_INTR_PLLRDYIE                 RCC_INTR_PLLRDYIE_Msk                                   /*!< RCC INTR: PLLRDYIE Mask                 */
#define RCC_INTR_LSIRDYC_Pos              16                                                      /*!< RCC INTR: LSIRDYC Position              */
#define RCC_INTR_LSIRDYC_Msk              (0x01UL << RCC_INTR_LSIRDYC_Pos)
#define RCC_INTR_LSIRDYC                  RCC_INTR_LSIRDYC_Msk                                    /*!< RCC INTR: LSIRDYC Mask                  */
#define RCC_INTR_LSERDYC_Pos              17                                                      /*!< RCC INTR: LSERDYC Position              */
#define RCC_INTR_LSERDYC_Msk              (0x01UL << RCC_INTR_LSERDYC_Pos)
#define RCC_INTR_LSERDYC                  RCC_INTR_LSERDYC_Msk                                    /*!< RCC INTR: LSERDYC Mask                  */
#define RCC_INTR_HSIRDYC_Pos              18                                                      /*!< RCC INTR: HSIRDYC Position              */
#define RCC_INTR_HSIRDYC_Msk              (0x01UL << RCC_INTR_HSIRDYC_Pos)
#define RCC_INTR_HSIRDYC                  RCC_INTR_HSIRDYC_Msk                                    /*!< RCC INTR: HSIRDYC Mask                  */
#define RCC_INTR_HSERDYC_Pos              19                                                      /*!< RCC INTR: HSERDYC Position              */
#define RCC_INTR_HSERDYC_Msk              (0x01UL << RCC_INTR_HSERDYC_Pos)
#define RCC_INTR_HSERDYC                  RCC_INTR_HSERDYC_Msk                                    /*!< RCC INTR: HSERDYC Mask                  */
#define RCC_INTR_PLLRDYC_Pos              20                                                      /*!< RCC INTR: PLLRDYC Position              */
#define RCC_INTR_PLLRDYC_Msk              (0x01UL << RCC_INTR_PLLRDYC_Pos)
#define RCC_INTR_PLLRDYC                  RCC_INTR_PLLRDYC_Msk                                    /*!< RCC INTR: PLLRDYC Mask                  */
#define RCC_INTR_CSSC_Pos                 23                                                      /*!< RCC INTR: CSSC Position                 */
#define RCC_INTR_CSSC_Msk                 (0x01UL << RCC_INTR_CSSC_Pos)
#define RCC_INTR_CSSC                     RCC_INTR_CSSC_Msk                                       /*!< RCC INTR: CSSC Mask                     */
/* =======================================================  APB2PRSTR  ======================================================== */
#define RCC_APB2PRSTR_AFIORST_Pos          0                                                       /*!< RCC APB2PRSTR: AFIORST Position          */
#define RCC_APB2PRSTR_AFIORST_Msk          (0x01UL << RCC_APB2PRSTR_AFIORST_Pos)
#define RCC_APB2PRSTR_AFIORST              RCC_APB2PRSTR_AFIORST_Msk                                /*!< RCC APB2PRSTR: AFIORST Mask              */
#define RCC_APB2PRSTR_IOPARST_Pos          2                                                       /*!< RCC APB2PRSTR: IOPARST Position          */
#define RCC_APB2PRSTR_IOPARST_Msk          (0x01UL << RCC_APB2PRSTR_IOPARST_Pos)
#define RCC_APB2PRSTR_IOPARST              RCC_APB2PRSTR_IOPARST_Msk                                /*!< RCC APB2PRSTR: IOPARST Mask              */
#define RCC_APB2PRSTR_IOPBRST_Pos          3                                                       /*!< RCC APB2PRSTR: IOPBRST Position          */
#define RCC_APB2PRSTR_IOPBRST_Msk          (0x01UL << RCC_APB2PRSTR_IOPBRST_Pos)
#define RCC_APB2PRSTR_IOPBRST              RCC_APB2PRSTR_IOPBRST_Msk                                /*!< RCC APB2PRSTR: IOPBRST Mask              */
#define RCC_APB2PRSTR_IOPCRST_Pos          4                                                       /*!< RCC APB2PRSTR: IOPCRST Position          */
#define RCC_APB2PRSTR_IOPCRST_Msk          (0x01UL << RCC_APB2PRSTR_IOPCRST_Pos)
#define RCC_APB2PRSTR_IOPCRST              RCC_APB2PRSTR_IOPCRST_Msk                                /*!< RCC APB2PRSTR: IOPCRST Mask              */
#define RCC_APB2PRSTR_IOPDRST_Pos          5                                                       /*!< RCC APB2PRSTR: IOPDRST Position          */
#define RCC_APB2PRSTR_IOPDRST_Msk          (0x01UL << RCC_APB2PRSTR_IOPDRST_Pos)
#define RCC_APB2PRSTR_IOPDRST              RCC_APB2PRSTR_IOPDRST_Msk                                /*!< RCC APB2PRSTR: IOPDRST Mask              */
#define RCC_APB2PRSTR_ADC1RST_Pos          9                                                       /*!< RCC APB2PRSTR: ADC1RST Position          */
#define RCC_APB2PRSTR_ADC1RST_Msk          (0x01UL << RCC_APB2PRSTR_ADC1RST_Pos)
#define RCC_APB2PRSTR_ADC1RST              RCC_APB2PRSTR_ADC1RST_Msk                                /*!< RCC APB2PRSTR: ADC1RST Mask              */
#define RCC_APB2PRSTR_ADC2RST_Pos          10                                                      /*!< RCC APB2PRSTR: ADC2RST Position          */
#define RCC_APB2PRSTR_ADC2RST_Msk          (0x01UL << RCC_APB2PRSTR_ADC2RST_Pos)
#define RCC_APB2PRSTR_ADC2RST              RCC_APB2PRSTR_ADC2RST_Msk                                /*!< RCC APB2PRSTR: ADC2RST Mask              */
#define RCC_APB2PRSTR_TIM1RST_Pos          11                                                      /*!< RCC APB2PRSTR: TIM1RST Position          */
#define RCC_APB2PRSTR_TIM1RST_Msk          (0x01UL << RCC_APB2PRSTR_TIM1RST_Pos)
#define RCC_APB2PRSTR_TIM1RST              RCC_APB2PRSTR_TIM1RST_Msk                                /*!< RCC APB2PRSTR: TIM1RST Mask              */
#define RCC_APB2PRSTR_SPI1RST_Pos          12                                                      /*!< RCC APB2PRSTR: SPI1RST Position          */
#define RCC_APB2PRSTR_SPI1RST_Msk          (0x01UL << RCC_APB2PRSTR_SPI1RST_Pos)
#define RCC_APB2PRSTR_SPI1RST              RCC_APB2PRSTR_SPI1RST_Msk                                /*!< RCC APB2PRSTR: SPI1RST Mask              */
#define RCC_APB2PRSTR_USART1RST_Pos        14                                                      /*!< RCC APB2PRSTR: USART1RST Position        */
#define RCC_APB2PRSTR_USART1RST_Msk        (0x01UL << RCC_APB2PRSTR_USART1RST_Pos)
#define RCC_APB2PRSTR_USART1RST            RCC_APB2PRSTR_USART1RST_Msk                              /*!< RCC APB2PRSTR: USART1RST Mask            */
/* =======================================================  APB1PRSTR  ======================================================== */
#define RCC_APB1PRSTR_TIM2RST_Pos          0                                                       /*!< RCC APB1PRSTR: TIM2RST Position          */
#define RCC_APB1PRSTR_TIM2RST_Msk          (0x01UL << RCC_APB1PRSTR_TIM2RST_Pos)
#define RCC_APB1PRSTR_TIM2RST              RCC_APB1PRSTR_TIM2RST_Msk                                /*!< RCC APB1PRSTR: TIM2RST Mask              */
#define RCC_APB1PRSTR_TIM3RST_Pos          1                                                       /*!< RCC APB1PRSTR: TIM3RST Position          */
#define RCC_APB1PRSTR_TIM3RST_Msk          (0x01UL << RCC_APB1PRSTR_TIM3RST_Pos)
#define RCC_APB1PRSTR_TIM3RST              RCC_APB1PRSTR_TIM3RST_Msk                                /*!< RCC APB1PRSTR: TIM3RST Mask              */
#define RCC_APB1PRSTR_TIM4RST_Pos          2                                                       /*!< RCC APB1PRSTR: TIM4RST Position          */
#define RCC_APB1PRSTR_TIM4RST_Msk          (0x01UL << RCC_APB1PRSTR_TIM4RST_Pos)
#define RCC_APB1PRSTR_TIM4RST              RCC_APB1PRSTR_TIM4RST_Msk                                /*!< RCC APB1PRSTR: TIM4RST Mask              */
#define RCC_APB1PRSTR_TIM5RST_Pos          3                                                       /*!< RCC APB1PRSTR: TIM5RST Position          */
#define RCC_APB1PRSTR_TIM5RST_Msk          (0x01UL << RCC_APB1PRSTR_TIM5RST_Pos)
#define RCC_APB1PRSTR_TIM5RST              RCC_APB1PRSTR_TIM5RST_Msk                                /*!< RCC APB1PRSTR: TIM5RST Mask              */

#define RCC_APB1PRSTR_WWDGRST_Pos          11                                                      /*!< RCC APB1PRSTR: WWDGRST Position          */
#define RCC_APB1PRSTR_WWDGRST_Msk          (0x01UL << RCC_APB1PRSTR_WWDGRST_Pos)
#define RCC_APB1PRSTR_WWDGRST              RCC_APB1PRSTR_WWDGRST_Msk                                /*!< RCC APB1PRSTR: WWDGRST Mask              */
#define RCC_APB1PRSTR_SPI2RST_Pos          14                                                      /*!< RCC APB1PRSTR: SPI2RST Position          */
#define RCC_APB1PRSTR_SPI2RST_Msk          (0x01UL << RCC_APB1PRSTR_SPI2RST_Pos)
#define RCC_APB1PRSTR_SPI2RST              RCC_APB1PRSTR_SPI2RST_Msk                                /*!< RCC APB1PRSTR: SPI2RST Mask              */

#define RCC_APB1PRSTR_USART2RST_Pos        17                                                      /*!< RCC APB1PRSTR: USART2RST Position        */
#define RCC_APB1PRSTR_USART2RST_Msk        (0x01UL << RCC_APB1PRSTR_USART2RST_Pos)
#define RCC_APB1PRSTR_USART2RST            RCC_APB1PRSTR_USART2RST_Msk                              /*!< RCC APB1PRSTR: USART2RST Mask            */
#define RCC_APB1PRSTR_USART3RST_Pos        18                                                      /*!< RCC APB1PRSTR: USART3RST Position        */
#define RCC_APB1PRSTR_USART3RST_Msk        (0x01UL << RCC_APB1PRSTR_USART3RST_Pos)
#define RCC_APB1PRSTR_USART3RST            RCC_APB1PRSTR_USART3RST_Msk                              /*!< RCC APB1PRSTR: USART3RST Mask            */
#define RCC_APB1PRSTR_USART4RST_Pos        19                                                      /*!< RCC APB1PRSTR: USART4RST Position        */
#define RCC_APB1PRSTR_USART4RST_Msk        (0x01UL << RCC_APB1PRSTR_USART4RST_Pos)
#define RCC_APB1PRSTR_USART4RST            RCC_APB1PRSTR_USART4RST_Msk                              /*!< RCC APB1PRSTR: USART4RST Mask            */

#define RCC_APB1PRSTR_I2C1RST_Pos           21                                                      /*!< RCC APB1PRSTR: I2CRST Position           */
#define RCC_APB1PRSTR_I2C1RST_Msk           (0x01UL << RCC_APB1PRSTR_I2C1RST_Pos)
#define RCC_APB1PRSTR_I2C1RST               RCC_APB1PRSTR_I2C1RST_Msk                                 /*!< RCC APB1PRSTR: I2CRST Mask               */
#define RCC_APB1PRSTR_I2C2RST_Pos           22                                                      /*!< RCC APB1PRSTR: I2CRST Position           */
#define RCC_APB1PRSTR_I2C2RST_Msk           (0x01UL << RCC_APB1PRSTR_I2C2RST_Pos)
#define RCC_APB1PRSTR_I2C2RST               RCC_APB1PRSTR_I2C2RST_Msk                                 /*!< RCC APB1PRSTR: I2CRST Mask               */

#define RCC_APB1PRSTR_USBDRST_Pos           23                                                      /*!< RCC APB1PRSTR: USBDRST Position           */
#define RCC_APB1PRSTR_USBDRST_Msk           (0x01UL << RCC_APB1PRSTR_USBDRST_Pos)
#define RCC_APB1PRSTR_USBDRST               RCC_APB1PRSTR_USBDRST_Msk                                 /*!< RCC APB1PRSTR: USBDRST Mask               */

#define RCC_APB1PRSTR_CAN1RST_Pos          25                                                      /*!< RCC APB1PRSTR: CAN1RST Position          */
#define RCC_APB1PRSTR_CAN1RST_Msk          (0x01UL << RCC_APB1PRSTR_CAN1RST_Pos)
#define RCC_APB1PRSTR_CAN1RST              RCC_APB1PRSTR_CAN1RST_Msk                                /*!< RCC APB1PRSTR: CAN1RST Mask              */
#define RCC_APB1PRSTR_BKPRST_Pos           27                                                      /*!< RCC APB1PRSTR: BKPRST Position           */
#define RCC_APB1PRSTR_BKPRST_Msk           (0x01UL << RCC_APB1PRSTR_BKPRST_Pos)
#define RCC_APB1PRSTR_BKPRST               RCC_APB1PRSTR_BKPRST_Msk                                 /*!< RCC APB1PRSTR: BKPRST Mask               */
#define RCC_APB1PRSTR_PWRRST_Pos           28                                                      /*!< RCC APB1PRSTR: PWRRST Position           */
#define RCC_APB1PRSTR_PWRRST_Msk           (0x01UL << RCC_APB1PRSTR_PWRRST_Pos)
#define RCC_APB1PRSTR_PWRRST               RCC_APB1PRSTR_PWRRST_Msk                                 /*!< RCC APB1PRSTR: PWRRST Mask               */

/* ========================================================  AHBPCENR  ======================================================== */
#define RCC_AHBPCENR_DMAEN_Pos            0                                                       /*!< RCC AHBPCENR: DMA1EN Position            */
#define RCC_AHBPCENR_DMAEN_Msk            (0x01UL << RCC_AHBPCENR_DMAEN_Pos)
#define RCC_AHBPCENR_DMAEN                RCC_AHBPCENR_DMAEN_Msk                                  /*!< RCC AHBPCENR: DMA1EN Mask                */
#define RCC_AHBPCENR_SRAMEN_Pos            2                                                       /*!< RCC AHBPCENR: SRAMEN Position            */
#define RCC_AHBPCENR_SRAMEN_Msk            (0x01UL << RCC_AHBPCENR_SRAMEN_Pos)
#define RCC_AHBPCENR_SRAMEN                RCC_AHBPCENR_SRAMEN_Msk                                  /*!< RCC AHBPCENR: SRAMEN Mask                */

#define RCC_AHBPCENR_CRCEN_Pos             6                                                       /*!< RCC AHBPCENR: CRCEN Position             */
#define RCC_AHBPCENR_CRCEN_Msk             (0x01UL << RCC_AHBPCENR_CRCEN_Pos)
#define RCC_AHBPCENR_CRCEN                 RCC_AHBPCENR_CRCEN_Msk                                   /*!< RCC AHBPCENR: CRCEN Mask                 */
#define RCC_AHBPCENR_USBFSEN_Pos           12                                                      /*!< RCC AHBPCENR: USBHS1EN Position          */
#define RCC_AHBPCENR_USBFSEN_Msk           (0x01UL << RCC_AHBPCENR_USBFSEN_Pos)
#define RCC_AHBPCENR_USBFSEN               RCC_AHBPCENR_USBFSEN_Msk                                /*!< RCC AHBPCENR: USBHS1EN Mask              */
#define RCC_AHBPCENR_DVPEN_Pos             13                                                      /*!< RCC AHBPCENR: DVPEN Position             */
#define RCC_AHBPCENR_DVPEN_Msk             (0x01UL << RCC_AHBPCENR_DVPEN_Pos)
#define RCC_AHBPCENR_DVPEN                 RCC_AHBPCENR_DVPEN_Msk                                   /*!< RCC AHBPCENR: DVPEN Mask                 */

#define RCC_AHBPCENR_BLECEN_Pos             16                                                      /*!< RCC AHBPCENR: DVPEN Position             */
#define RCC_AHBPCENR_BLECEN_Msk             (0x01UL << RCC_AHBPCENR_BLECEN_Pos)
#define RCC_AHBPCENR_BLECEN                 RCC_AHBPCENR_BLECEN_Msk                                   /*!< RCC AHBPCENR: DVPEN Mask                 */
#define RCC_AHBPCENR_BLESEN_Pos             17                                                      /*!< RCC AHBPCENR: DVPEN Position             */
#define RCC_AHBPCENR_BLESEN_Msk             (0x01UL << RCC_AHBPCENR_BLESEN_Pos)
#define RCC_AHBPCENR_BLESEN                 RCC_AHBPCENR_BLESEN_Msk   


/* =======================================================  APB2PCENR  ======================================================== */
#define RCC_APB2PCENR_AFIOEN_Pos           0                                                       /*!< RCC APB2PCENR: AFIOEN Position           */
#define RCC_APB2PCENR_AFIOEN_Msk           (0x01UL << RCC_APB2PCENR_AFIOEN_Pos)
#define RCC_APB2PCENR_AFIOEN               RCC_APB2PCENR_AFIOEN_Msk                                 /*!< RCC APB2PCENR: AFIOEN Mask               */
#define RCC_APB2PCENR_IOPAEN_Pos           2                                                       /*!< RCC APB2PCENR: IOPAEN Position           */
#define RCC_APB2PCENR_IOPAEN_Msk           (0x01UL << RCC_APB2PCENR_IOPAEN_Pos)
#define RCC_APB2PCENR_IOPAEN               RCC_APB2PCENR_IOPAEN_Msk                                 /*!< RCC APB2PCENR: IOPAEN Mask               */
#define RCC_APB2PCENR_IOPBEN_Pos           3                                                       /*!< RCC APB2PCENR: IOPBEN Position           */
#define RCC_APB2PCENR_IOPBEN_Msk           (0x01UL << RCC_APB2PCENR_IOPBEN_Pos)
#define RCC_APB2PCENR_IOPBEN               RCC_APB2PCENR_IOPBEN_Msk                                 /*!< RCC APB2PCENR: IOPBEN Mask               */
#define RCC_APB2PCENR_IOPCEN_Pos           4                                                       /*!< RCC APB2PCENR: IOPCEN Position           */
#define RCC_APB2PCENR_IOPCEN_Msk           (0x01UL << RCC_APB2PCENR_IOPCEN_Pos)
#define RCC_APB2PCENR_IOPCEN               RCC_APB2PCENR_IOPCEN_Msk                                 /*!< RCC APB2PCENR: IOPCEN Mask               */
#define RCC_APB2PCENR_IOPDEN_Pos           5                                                       /*!< RCC APB2PCENR: IOPDEN Position           */
#define RCC_APB2PCENR_IOPDEN_Msk           (0x01UL << RCC_APB2PCENR_IOPDEN_Pos)
#define RCC_APB2PCENR_IOPDEN               RCC_APB2PCENR_IOPDEN_Msk                                 /*!< RCC APB2PCENR: IOPDEN Mask               */
#define RCC_APB2PCENR_ADC1EN_Pos           9                                                       /*!< RCC APB2PCENR: ADC1EN Position           */
#define RCC_APB2PCENR_ADC1EN_Msk           (0x01UL << RCC_APB2PCENR_ADC1EN_Pos)
#define RCC_APB2PCENR_ADC1EN               RCC_APB2PCENR_ADC1EN_Msk                                 /*!< RCC APB2PCENR: ADC1EN Mask               */
#define RCC_APB2PCENR_ADC2EN_Pos           10                                                      /*!< RCC APB2PCENR: ADC2EN Position           */
#define RCC_APB2PCENR_ADC2EN_Msk           (0x01UL << RCC_APB2PCENR_ADC2EN_Pos)
#define RCC_APB2PCENR_ADC2EN               RCC_APB2PCENR_ADC2EN_Msk                                 /*!< RCC APB2PCENR: ADC2EN Mask               */
#define RCC_APB2PCENR_TIM1EN_Pos           11                                                      /*!< RCC APB2PCENR: TIM1EN Position           */
#define RCC_APB2PCENR_TIM1EN_Msk           (0x01UL << RCC_APB2PCENR_TIM1EN_Pos)
#define RCC_APB2PCENR_TIM1EN               RCC_APB2PCENR_TIM1EN_Msk                                 /*!< RCC APB2PCENR: TIM1EN Mask               */
#define RCC_APB2PCENR_SPI1EN_Pos           12                                                      /*!< RCC APB2PCENR: SPI1EN Position           */
#define RCC_APB2PCENR_SPI1EN_Msk           (0x01UL << RCC_APB2PCENR_SPI1EN_Pos)
#define RCC_APB2PCENR_SPI1EN               RCC_APB2PCENR_SPI1EN_Msk                                 /*!< RCC APB2PCENR: SPI1EN Mask               */
#define RCC_APB2PCENR_USART1EN_Pos         14                                                      /*!< RCC APB2PCENR: USART1EN Position         */
#define RCC_APB2PCENR_USART1EN_Msk         (0x01UL << RCC_APB2PCENR_USART1EN_Pos)
#define RCC_APB2PCENR_USART1EN             RCC_APB2PCENR_USART1EN_Msk                               /*!< RCC APB2PCENR: USART1EN Mask             */
/* =======================================================  APB1PCENR  ======================================================== */
#define RCC_APB1PCENR_TIM2EN_Pos           0                                                       /*!< RCC APB1PCENR: TIM2EN Position           */
#define RCC_APB1PCENR_TIM2EN_Msk           (0x01UL << RCC_APB1PCENR_TIM2EN_Pos)
#define RCC_APB1PCENR_TIM2EN               RCC_APB1PCENR_TIM2EN_Msk                                 /*!< RCC APB1PCENR: TIM2EN Mask               */
#define RCC_APB1PCENR_TIM3EN_Pos           1                                                       /*!< RCC APB1PCENR: TIM3EN Position           */
#define RCC_APB1PCENR_TIM3EN_Msk           (0x01UL << RCC_APB1PCENR_TIM3EN_Pos)
#define RCC_APB1PCENR_TIM3EN               RCC_APB1PCENR_TIM3EN_Msk                                 /*!< RCC APB1PCENR: TIM3EN Mask               */
#define RCC_APB1PCENR_TIM4EN_Pos           2                                                       /*!< RCC APB1PCENR: TIM4EN Position           */
#define RCC_APB1PCENR_TIM4EN_Msk           (0x01UL << RCC_APB1PCENR_TIM4EN_Pos)
#define RCC_APB1PCENR_TIM4EN               RCC_APB1PCENR_TIM4EN_Msk                                 /*!< RCC APB1PCENR: TIM4EN Mask               */
#define RCC_APB1PCENR_TIM5EN_Pos           3                                                       /*!< RCC APB1PCENR: TIM5EN Position           */
#define RCC_APB1PCENR_TIM5EN_Msk           (0x01UL << RCC_APB1PCENR_TIM5EN_Pos)
#define RCC_APB1PCENR_TIM5EN               RCC_APB1PCENR_TIM5EN_Msk                                 /*!< RCC APB1PCENR: TIM5EN Mask               */

#define RCC_APB1PCENR_WWDGEN_Pos           11                                                      /*!< RCC APB1PCENR: WWDGEN Position           */
#define RCC_APB1PCENR_WWDGEN_Msk           (0x01UL << RCC_APB1PCENR_WWDGEN_Pos)
#define RCC_APB1PCENR_WWDGEN               RCC_APB1PCENR_WWDGEN_Msk                                 /*!< RCC APB1PCENR: WWDGEN Mask               */
#define RCC_APB1PCENR_SPI2EN_Pos           14                                                      /*!< RCC APB1PCENR: SPI2EN Position           */
#define RCC_APB1PCENR_SPI2EN_Msk           (0x01UL << RCC_APB1PCENR_SPI2EN_Pos)
#define RCC_APB1PCENR_SPI2EN               RCC_APB1PCENR_SPI2EN_Msk                                 /*!< RCC APB1PCENR: SPI2EN Mask               */

#define RCC_APB1PCENR_USART2EN_Pos         17                                                      /*!< RCC APB1PCENR: USART2EN Position         */
#define RCC_APB1PCENR_USART2EN_Msk         (0x01UL << RCC_APB1PCENR_USART2EN_Pos)
#define RCC_APB1PCENR_USART2EN             RCC_APB1PCENR_USART2EN_Msk                               /*!< RCC APB1PCENR: USART2EN Mask             */
#define RCC_APB1PCENR_USART3EN_Pos         18                                                      /*!< RCC APB1PCENR: USART3EN Position         */
#define RCC_APB1PCENR_USART3EN_Msk         (0x01UL << RCC_APB1PCENR_USART3EN_Pos)
#define RCC_APB1PCENR_USART3EN             RCC_APB1PCENR_USART3EN_Msk                               /*!< RCC APB1PCENR: USART3EN Mask             */
#define RCC_APB1PCENR_USART4EN_Pos         19                                                      /*!< RCC APB1PCENR: USART4EN Position         */
#define RCC_APB1PCENR_USART4EN_Msk         (0x01UL << RCC_APB1PCENR_USART4EN_Pos)
#define RCC_APB1PCENR_USART4EN             RCC_APB1PCENR_USART4EN_Msk                               /*!< RCC APB1PCENR: USART4EN Mask             */

#define RCC_APB1PCENR_I2C1EN_Pos            21                                                      /*!< RCC APB1PCENR: I2CEN Position            */
#define RCC_APB1PCENR_I2C1EN_Msk            (0x01UL << RCC_APB1PCENR_I2C1EN_Pos)
#define RCC_APB1PCENR_I2C1EN                RCC_APB1PCENR_I2C1EN_Msk                                  /*!< RCC APB1PCENR: I2CEN Mask                */
#define RCC_APB1PCENR_I2C2EN_Pos            22                                                      /*!< RCC APB1PCENR: I2CEN Position            */
#define RCC_APB1PCENR_I2C2EN_Msk            (0x01UL << RCC_APB1PCENR_I2C2EN_Pos)
#define RCC_APB1PCENR_I2C2EN                RCC_APB1PCENR_I2C2EN_Msk                                  /*!< RCC APB1PCENR: I2CEN Mask                */

#define RCC_APB1PCENR_CAN1EN_Pos           25                                                      /*!< RCC APB1PCENR: CAN1EN Position           */
#define RCC_APB1PCENR_CAN1EN_Msk           (0x01UL << RCC_APB1PCENR_CAN1EN_Pos)
#define RCC_APB1PCENR_CAN1EN               RCC_APB1PCENR_CAN1EN_Msk                                 /*!< RCC APB1PCENR: CAN1EN Mask               */
#define RCC_APB1PCENR_BKPEN_Pos            27                                                      /*!< RCC APB1PCENR: BKPEN Position            */
#define RCC_APB1PCENR_BKPEN_Msk            (0x01UL << RCC_APB1PCENR_BKPEN_Pos)
#define RCC_APB1PCENR_BKPEN                RCC_APB1PCENR_BKPEN_Msk                                  /*!< RCC APB1PCENR: BKPEN Mask                */
#define RCC_APB1PCENR_PWREN_Pos            28                                                      /*!< RCC APB1PCENR: PWREN Position            */
#define RCC_APB1PCENR_PWREN_Msk            (0x01UL << RCC_APB1PCENR_PWREN_Pos)
#define RCC_APB1PCENR_PWREN                RCC_APB1PCENR_PWREN_Msk                                  /*!< RCC APB1PCENR: PWREN Mask                */
#define RCC_APB1PCENR_USBDEN_Pos            23                                                      /*!< RCC APB1PCENR: DACEN Position            */
#define RCC_APB1PCENR_USBDEN_Msk            (0x01UL << RCC_APB1PCENR_USBDEN_Pos)
#define RCC_APB1PCENR_USBDEN                RCC_APB1PCENR_USBDEN_Msk                                  /*!< RCC APB1PCENR: DACEN Mask                */
/* ========================================================  BDCTLR  ========================================================= */
#define RCC_BDCTLR_LSEON_Pos              0                                                       /*!< RCC BDCTLR: LSEON Position              */
#define RCC_BDCTLR_LSEON_Msk              (0x01UL << RCC_BDCTLR_LSEON_Pos)
#define RCC_BDCTLR_LSEON                  RCC_BDCTLR_LSEON_Msk                                    /*!< RCC BDCTLR: LSEON Mask                  */
#define RCC_BDCTLR_LSERDY_Pos             1                                                       /*!< RCC BDCTLR: LSERDY Position             */
#define RCC_BDCTLR_LSERDY_Msk             (0x01UL << RCC_BDCTLR_LSERDY_Pos)
#define RCC_BDCTLR_LSERDY                 RCC_BDCTLR_LSERDY_Msk                                   /*!< RCC BDCTLR: LSERDY Mask                 */
#define RCC_BDCTLR_LSEBYP_Pos             2                                                       /*!< RCC BDCTLR: LSEBYP Position             */
#define RCC_BDCTLR_LSEBYP_Msk             (0x01UL << RCC_BDCTLR_LSEBYP_Pos)
#define RCC_BDCTLR_LSEBYP                 RCC_BDCTLR_LSEBYP_Msk                                   /*!< RCC BDCTLR: LSEBYP Mask                 */
#define RCC_BDCTLR_RTCSEL_Pos             8                                                       /*!< RCC BDCTLR: RTCSEL Position             */
#define RCC_BDCTLR_RTCSEL_Msk             (0x03UL << RCC_BDCTLR_RTCSEL_Pos)
#define RCC_BDCTLR_RTCSEL                 RCC_BDCTLR_RTCSEL_Msk                                   /*!< RCC BDCTLR: RTCSEL Mask                 */
#define RCC_BDCTLR_RTCEN_Pos              15                                                      /*!< RCC BDCTLR: RTCEN Position              */
#define RCC_BDCTLR_RTCEN_Msk              (0x01UL << RCC_BDCTLR_RTCEN_Pos)
#define RCC_BDCTLR_RTCEN                  RCC_BDCTLR_RTCEN_Msk                                    /*!< RCC BDCTLR: RTCEN Mask                  */
#define RCC_BDCTLR_BDRST_Pos              16                                                      /*!< RCC BDCTLR: BDRST Position              */
#define RCC_BDCTLR_BDRST_Msk              (0x01UL << RCC_BDCTLR_BDRST_Pos)
#define RCC_BDCTLR_BDRST                  RCC_BDCTLR_BDRST_Msk                                    /*!< RCC BDCTLR: BDRST Mask                  */
/* ========================================================  RSTSCKR  ======================================================== */
#define RCC_RSTSCKR_LSION_Pos             0                                                       /*!< RCC RSTSCKR: LSION Position             */
#define RCC_RSTSCKR_LSION_Msk             (0x01UL << RCC_RSTSCKR_LSION_Pos)
#define RCC_RSTSCKR_LSION                 RCC_RSTSCKR_LSION_Msk                                   /*!< RCC RSTSCKR: LSION Mask                 */
#define RCC_RSTSCKR_LSIRDY_Pos            1                                                       /*!< RCC RSTSCKR: LSIRDY Position            */
#define RCC_RSTSCKR_LSIRDY_Msk            (0x01UL << RCC_RSTSCKR_LSIRDY_Pos)
#define RCC_RSTSCKR_LSIRDY                RCC_RSTSCKR_LSIRDY_Msk                                  /*!< RCC RSTSCKR: LSIRDY Mask                */
#define RCC_RSTSCKR_RMVF_Pos              24                                                      /*!< RCC RSTSCKR: RMVF Position              */
#define RCC_RSTSCKR_RMVF_Msk              (0x01UL << RCC_RSTSCKR_RMVF_Pos)
#define RCC_RSTSCKR_RMVF                  RCC_RSTSCKR_RMVF_Msk                                    /*!< RCC RSTSCKR: RMVF Mask                  */
#define RCC_RSTSCKR_PINRSTF_Pos           26                                                      /*!< RCC RSTSCKR: PINRSTF Position           */
#define RCC_RSTSCKR_PINRSTF_Msk           (0x01UL << RCC_RSTSCKR_PINRSTF_Pos)
#define RCC_RSTSCKR_PINRSTF               RCC_RSTSCKR_PINRSTF_Msk                                 /*!< RCC RSTSCKR: PINRSTF Mask               */
#define RCC_RSTSCKR_PORRSTF_Pos           27                                                      /*!< RCC RSTSCKR: PORRSTF Position           */
#define RCC_RSTSCKR_PORRSTF_Msk           (0x01UL << RCC_RSTSCKR_PORRSTF_Pos)
#define RCC_RSTSCKR_PORRSTF               RCC_RSTSCKR_PORRSTF_Msk                                 /*!< RCC RSTSCKR: PORRSTF Mask               */
#define RCC_RSTSCKR_SFTRSTF_Pos           28                                                      /*!< RCC RSTSCKR: SFTRSTF Position           */
#define RCC_RSTSCKR_SFTRSTF_Msk           (0x01UL << RCC_RSTSCKR_SFTRSTF_Pos)
#define RCC_RSTSCKR_SFTRSTF               RCC_RSTSCKR_SFTRSTF_Msk                                 /*!< RCC RSTSCKR: SFTRSTF Mask               */
#define RCC_RSTSCKR_IWDGRSTF_Pos          29                                                      /*!< RCC RSTSCKR: IWDGRSTF Position          */
#define RCC_RSTSCKR_IWDGRSTF_Msk          (0x01UL << RCC_RSTSCKR_IWDGRSTF_Pos)
#define RCC_RSTSCKR_IWDGRSTF              RCC_RSTSCKR_IWDGRSTF_Msk                                /*!< RCC RSTSCKR: IWDGRSTF Mask              */
#define RCC_RSTSCKR_WWDGRSTF_Pos          30                                                      /*!< RCC RSTSCKR: WWDGRSTF Position          */
#define RCC_RSTSCKR_WWDGRSTF_Msk          (0x01UL << RCC_RSTSCKR_WWDGRSTF_Pos)
#define RCC_RSTSCKR_WWDGRSTF              RCC_RSTSCKR_WWDGRSTF_Msk                                /*!< RCC RSTSCKR: WWDGRSTF Mask              */
/* ========================================================  AHBRSTR  ========================================================= */
#define RCC_AHBRSTR_USBFSRST_Pos            12                                                      /*!< RCC AHBRSTR: USBHS1RST Position          */
#define RCC_AHBRSTR_USBFSRST_Msk           (0x01UL << RCC_AHBRSTR_USBFSRST_Pos)
#define RCC_AHBRSTR_USBFSRST               RCC_AHBRSTR_USBFSRST_Msk                                /*!< RCC AHBRSTR: USBHS1RST Mask              */
#define RCC_AHBRSTR_DVPRST_Pos             13                                                      /*!< RCC AHBRSTR: DVPRST Position             */
#define RCC_AHBRSTR_DVPRST_Msk             (0x01UL << RCC_AHBRSTR_DVPRST_Pos)
#define RCC_AHBRSTR_DVPRST                 RCC_AHBRSTR_DVPRST_Msk                                   /*!< RCC AHBRSTR: DVPRST Mask                 */
#define RCC_AHBRSTR_ETHMACRST_Pos          14                                                      /*!< RCC AHBRSTR: ETHMACRST Position          */
#define RCC_AHBRSTR_ETHMACRST_Msk          (0x01UL << RCC_AHBRSTR_ETHMACRST_Pos)
#define RCC_AHBRSTR_ETHMACRST              RCC_AHBRSTR_ETHMACRST_Msk                                /*!< RCC AHBRSTR: ETHMACRST Mask              */


/* =========================================================================================================================== */
/* ================                                            RTC                                            ================ */
/* =========================================================================================================================== */

/* =========================================================  CTLRH  ========================================================= */
#define RTC_CTLRH_SECIE_Pos               0                                                       /*!< RTC CTLRH: SECIE Position               */
#define RTC_CTLRH_SECIE_Msk               (0x01UL << RTC_CTLRH_SECIE_Pos)
#define RTC_CTLRH_SECIE                   RTC_CTLRH_SECIE_Msk                                     /*!< RTC CTLRH: SECIE Mask                   */
#define RTC_CTLRH_ALRIE_Pos               1                                                       /*!< RTC CTLRH: ALRIE Position               */
#define RTC_CTLRH_ALRIE_Msk               (0x01UL << RTC_CTLRH_ALRIE_Pos)
#define RTC_CTLRH_ALRIE                   RTC_CTLRH_ALRIE_Msk                                     /*!< RTC CTLRH: ALRIE Mask                   */
#define RTC_CTLRH_OWIE_Pos                2                                                       /*!< RTC CTLRH: OWIE Position                */
#define RTC_CTLRH_OWIE_Msk                (0x01UL << RTC_CTLRH_OWIE_Pos)
#define RTC_CTLRH_OWIE                    RTC_CTLRH_OWIE_Msk                                      /*!< RTC CTLRH: OWIE Mask                    */
/* =========================================================  CTLRL  ========================================================= */
#define RTC_CTLRL_SECF_Pos                0                                                       /*!< RTC CTLRL: SECF Position                */
#define RTC_CTLRL_SECF_Msk                (0x01UL << RTC_CTLRL_SECF_Pos)
#define RTC_CTLRL_SECF                    RTC_CTLRL_SECF_Msk                                      /*!< RTC CTLRL: SECF Mask                    */
#define RTC_CTLRL_ALRF_Pos                1                                                       /*!< RTC CTLRL: ALRF Position                */
#define RTC_CTLRL_ALRF_Msk                (0x01UL << RTC_CTLRL_ALRF_Pos)
#define RTC_CTLRL_ALRF                    RTC_CTLRL_ALRF_Msk                                      /*!< RTC CTLRL: ALRF Mask                    */
#define RTC_CTLRL_OWF_Pos                 2                                                       /*!< RTC CTLRL: OWF Position                 */
#define RTC_CTLRL_OWF_Msk                 (0x01UL << RTC_CTLRL_OWF_Pos)
#define RTC_CTLRL_OWF                     RTC_CTLRL_OWF_Msk                                       /*!< RTC CTLRL: OWF Mask                     */
#define RTC_CTLRL_RSF_Pos                 3                                                       /*!< RTC CTLRL: RSF Position                 */
#define RTC_CTLRL_RSF_Msk                 (0x01UL << RTC_CTLRL_RSF_Pos)
#define RTC_CTLRL_RSF                     RTC_CTLRL_RSF_Msk                                       /*!< RTC CTLRL: RSF Mask                     */
#define RTC_CTLRL_CNF_Pos                 4                                                       /*!< RTC CTLRL: CNF Position                 */
#define RTC_CTLRL_CNF_Msk                 (0x01UL << RTC_CTLRL_CNF_Pos)
#define RTC_CTLRL_CNF                     RTC_CTLRL_CNF_Msk                                       /*!< RTC CTLRL: CNF Mask                     */
#define RTC_CTLRL_RTOFF_Pos               5                                                       /*!< RTC CTLRL: RTOFF Position               */
#define RTC_CTLRL_RTOFF_Msk               (0x01UL << RTC_CTLRL_RTOFF_Pos)
#define RTC_CTLRL_RTOFF                   RTC_CTLRL_RTOFF_Msk                                     /*!< RTC CTLRL: RTOFF Mask                   */
/* =========================================================  PSCRH  ========================================================= */
#define RTC_PSCRH_PRL_Pos                 0                                                       /*!< RTC PSCRH: PRL Position                 */
#define RTC_PSCRH_PRL_Msk                 (0x0fUL << RTC_PSCRH_PRL_Pos)
#define RTC_PSCRH_PRL                     RTC_PSCRH_PRL_Msk                                       /*!< RTC PSCRH: PRL Mask                     */
/* =========================================================  PSCRL  ========================================================= */
#define RTC_PSCRL_PRL_Pos                 0                                                       /*!< RTC PSCRL: PRL Position                 */
#define RTC_PSCRL_PRL_Msk                 (0x0000ffffUL << RTC_PSCRL_PRL_Pos)
#define RTC_PSCRL_PRL                     RTC_PSCRL_PRL_Msk                                       /*!< RTC PSCRL: PRL Mask                     */
/* =========================================================  DIVH  ========================================================== */
#define RTC_DIVH_DIV_Pos                  0                                                       /*!< RTC DIVH: DIV Position                  */
#define RTC_DIVH_DIV_Msk                  (0x0fUL << RTC_DIVH_DIV_Pos)
#define RTC_DIVH_DIV                      RTC_DIVH_DIV_Msk                                        /*!< RTC DIVH: DIV Mask                      */
/* =========================================================  DIVL  ========================================================== */
#define RTC_DIVL_DIV_Pos                  0                                                       /*!< RTC DIVL: DIV Position                  */
#define RTC_DIVL_DIV_Msk                  (0x0000ffffUL << RTC_DIVL_DIV_Pos)
#define RTC_DIVL_DIV                      RTC_DIVL_DIV_Msk                                        /*!< RTC DIVL: DIV Mask                      */
/* =========================================================  CNTH  ========================================================== */
#define RTC_CNTH_CNT_Pos                  0                                                       /*!< RTC CNTH: CNT Position                  */
#define RTC_CNTH_CNT_Msk                  (0x0000ffffUL << RTC_CNTH_CNT_Pos)
#define RTC_CNTH_CNT                      RTC_CNTH_CNT_Msk                                        /*!< RTC CNTH: CNT Mask                      */
/* =========================================================  CNTL  ========================================================== */
#define RTC_CNTL_CNT_Pos                  0                                                       /*!< RTC CNTL: CNT Position                  */
#define RTC_CNTL_CNT_Msk                  (0x0000ffffUL << RTC_CNTL_CNT_Pos)
#define RTC_CNTL_CNT                      RTC_CNTL_CNT_Msk                                        /*!< RTC CNTL: CNT Mask                      */
/* =========================================================  ALRMH  ========================================================= */
#define RTC_ALRMH_ALR_Pos                 0                                                       /*!< RTC ALRMH: ALR Position                 */
#define RTC_ALRMH_ALR_Msk                 (0x0000ffffUL << RTC_ALRMH_ALR_Pos)
#define RTC_ALRMH_ALR                     RTC_ALRMH_ALR_Msk                                       /*!< RTC ALRMH: ALR Mask                     */
/* =========================================================  ALRML  ========================================================= */
#define RTC_ALRML_ALR_Pos                 0                                                       /*!< RTC ALRML: ALR Position                 */
#define RTC_ALRML_ALR_Msk                 (0x0000ffffUL << RTC_ALRML_ALR_Pos)
#define RTC_ALRML_ALR                     RTC_ALRML_ALR_Msk                                       /*!< RTC ALRML: ALR Mask                     */

/* =========================================================================================================================== */
/* ================                                            SPI                                            ================ */
/* =========================================================================================================================== */

/* =========================================================  CTLR1  ========================================================= */
#define SPI_CTLR1_BIDIMODE_Pos            15                                                      /*!< SPI CTLR1: BIDIMODE Position            */
#define SPI_CTLR1_BIDIMODE_Msk            (0x01UL << SPI_CTLR1_BIDIMODE_Pos)
#define SPI_CTLR1_BIDIMODE                SPI_CTLR1_BIDIMODE_Msk                                  /*!< SPI CTLR1: BIDIMODE Mask                */
#define SPI_CTLR1_BIDIOE_Pos              14                                                      /*!< SPI CTLR1: BIDIOE Position              */
#define SPI_CTLR1_BIDIOE_Msk              (0x01UL << SPI_CTLR1_BIDIOE_Pos)
#define SPI_CTLR1_BIDIOE                  SPI_CTLR1_BIDIOE_Msk                                    /*!< SPI CTLR1: BIDIOE Mask                  */
#define SPI_CTLR1_CRCEN_Pos               13                                                      /*!< SPI CTLR1: CRCEN Position               */
#define SPI_CTLR1_CRCEN_Msk               (0x01UL << SPI_CTLR1_CRCEN_Pos)
#define SPI_CTLR1_CRCEN                   SPI_CTLR1_CRCEN_Msk                                     /*!< SPI CTLR1: CRCEN Mask                   */
#define SPI_CTLR1_CRCNEXT_Pos             12                                                      /*!< SPI CTLR1: CRCNEXT Position             */
#define SPI_CTLR1_CRCNEXT_Msk             (0x01UL << SPI_CTLR1_CRCNEXT_Pos)
#define SPI_CTLR1_CRCNEXT                 SPI_CTLR1_CRCNEXT_Msk                                   /*!< SPI CTLR1: CRCNEXT Mask                 */
#define SPI_CTLR1_DFF_Pos                 11                                                      /*!< SPI CTLR1: DFF Position                 */
#define SPI_CTLR1_DFF_Msk                 (0x01UL << SPI_CTLR1_DFF_Pos)
#define SPI_CTLR1_DFF                     SPI_CTLR1_DFF_Msk                                       /*!< SPI CTLR1: DFF Mask                     */
#define SPI_CTLR1_RXONLY_Pos              10                                                      /*!< SPI CTLR1: RXONLY Position              */
#define SPI_CTLR1_RXONLY_Msk              (0x01UL << SPI_CTLR1_RXONLY_Pos)
#define SPI_CTLR1_RXONLY                  SPI_CTLR1_RXONLY_Msk                                    /*!< SPI CTLR1: RXONLY Mask                  */
#define SPI_CTLR1_SSM_Pos                 9                                                       /*!< SPI CTLR1: SSM Position                 */
#define SPI_CTLR1_SSM_Msk                 (0x01UL << SPI_CTLR1_SSM_Pos)
#define SPI_CTLR1_SSM                     SPI_CTLR1_SSM_Msk                                       /*!< SPI CTLR1: SSM Mask                     */
#define SPI_CTLR1_SSI_Pos                 8                                                       /*!< SPI CTLR1: SSI Position                 */
#define SPI_CTLR1_SSI_Msk                 (0x01UL << SPI_CTLR1_SSI_Pos)
#define SPI_CTLR1_SSI                     SPI_CTLR1_SSI_Msk                                       /*!< SPI CTLR1: SSI Mask                     */
#define SPI_CTLR1_LSBFIRST_Pos            7                                                       /*!< SPI CTLR1: LSBFIRST Position            */
#define SPI_CTLR1_LSBFIRST_Msk            (0x01UL << SPI_CTLR1_LSBFIRST_Pos)
#define SPI_CTLR1_LSBFIRST                SPI_CTLR1_LSBFIRST_Msk                                  /*!< SPI CTLR1: LSBFIRST Mask                */
#define SPI_CTLR1_SPE_Pos                 6                                                       /*!< SPI CTLR1: SPE Position                 */
#define SPI_CTLR1_SPE_Msk                 (0x01UL << SPI_CTLR1_SPE_Pos)
#define SPI_CTLR1_SPE                     SPI_CTLR1_SPE_Msk                                       /*!< SPI CTLR1: SPE Mask                     */
#define SPI_CTLR1_BR_Pos                  3                                                       /*!< SPI CTLR1: BR Position                  */
#define SPI_CTLR1_BR_Msk                  (0x07UL << SPI_CTLR1_BR_Pos)
#define SPI_CTLR1_BR                      SPI_CTLR1_BR_Msk                                        /*!< SPI CTLR1: BR Mask                      */
#define SPI_CTLR1_MSTR_Pos                2                                                       /*!< SPI CTLR1: MSTR Position                */
#define SPI_CTLR1_MSTR_Msk                (0x01UL << SPI_CTLR1_MSTR_Pos)
#define SPI_CTLR1_MSTR                    SPI_CTLR1_MSTR_Msk                                      /*!< SPI CTLR1: MSTR Mask                    */
#define SPI_CTLR1_CPOL_Pos                1                                                       /*!< SPI CTLR1: CPOL Position                */
#define SPI_CTLR1_CPOL_Msk                (0x01UL << SPI_CTLR1_CPOL_Pos)
#define SPI_CTLR1_CPOL                    SPI_CTLR1_CPOL_Msk                                      /*!< SPI CTLR1: CPOL Mask                    */
#define SPI_CTLR1_CPHA_Pos                0                                                       /*!< SPI CTLR1: CPHA Position                */
#define SPI_CTLR1_CPHA_Msk                (0x01UL << SPI_CTLR1_CPHA_Pos)
#define SPI_CTLR1_CPHA                    SPI_CTLR1_CPHA_Msk                                      /*!< SPI CTLR1: CPHA Mask                    */
/* =========================================================  CTLR2  ========================================================= */
#define SPI_CTLR2_TXEIE_Pos               7                                                       /*!< SPI CTLR2: TXEIE Position               */
#define SPI_CTLR2_TXEIE_Msk               (0x01UL << SPI_CTLR2_TXEIE_Pos)
#define SPI_CTLR2_TXEIE                   SPI_CTLR2_TXEIE_Msk                                     /*!< SPI CTLR2: TXEIE Mask                   */
#define SPI_CTLR2_RXNEIE_Pos              6                                                       /*!< SPI CTLR2: RXNEIE Position              */
#define SPI_CTLR2_RXNEIE_Msk              (0x01UL << SPI_CTLR2_RXNEIE_Pos)
#define SPI_CTLR2_RXNEIE                  SPI_CTLR2_RXNEIE_Msk                                    /*!< SPI CTLR2: RXNEIE Mask                  */
#define SPI_CTLR2_ERRIE_Pos               5                                                       /*!< SPI CTLR2: ERRIE Position               */
#define SPI_CTLR2_ERRIE_Msk               (0x01UL << SPI_CTLR2_ERRIE_Pos)
#define SPI_CTLR2_ERRIE                   SPI_CTLR2_ERRIE_Msk                                     /*!< SPI CTLR2: ERRIE Mask                   */
#define SPI_CTLR2_SSOE_Pos                2                                                       /*!< SPI CTLR2: SSOE Position                */
#define SPI_CTLR2_SSOE_Msk                (0x01UL << SPI_CTLR2_SSOE_Pos)
#define SPI_CTLR2_SSOE                    SPI_CTLR2_SSOE_Msk                                      /*!< SPI CTLR2: SSOE Mask                    */
#define SPI_CTLR2_TXDMAEN_Pos             1                                                       /*!< SPI CTLR2: TXDMAEN Position             */
#define SPI_CTLR2_TXDMAEN_Msk             (0x01UL << SPI_CTLR2_TXDMAEN_Pos)
#define SPI_CTLR2_TXDMAEN                 SPI_CTLR2_TXDMAEN_Msk                                   /*!< SPI CTLR2: TXDMAEN Mask                 */
#define SPI_CTLR2_RXDMAEN_Pos             0                                                       /*!< SPI CTLR2: RXDMAEN Position             */
#define SPI_CTLR2_RXDMAEN_Msk             (0x01UL << SPI_CTLR2_RXDMAEN_Pos)
#define SPI_CTLR2_RXDMAEN                 SPI_CTLR2_RXDMAEN_Msk                                   /*!< SPI CTLR2: RXDMAEN Mask                 */
/* =========================================================  STATR  ========================================================= */
#define SPI_STATR_BSY_Pos                 7                                                       /*!< SPI STATR: BSY Position                 */
#define SPI_STATR_BSY_Msk                 (0x01UL << SPI_STATR_BSY_Pos)
#define SPI_STATR_BSY                     SPI_STATR_BSY_Msk                                       /*!< SPI STATR: BSY Mask                     */
#define SPI_STATR_OVR_Pos                 6                                                       /*!< SPI STATR: OVR Position                 */
#define SPI_STATR_OVR_Msk                 (0x01UL << SPI_STATR_OVR_Pos)
#define SPI_STATR_OVR                     SPI_STATR_OVR_Msk                                       /*!< SPI STATR: OVR Mask                     */
#define SPI_STATR_MODF_Pos                5                                                       /*!< SPI STATR: MODF Position                */
#define SPI_STATR_MODF_Msk                (0x01UL << SPI_STATR_MODF_Pos)
#define SPI_STATR_MODF                    SPI_STATR_MODF_Msk                                      /*!< SPI STATR: MODF Mask                    */
#define SPI_STATR_CRCERR_Pos              4                                                       /*!< SPI STATR: CRCERR Position              */
#define SPI_STATR_CRCERR_Msk              (0x01UL << SPI_STATR_CRCERR_Pos)
#define SPI_STATR_CRCERR                  SPI_STATR_CRCERR_Msk                                    /*!< SPI STATR: CRCERR Mask                  */
#define SPI_STATR_UDR_Pos                 3                                                       /*!< SPI STATR: UDR Position                 */
#define SPI_STATR_UDR_Msk                 (0x01UL << SPI_STATR_UDR_Pos)
#define SPI_STATR_UDR                     SPI_STATR_UDR_Msk                                       /*!< SPI STATR: UDR Mask                     */
#define SPI_STATR_CHSID_Pos               2                                                       /*!< SPI STATR: CHSID Position               */
#define SPI_STATR_CHSID_Msk               (0x01UL << SPI_STATR_CHSID_Pos)
#define SPI_STATR_CHSID                   SPI_STATR_CHSID_Msk                                     /*!< SPI STATR: CHSID Mask                   */
#define SPI_STATR_TXE_Pos                 1                                                       /*!< SPI STATR: TXE Position                 */
#define SPI_STATR_TXE_Msk                 (0x01UL << SPI_STATR_TXE_Pos)
#define SPI_STATR_TXE                     SPI_STATR_TXE_Msk                                       /*!< SPI STATR: TXE Mask                     */
#define SPI_STATR_RXNE_Pos                0                                                       /*!< SPI STATR: RXNE Position                */
#define SPI_STATR_RXNE_Msk                (0x01UL << SPI_STATR_RXNE_Pos)
#define SPI_STATR_RXNE                    SPI_STATR_RXNE_Msk                                      /*!< SPI STATR: RXNE Mask                    */
/* =========================================================  DATAR  ========================================================= */
#define SPI_DATAR_DR_Pos                  0                                                       /*!< SPI DATAR: DR Position                  */
#define SPI_DATAR_DR_Msk                  (0x0000ffffUL << SPI_DATAR_DR_Pos)
#define SPI_DATAR_DR                      SPI_DATAR_DR_Msk                                        /*!< SPI DATAR: DR Mask                      */
/* =========================================================  CRCR  ========================================================== */
#define SPI_CRCR_CRCPOLY_Pos              0                                                       /*!< SPI CRCR: CRCPOLY Position              */
#define SPI_CRCR_CRCPOLY_Msk              (0x0000ffffUL << SPI_CRCR_CRCPOLY_Pos)
#define SPI_CRCR_CRCPOLY                  SPI_CRCR_CRCPOLY_Msk                                    /*!< SPI CRCR: CRCPOLY Mask                  */
/* =========================================================  RCRCR  ========================================================= */
#define SPI_RCRCR_RXCRC_Pos               0                                                       /*!< SPI RCRCR: RXCRC Position               */
#define SPI_RCRCR_RXCRC_Msk               (0x0000ffffUL << SPI_RCRCR_RXCRC_Pos)
#define SPI_RCRCR_RXCRC                   SPI_RCRCR_RXCRC_Msk                                     /*!< SPI RCRCR: RXCRC Mask                   */
/* =========================================================  TCRCR  ========================================================= */
#define SPI_TCRCR_TXCRC_Pos               0                                                       /*!< SPI TCRCR: TXCRC Position               */
#define SPI_TCRCR_TXCRC_Msk               (0x0000ffffUL << SPI_TCRCR_TXCRC_Pos)
#define SPI_TCRCR_TXCRC                   SPI_TCRCR_TXCRC_Msk                                     /*!< SPI TCRCR: TXCRC Mask                   */
/* =====================================================  SPI_I2S_CFGR  ====================================================== */
#define SPI_SPI_I2S_CFGR_CHLEN_Pos        0                                                       /*!< SPI SPI_I2S_CFGR: CHLEN Position        */
#define SPI_SPI_I2S_CFGR_CHLEN_Msk        (0x01UL << SPI_SPI_I2S_CFGR_CHLEN_Pos)
#define SPI_SPI_I2S_CFGR_CHLEN            SPI_SPI_I2S_CFGR_CHLEN_Msk                              /*!< SPI SPI_I2S_CFGR: CHLEN Mask            */
#define SPI_SPI_I2S_CFGR_DATLEN_Pos       1                                                       /*!< SPI SPI_I2S_CFGR: DATLEN Position       */
#define SPI_SPI_I2S_CFGR_DATLEN_Msk       (0x03UL << SPI_SPI_I2S_CFGR_DATLEN_Pos)
#define SPI_SPI_I2S_CFGR_DATLEN           SPI_SPI_I2S_CFGR_DATLEN_Msk                             /*!< SPI SPI_I2S_CFGR: DATLEN Mask           */
#define SPI_SPI_I2S_CFGR_DATLEN_0         (0x01UL << SPI_SPI_I2S_CFGR_DATLEN_Pos)
#define SPI_SPI_I2S_CFGR_DATLEN_1         (0x02UL << SPI_SPI_I2S_CFGR_DATLEN_Pos)  
#define SPI_SPI_I2S_CFGR_CKPOL_Pos        3                                                       /*!< SPI SPI_I2S_CFGR: CKPOL Position        */
#define SPI_SPI_I2S_CFGR_CKPOL_Msk        (0x01UL << SPI_SPI_I2S_CFGR_CKPOL_Pos)
#define SPI_SPI_I2S_CFGR_CKPOL            SPI_SPI_I2S_CFGR_CKPOL_Msk                              /*!< SPI SPI_I2S_CFGR: CKPOL Mask            */
#define SPI_SPI_I2S_CFGR_I2SSTD_Pos       4                                                       /*!< SPI SPI_I2S_CFGR: I2SSTD Position       */
#define SPI_SPI_I2S_CFGR_I2SSTD_Msk       (0x03UL << SPI_SPI_I2S_CFGR_I2SSTD_Pos)
#define SPI_SPI_I2S_CFGR_I2SSTD           SPI_SPI_I2S_CFGR_I2SSTD_Msk                             /*!< SPI SPI_I2S_CFGR: I2SSTD Mask           */
#define SPI_SPI_I2S_CFGR_I2SSTD_0         (0x01UL << SPI_SPI_I2S_CFGR_I2SSTD_Pos)
#define SPI_SPI_I2S_CFGR_I2SSTD_1         (0x02UL << SPI_SPI_I2S_CFGR_I2SSTD_Pos)
#define SPI_SPI_I2S_CFGR_PCMSYNC_Pos      7                                                       /*!< SPI SPI_I2S_CFGR: PCMSYNC Position      */
#define SPI_SPI_I2S_CFGR_PCMSYNC_Msk      (0x01UL << SPI_SPI_I2S_CFGR_PCMSYNC_Pos)
#define SPI_SPI_I2S_CFGR_PCMSYNC          SPI_SPI_I2S_CFGR_PCMSYNC_Msk                            /*!< SPI SPI_I2S_CFGR: PCMSYNC Mask          */
#define SPI_SPI_I2S_CFGR_I2SCFG_Pos       8                                                       /*!< SPI SPI_I2S_CFGR: I2SCFG Position       */
#define SPI_SPI_I2S_CFGR_I2SCFG_Msk       (0x03UL << SPI_SPI_I2S_CFGR_I2SCFG_Pos)
#define SPI_SPI_I2S_CFGR_I2SCFG           SPI_SPI_I2S_CFGR_I2SCFG_Msk                             /*!< SPI SPI_I2S_CFGR: I2SCFG Mask           */
#define SPI_SPI_I2S_CFGR_I2SCFG_0         (0x01UL << SPI_SPI_I2S_CFGR_I2SCFG_Pos)
#define SPI_SPI_I2S_CFGR_I2SCFG_1         (0x02UL << SPI_SPI_I2S_CFGR_I2SCFG_Pos)
#define SPI_SPI_I2S_CFGR_I2SE_Pos         10                                                      /*!< SPI SPI_I2S_CFGR: I2SE Position         */
#define SPI_SPI_I2S_CFGR_I2SE_Msk         (0x01UL << SPI_SPI_I2S_CFGR_I2SE_Pos)
#define SPI_SPI_I2S_CFGR_I2SE             SPI_SPI_I2S_CFGR_I2SE_Msk                               /*!< SPI SPI_I2S_CFGR: I2SE Mask             */
#define SPI_SPI_I2S_CFGR_I2SMOD_Pos       11                                                      /*!< SPI SPI_I2S_CFGR: I2SMOD Position       */
#define SPI_SPI_I2S_CFGR_I2SMOD_Msk       (0x01UL << SPI_SPI_I2S_CFGR_I2SMOD_Pos)
#define SPI_SPI_I2S_CFGR_I2SMOD           SPI_SPI_I2S_CFGR_I2SMOD_Msk                             /*!< SPI SPI_I2S_CFGR: I2SMOD Mask           */
/* =========================================================  I2SPR  ========================================================= */
#define SPI_I2SPR_I2SDIV_Pos              0                                                       /*!< SPI I2SPR: I2SDIV Position              */
#define SPI_I2SPR_I2SDIV_Msk              (0x000000ffUL << SPI_I2SPR_I2SDIV_Pos)
#define SPI_I2SPR_I2SDIV                  SPI_I2SPR_I2SDIV_Msk                                   /*!< SPI I2SPR: I2SDIV Mask                  */
#define SPI_I2SPR_ODD_Pos                 8                                                       /*!< SPI I2SPR: ODD Position                 */
#define SPI_I2SPR_ODD_Msk                 (0x01UL << SPI_I2SPR_ODD_Pos)
#define SPI_I2SPR_ODD                     SPI_I2SPR_ODD_Msk                                     /*!< SPI I2SPR: ODD Mask                     */
#define SPI_I2SPR_MCKOE_Pos               9                                                       /*!< SPI I2SPR: MCKOE Position               */
#define SPI_I2SPR_MCKOE_Msk               (0x01UL << SPI_I2SPR_MCKOE_Pos)
#define SPI_I2SPR_MCKOE                   SPI_I2SPR_MCKOE_Msk                                   /*!< SPI I2SPR: MCKOE Mask                   */
/* =========================================================  HSCR  ========================================================== */
#define SPI_HSCR_HSRXEN_Pos               0                                                       /*!< SPI HSCR: HSRXEN Position               */
#define SPI_HSCR_HSRXEN_Msk               (0x01UL << SPI_HSCR_HSRXEN_Pos)
#define SPI_HSCR_HSRXEN                   SPI_HSCR_HSRXEN_Msk                                     /*!< SPI HSCR: HSRXEN Mask                   */
#define SPI_HSCR_HSRXEN2_Pos              2                                                       /*!< SPI HSCR: HSRXEN2 Position              */
#define SPI_HSCR_HSRXEN2_Msk              (0x01UL << SPI_HSCR_HSRXEN2_Pos)
#define SPI_HSCR_HSRXEN2                  SPI_HSCR_HSRXEN2_Msk                                    /*!< SPI HSCR: HSRXEN2 Mask                  */
#define SPI_HSCR_I2S_WS_SYNC_Pos          3                                                       /*!< SPI HSCR: I2S_WS_SYNC Position          */
#define SPI_HSCR_I2S_WS_SYNC_Msk          (0x01UL << SPI_HSCR_I2S_WS_SYNC_Pos)
#define SPI_HSCR_I2S_WS_SYNC              SPI_HSCR_I2S_WS_SYNC_Msk                                /*!< SPI HSCR: I2S_WS_SYNC Mask              */


/* =========================================================================================================================== */
/* ================                                            OPA                                            ================ */
/* =========================================================================================================================== */

/* =========================================================  CTLR  ========================================================== */
#define OPA_CTLR_EN1_Pos                 0                                                       /*!< OPA CTLR: EN1 Position                 */
#define OPA_CTLR_EN1_Msk                 (0x01UL << OPA_CTLR_EN1_Pos)
#define OPA_CTLR_EN1                     OPA_CTLR_EN1_Msk                                       /*!< OPA CTLR: EN1 Mask                     */
#define OPA_CTLR_MODE1_Pos               1                                                       /*!< OPA CTLR: MODE1 Position                 */
#define OPA_CTLR_MODE1_Msk               (0x01UL << OPA_CTLR_MODE1_Pos)
#define OPA_CTLR_MODE1                   OPA_CTLR_MODE1_Msk                                       /*!< OPA CTLR: MODE1 Mask                     */
#define OPA_CTLR_NSEL1_Pos               2                                                       /*!< OPA CTLR: NSEL1 Position                 */
#define OPA_CTLR_NSEL1_Msk               (0x01UL << OPA_CTLR_NSEL1_Pos)
#define OPA_CTLR_NSEL1                   OPA_CTLR_NSEL1_Msk                                       /*!< OPA CTLR: NSEL1 Mask                     */
#define OPA_CTLR_PSEL1_Pos               3                                                       /*!< OPA CTLR: PSEL1 Position                 */
#define OPA_CTLR_PSEL1_Msk               (0x01UL << OPA_CTLR_PSEL1_Pos)
#define OPA_CTLR_PSEL1                   OPA_CTLR_PSEL1_Msk                                       /*!< OPA CTLR: PSEL1 Mask                     */
#define OPA_CTLR_EN2_Pos                 4                                                       /*!< OPA CTLR: EN2 Position                 */
#define OPA_CTLR_EN2_Msk                 (0x01UL << OPA_CTLR_EN2_Pos)
#define OPA_CTLR_EN2                     OPA_CTLR_EN2_Msk                                       /*!< OPA CTLR: EN2 Mask                     */
#define OPA_CTLR_MODE2_Pos               5                                                       /*!< OPA CTLR: MODE2 Position                 */
#define OPA_CTLR_MODE2_Msk               (0x01UL << OPA_CTLR_MODE2_Pos)
#define OPA_CTLR_MODE2                   OPA_CTLR_MODE2_Msk                                       /*!< OPA CTLR: MODE2 Mask                     */
#define OPA_CTLR_NSEL2_Pos               6                                                       /*!< OPA CTLR: NSEL2 Position                 */
#define OPA_CTLR_NSEL2_Msk               (0x01UL << OPA_CTLR_NSEL2_Pos)
#define OPA_CTLR_NSEL2                   OPA_CTLR_NSEL2_Msk                                       /*!< OPA CTLR: NSEL2 Mask                     */
#define OPA_CTLR_PSEL2_Pos               7                                                       /*!< OPA CTLR: PSEL2 Position                 */
#define OPA_CTLR_PSEL2_Msk               (0x01UL << OPA_CTLR_PSEL2_Pos)
#define OPA_CTLR_PSEL2                   OPA_CTLR_PSEL2_Msk                                       /*!< OPA CTLR: PSEL2 Mask                     */

/* =========================================================================================================================== */
/* ================                                          SysTick                                          ================ */
/* =========================================================================================================================== */

/* =========================================================  CTLR  ========================================================== */
#define SysTick_CTLR_STE_Pos              0                                                       /*!< SysTick CTLR: STE Position              */
#define SysTick_CTLR_STE_Msk              (0x01UL << SysTick_CTLR_STE_Pos)
#define SysTick_CTLR_STE                  SysTick_CTLR_STE_Msk                                    /*!< SysTick CTLR: STE Mask                  */
#define SysTick_CTLR_STIE_Pos             1                                                       /*!< SysTick CTLR: STIE Position             */
#define SysTick_CTLR_STIE_Msk             (0x01UL << SysTick_CTLR_STIE_Pos)
#define SysTick_CTLR_STIE                 SysTick_CTLR_STIE_Msk                                   /*!< SysTick CTLR: STIE Mask                 */
#define SysTick_CTLR_STCLK_Pos            2                                                       /*!< SysTick CTLR: STCLK Position            */
#define SysTick_CTLR_STCLK_Msk            (0x01UL << SysTick_CTLR_STCLK_Pos)
#define SysTick_CTLR_STCLK                SysTick_CTLR_STCLK_Msk                                  /*!< SysTick CTLR: STCLK Mask                */
#define SysTick_CTLR_STRE_Pos             3                                                       /*!< SysTick CTLR: STRE Position             */
#define SysTick_CTLR_STRE_Msk             (0x01UL << SysTick_CTLR_STRE_Pos)
#define SysTick_CTLR_STRE                 SysTick_CTLR_STRE_Msk                                   /*!< SysTick CTLR: STRE Mask                 */
#define SysTick_CTLR_MODE_Pos             4                                                       /*!< SysTick CTLR: MODE Position             */
#define SysTick_CTLR_MODE_Msk             (0x01UL << SysTick_CTLR_MODE_Pos)
#define SysTick_CTLR_MODE                 SysTick_CTLR_MODE_Msk                                   /*!< SysTick CTLR: MODE Mask                 */
#define SysTick_CTLR_INIT_Pos             5                                                       /*!< SysTick CTLR: INIT Position             */
#define SysTick_CTLR_INIT_Msk             (0x01UL << SysTick_CTLR_INIT_Pos)
#define SysTick_CTLR_INIT                 SysTick_CTLR_INIT_Msk                                   /*!< SysTick CTLR: INIT Mask                 */
#define SysTick_CTLR_SWIE_Pos             31                                                       /*!< SysTick CTLR: SWIE Position             */
#define SysTick_CTLR_SWIE_Msk             (0x01UL << SysTick_CTLR_SWIE_Pos)
#define SysTick_CTLR_SWIE                 SysTick_CTLR_SWIE_Msk                                   /*!< SysTick CTLR: SWIE Mask                 */

/* ==========================================================  SR  =========================================================== */
#define SysTick_SR_CNTIF_Pos              0                                                       /*!< SysTick SR: CNTIF Position              */
#define SysTick_SR_CNTIF_Msk              (0x01UL << SysTick_SR_CNTIF_Pos)
#define SysTick_SR_CNTIF                  SysTick_SR_CNTIF_Msk                                    /*!< SysTick SR: CNTIF Mask                  */
/* =========================================================  CNTL  ========================================================== */
#define SysTick_CNTL_CNT_Pos              0                                                       /*!< SysTick CNTL: CNT Position              */
#define SysTick_CNTL_CNT_Msk              (0xffffffffUL << SysTick_CNTL_CNT_Pos)
#define SysTick_CNTL_CNT                  SysTick_CNTL_CNT_Msk                                    /*!< SysTick CNTL: CNT Mask                  */
/* =========================================================  CMPLR  ========================================================= */
#define SysTick_CMPLR_CMP_Pos             0                                                       /*!< SysTick CMPLR: CMP Position             */
#define SysTick_CMPLR_CMP_Msk             (0xffffffffUL << SysTick_CMPLR_CMP_Pos)
#define SysTick_CMPLR_CMP                 SysTick_CMPLR_CMP_Msk                                   /*!< SysTick CMPLR: CMP Mask                 */


/* =========================================================================================================================== */
/* ================                                            TIM                                            ================ */
/* =========================================================================================================================== */

/* =========================================================  CTLR1  ========================================================= */
#define TIM_CTLR1_CKD_Pos                 8                                                       /*!< TIM CTLR1: CKD Position                 */
#define TIM_CTLR1_CKD_Msk                 (0x03UL << TIM_CTLR1_CKD_Pos)
#define TIM_CTLR1_CKD                     TIM_CTLR1_CKD_Msk                                       /*!< TIM CTLR1: CKD Mask                     */
#define TIM_CTLR1_ARPE_Pos                7                                                       /*!< TIM CTLR1: ARPE Position                */
#define TIM_CTLR1_ARPE_Msk                (0x01UL << TIM_CTLR1_ARPE_Pos)
#define TIM_CTLR1_ARPE                    TIM_CTLR1_ARPE_Msk                                      /*!< TIM CTLR1: ARPE Mask                    */
#define TIM_CTLR1_CMS_Pos                 5                                                       /*!< TIM CTLR1: CMS Position                 */
#define TIM_CTLR1_CMS_Msk                 (0x03UL << TIM_CTLR1_CMS_Pos)
#define TIM_CTLR1_CMS                     TIM_CTLR1_CMS_Msk                                       /*!< TIM CTLR1: CMS Mask                     */
#define TIM_CTLR1_DIR_Pos                 4                                                       /*!< TIM CTLR1: DIR Position                 */
#define TIM_CTLR1_DIR_Msk                 (0x01UL << TIM_CTLR1_DIR_Pos)
#define TIM_CTLR1_DIR                     TIM_CTLR1_DIR_Msk                                       /*!< TIM CTLR1: DIR Mask                     */
#define TIM_CTLR1_OPM_Pos                 3                                                       /*!< TIM CTLR1: OPM Position                 */
#define TIM_CTLR1_OPM_Msk                 (0x01UL << TIM_CTLR1_OPM_Pos)
#define TIM_CTLR1_OPM                     TIM_CTLR1_OPM_Msk                                       /*!< TIM CTLR1: OPM Mask                     */
#define TIM_CTLR1_URS_Pos                 2                                                       /*!< TIM CTLR1: URS Position                 */
#define TIM_CTLR1_URS_Msk                 (0x01UL << TIM_CTLR1_URS_Pos)
#define TIM_CTLR1_URS                     TIM_CTLR1_URS_Msk                                       /*!< TIM CTLR1: URS Mask                     */
#define TIM_CTLR1_UDIS_Pos                1                                                       /*!< TIM CTLR1: UDIS Position                */
#define TIM_CTLR1_UDIS_Msk                (0x01UL << TIM_CTLR1_UDIS_Pos)
#define TIM_CTLR1_UDIS                    TIM_CTLR1_UDIS_Msk                                      /*!< TIM CTLR1: UDIS Mask                    */
#define TIM_CTLR1_CEN_Pos                 0                                                       /*!< TIM CTLR1: CEN Position                 */
#define TIM_CTLR1_CEN_Msk                 (0x01UL << TIM_CTLR1_CEN_Pos)
#define TIM_CTLR1_CEN                     TIM_CTLR1_CEN_Msk                                       /*!< TIM CTLR1: CEN Mask                     */
/* =========================================================  CTLR2  ========================================================= */
#define TIM_CTLR2_OIS4_Pos                14                                                      /*!< TIM CTLR2: OIS4 Position                */
#define TIM_CTLR2_OIS4_Msk                (0x01UL << TIM_CTLR2_OIS4_Pos)
#define TIM_CTLR2_OIS4                    TIM_CTLR2_OIS4_Msk                                      /*!< TIM CTLR2: OIS4 Mask                    */
#define TIM_CTLR2_OIS3N_Pos               13                                                      /*!< TIM CTLR2: OIS3N Position               */
#define TIM_CTLR2_OIS3N_Msk               (0x01UL << TIM_CTLR2_OIS3N_Pos)
#define TIM_CTLR2_OIS3N                   TIM_CTLR2_OIS3N_Msk                                     /*!< TIM CTLR2: OIS3N Mask                   */
#define TIM_CTLR2_OIS3_Pos                12                                                      /*!< TIM CTLR2: OIS3 Position                */
#define TIM_CTLR2_OIS3_Msk                (0x01UL << TIM_CTLR2_OIS3_Pos)
#define TIM_CTLR2_OIS3                    TIM_CTLR2_OIS3_Msk                                      /*!< TIM CTLR2: OIS3 Mask                    */
#define TIM_CTLR2_OIS2N_Pos               11                                                      /*!< TIM CTLR2: OIS2N Position               */
#define TIM_CTLR2_OIS2N_Msk               (0x01UL << TIM_CTLR2_OIS2N_Pos)
#define TIM_CTLR2_OIS2N                   TIM_CTLR2_OIS2N_Msk                                     /*!< TIM CTLR2: OIS2N Mask                   */
#define TIM_CTLR2_OIS2_Pos                10                                                      /*!< TIM CTLR2: OIS2 Position                */
#define TIM_CTLR2_OIS2_Msk                (0x01UL << TIM_CTLR2_OIS2_Pos)
#define TIM_CTLR2_OIS2                    TIM_CTLR2_OIS2_Msk                                      /*!< TIM CTLR2: OIS2 Mask                    */
#define TIM_CTLR2_OIS1N_Pos               9                                                       /*!< TIM CTLR2: OIS1N Position               */
#define TIM_CTLR2_OIS1N_Msk               (0x01UL << TIM_CTLR2_OIS1N_Pos)
#define TIM_CTLR2_OIS1N                   TIM_CTLR2_OIS1N_Msk                                     /*!< TIM CTLR2: OIS1N Mask                   */
#define TIM_CTLR2_OIS1_Pos                8                                                       /*!< TIM CTLR2: OIS1 Position                */
#define TIM_CTLR2_OIS1_Msk                (0x01UL << TIM_CTLR2_OIS1_Pos)
#define TIM_CTLR2_OIS1                    TIM_CTLR2_OIS1_Msk                                      /*!< TIM CTLR2: OIS1 Mask                    */
#define TIM_CTLR2_TI1S_Pos                7                                                       /*!< TIM CTLR2: TI1S Position                */
#define TIM_CTLR2_TI1S_Msk                (0x01UL << TIM_CTLR2_TI1S_Pos)
#define TIM_CTLR2_TI1S                    TIM_CTLR2_TI1S_Msk                                      /*!< TIM CTLR2: TI1S Mask                    */
#define TIM_CTLR2_MMS_Pos                 4                                                       /*!< TIM CTLR2: MMS Position                 */
#define TIM_CTLR2_MMS_Msk                 (0x07UL << TIM_CTLR2_MMS_Pos)
#define TIM_CTLR2_MMS                     TIM_CTLR2_MMS_Msk                                       /*!< TIM CTLR2: MMS Mask                     */
#define TIM_CTLR2_CCDS_Pos                3                                                       /*!< TIM CTLR2: CCDS Position                */
#define TIM_CTLR2_CCDS_Msk                (0x01UL << TIM_CTLR2_CCDS_Pos)
#define TIM_CTLR2_CCDS                    TIM_CTLR2_CCDS_Msk                                      /*!< TIM CTLR2: CCDS Mask                    */
#define TIM_CTLR2_CCUS_Pos                2                                                       /*!< TIM CTLR2: CCUS Position                */
#define TIM_CTLR2_CCUS_Msk                (0x01UL << TIM_CTLR2_CCUS_Pos)
#define TIM_CTLR2_CCUS                    TIM_CTLR2_CCUS_Msk                                      /*!< TIM CTLR2: CCUS Mask                    */
#define TIM_CTLR2_CCPC_Pos                0                                                       /*!< TIM CTLR2: CCPC Position                */
#define TIM_CTLR2_CCPC_Msk                (0x01UL << TIM_CTLR2_CCPC_Pos)
#define TIM_CTLR2_CCPC                    TIM_CTLR2_CCPC_Msk                                      /*!< TIM CTLR2: CCPC Mask                    */
/* ========================================================  SMCFGR  ========================================================= */
#define TIM_SMCFGR_ETP_Pos                15                                                      /*!< TIM SMCFGR: ETP Position                */
#define TIM_SMCFGR_ETP_Msk                (0x01UL << TIM_SMCFGR_ETP_Pos)
#define TIM_SMCFGR_ETP                    TIM_SMCFGR_ETP_Msk                                      /*!< TIM SMCFGR: ETP Mask                    */
#define TIM_SMCFGR_ECE_Pos                14                                                      /*!< TIM SMCFGR: ECE Position                */
#define TIM_SMCFGR_ECE_Msk                (0x01UL << TIM_SMCFGR_ECE_Pos)
#define TIM_SMCFGR_ECE                    TIM_SMCFGR_ECE_Msk                                      /*!< TIM SMCFGR: ECE Mask                    */
#define TIM_SMCFGR_ETPS_Pos               12                                                      /*!< TIM SMCFGR: ETPS Position               */
#define TIM_SMCFGR_ETPS_Msk               (0x03UL << TIM_SMCFGR_ETPS_Pos)
#define TIM_SMCFGR_ETPS                   TIM_SMCFGR_ETPS_Msk                                     /*!< TIM SMCFGR: ETPS Mask                   */
#define TIM_SMCFGR_ETF_Pos                8                                                       /*!< TIM SMCFGR: ETF Position                */
#define TIM_SMCFGR_ETF_Msk                (0x0fUL << TIM_SMCFGR_ETF_Pos)
#define TIM_SMCFGR_ETF                    TIM_SMCFGR_ETF_Msk                                      /*!< TIM SMCFGR: ETF Mask                    */
#define TIM_SMCFGR_MSM_Pos                7                                                       /*!< TIM SMCFGR: MSM Position                */
#define TIM_SMCFGR_MSM_Msk                (0x01UL << TIM_SMCFGR_MSM_Pos)
#define TIM_SMCFGR_MSM                    TIM_SMCFGR_MSM_Msk                                      /*!< TIM SMCFGR: MSM Mask                    */
#define TIM_SMCFGR_TS_Pos                 4                                                       /*!< TIM SMCFGR: TS Position                 */
#define TIM_SMCFGR_TS_Msk                 (0x07UL << TIM_SMCFGR_TS_Pos)
#define TIM_SMCFGR_TS                     TIM_SMCFGR_TS_Msk                                       /*!< TIM SMCFGR: TS Mask                     */
#define TIM_SMCFGR_SMS_Pos                0                                                       /*!< TIM SMCFGR: SMS Position                */
#define TIM_SMCFGR_SMS_Msk                (0x07UL << TIM_SMCFGR_SMS_Pos)
#define TIM_SMCFGR_SMS                    TIM_SMCFGR_SMS_Msk                                      /*!< TIM SMCFGR: SMS Mask                    */
/* =======================================================  DMAINTENR  ======================================================= */
#define TIM_DMAINTENR_TDE_Pos             14                                                      /*!< TIM DMAINTENR: TDE Position             */
#define TIM_DMAINTENR_TDE_Msk             (0x01UL << TIM_DMAINTENR_TDE_Pos)
#define TIM_DMAINTENR_TDE                 TIM_DMAINTENR_TDE_Msk                                   /*!< TIM DMAINTENR: TDE Mask                 */
#define TIM_DMAINTENR_COMDE_Pos           13                                                      /*!< TIM DMAINTENR: COMDE Position           */
#define TIM_DMAINTENR_COMDE_Msk           (0x01UL << TIM_DMAINTENR_COMDE_Pos)
#define TIM_DMAINTENR_COMDE               TIM_DMAINTENR_COMDE_Msk                                 /*!< TIM DMAINTENR: COMDE Mask               */
#define TIM_DMAINTENR_CC4DE_Pos           12                                                      /*!< TIM DMAINTENR: CC4DE Position           */
#define TIM_DMAINTENR_CC4DE_Msk           (0x01UL << TIM_DMAINTENR_CC4DE_Pos)
#define TIM_DMAINTENR_CC4DE               TIM_DMAINTENR_CC4DE_Msk                                 /*!< TIM DMAINTENR: CC4DE Mask               */
#define TIM_DMAINTENR_CC3DE_Pos           11                                                      /*!< TIM DMAINTENR: CC3DE Position           */
#define TIM_DMAINTENR_CC3DE_Msk           (0x01UL << TIM_DMAINTENR_CC3DE_Pos)
#define TIM_DMAINTENR_CC3DE               TIM_DMAINTENR_CC3DE_Msk                                 /*!< TIM DMAINTENR: CC3DE Mask               */
#define TIM_DMAINTENR_CC2DE_Pos           10                                                      /*!< TIM DMAINTENR: CC2DE Position           */
#define TIM_DMAINTENR_CC2DE_Msk           (0x01UL << TIM_DMAINTENR_CC2DE_Pos)
#define TIM_DMAINTENR_CC2DE               TIM_DMAINTENR_CC2DE_Msk                                 /*!< TIM DMAINTENR: CC2DE Mask               */
#define TIM_DMAINTENR_CC1DE_Pos           9                                                       /*!< TIM DMAINTENR: CC1DE Position           */
#define TIM_DMAINTENR_CC1DE_Msk           (0x01UL << TIM_DMAINTENR_CC1DE_Pos)
#define TIM_DMAINTENR_CC1DE               TIM_DMAINTENR_CC1DE_Msk                                 /*!< TIM DMAINTENR: CC1DE Mask               */
#define TIM_DMAINTENR_UDE_Pos             8                                                       /*!< TIM DMAINTENR: UDE Position             */
#define TIM_DMAINTENR_UDE_Msk             (0x01UL << TIM_DMAINTENR_UDE_Pos)
#define TIM_DMAINTENR_UDE                 TIM_DMAINTENR_UDE_Msk                                   /*!< TIM DMAINTENR: UDE Mask                 */
#define TIM_DMAINTENR_BIE_Pos             7                                                       /*!< TIM DMAINTENR: BIE Position             */
#define TIM_DMAINTENR_BIE_Msk             (0x01UL << TIM_DMAINTENR_BIE_Pos)
#define TIM_DMAINTENR_BIE                 TIM_DMAINTENR_BIE_Msk                                   /*!< TIM DMAINTENR: BIE Mask                 */
#define TIM_DMAINTENR_TIE_Pos             6                                                       /*!< TIM DMAINTENR: TIE Position             */
#define TIM_DMAINTENR_TIE_Msk             (0x01UL << TIM_DMAINTENR_TIE_Pos)
#define TIM_DMAINTENR_TIE                 TIM_DMAINTENR_TIE_Msk                                   /*!< TIM DMAINTENR: TIE Mask                 */
#define TIM_DMAINTENR_COMIE_Pos           5                                                       /*!< TIM DMAINTENR: COMIE Position           */
#define TIM_DMAINTENR_COMIE_Msk           (0x01UL << TIM_DMAINTENR_COMIE_Pos)
#define TIM_DMAINTENR_COMIE               TIM_DMAINTENR_COMIE_Msk                                 /*!< TIM DMAINTENR: COMIE Mask               */
#define TIM_DMAINTENR_CC4IE_Pos           4                                                       /*!< TIM DMAINTENR: CC4IE Position           */
#define TIM_DMAINTENR_CC4IE_Msk           (0x01UL << TIM_DMAINTENR_CC4IE_Pos)
#define TIM_DMAINTENR_CC4IE               TIM_DMAINTENR_CC4IE_Msk                                 /*!< TIM DMAINTENR: CC4IE Mask               */
#define TIM_DMAINTENR_CC3IE_Pos           3                                                       /*!< TIM DMAINTENR: CC3IE Position           */
#define TIM_DMAINTENR_CC3IE_Msk           (0x01UL << TIM_DMAINTENR_CC3IE_Pos)
#define TIM_DMAINTENR_CC3IE               TIM_DMAINTENR_CC3IE_Msk                                 /*!< TIM DMAINTENR: CC3IE Mask               */
#define TIM_DMAINTENR_CC2IE_Pos           2                                                       /*!< TIM DMAINTENR: CC2IE Position           */
#define TIM_DMAINTENR_CC2IE_Msk           (0x01UL << TIM_DMAINTENR_CC2IE_Pos)
#define TIM_DMAINTENR_CC2IE               TIM_DMAINTENR_CC2IE_Msk                                 /*!< TIM DMAINTENR: CC2IE Mask               */
#define TIM_DMAINTENR_CC1IE_Pos           1                                                       /*!< TIM DMAINTENR: CC1IE Position           */
#define TIM_DMAINTENR_CC1IE_Msk           (0x01UL << TIM_DMAINTENR_CC1IE_Pos)
#define TIM_DMAINTENR_CC1IE               TIM_DMAINTENR_CC1IE_Msk                                 /*!< TIM DMAINTENR: CC1IE Mask               */
#define TIM_DMAINTENR_UIE_Pos             0                                                       /*!< TIM DMAINTENR: UIE Position             */
#define TIM_DMAINTENR_UIE_Msk             (0x01UL << TIM_DMAINTENR_UIE_Pos)
#define TIM_DMAINTENR_UIE                 TIM_DMAINTENR_UIE_Msk                                   /*!< TIM DMAINTENR: UIE Mask                 */
/* =========================================================  INTFR  ========================================================= */
#define TIM_INTFR_CC4OF_Pos               12                                                      /*!< TIM INTFR: CC4OF Position               */
#define TIM_INTFR_CC4OF_Msk               (0x01UL << TIM_INTFR_CC4OF_Pos)
#define TIM_INTFR_CC4OF                   TIM_INTFR_CC4OF_Msk                                     /*!< TIM INTFR: CC4OF Mask                   */
#define TIM_INTFR_CC3OF_Pos               11                                                      /*!< TIM INTFR: CC3OF Position               */
#define TIM_INTFR_CC3OF_Msk               (0x01UL << TIM_INTFR_CC3OF_Pos)
#define TIM_INTFR_CC3OF                   TIM_INTFR_CC3OF_Msk                                     /*!< TIM INTFR: CC3OF Mask                   */
#define TIM_INTFR_CC2OF_Pos               10                                                      /*!< TIM INTFR: CC2OF Position               */
#define TIM_INTFR_CC2OF_Msk               (0x01UL << TIM_INTFR_CC2OF_Pos)
#define TIM_INTFR_CC2OF                   TIM_INTFR_CC2OF_Msk                                     /*!< TIM INTFR: CC2OF Mask                   */
#define TIM_INTFR_CC1OF_Pos               9                                                       /*!< TIM INTFR: CC1OF Position               */
#define TIM_INTFR_CC1OF_Msk               (0x01UL << TIM_INTFR_CC1OF_Pos)
#define TIM_INTFR_CC1OF                   TIM_INTFR_CC1OF_Msk                                     /*!< TIM INTFR: CC1OF Mask                   */
#define TIM_INTFR_BIF_Pos                 7                                                       /*!< TIM INTFR: BIF Position                 */
#define TIM_INTFR_BIF_Msk                 (0x01UL << TIM_INTFR_BIF_Pos)
#define TIM_INTFR_BIF                     TIM_INTFR_BIF_Msk                                       /*!< TIM INTFR: BIF Mask                     */
#define TIM_INTFR_TIF_Pos                 6                                                       /*!< TIM INTFR: TIF Position                 */
#define TIM_INTFR_TIF_Msk                 (0x01UL << TIM_INTFR_TIF_Pos)
#define TIM_INTFR_TIF                     TIM_INTFR_TIF_Msk                                       /*!< TIM INTFR: TIF Mask                     */
#define TIM_INTFR_COMIF_Pos               5                                                       /*!< TIM INTFR: COMIF Position               */
#define TIM_INTFR_COMIF_Msk               (0x01UL << TIM_INTFR_COMIF_Pos)
#define TIM_INTFR_COMIF                   TIM_INTFR_COMIF_Msk                                     /*!< TIM INTFR: COMIF Mask                   */
#define TIM_INTFR_CC4IF_Pos               4                                                       /*!< TIM INTFR: CC4IF Position               */
#define TIM_INTFR_CC4IF_Msk               (0x01UL << TIM_INTFR_CC4IF_Pos)
#define TIM_INTFR_CC4IF                   TIM_INTFR_CC4IF_Msk                                     /*!< TIM INTFR: CC4IF Mask                   */
#define TIM_INTFR_CC3IF_Pos               3                                                       /*!< TIM INTFR: CC3IF Position               */
#define TIM_INTFR_CC3IF_Msk               (0x01UL << TIM_INTFR_CC3IF_Pos)
#define TIM_INTFR_CC3IF                   TIM_INTFR_CC3IF_Msk                                     /*!< TIM INTFR: CC3IF Mask                   */
#define TIM_INTFR_CC2IF_Pos               2                                                       /*!< TIM INTFR: CC2IF Position               */
#define TIM_INTFR_CC2IF_Msk               (0x01UL << TIM_INTFR_CC2IF_Pos)
#define TIM_INTFR_CC2IF                   TIM_INTFR_CC2IF_Msk                                     /*!< TIM INTFR: CC2IF Mask                   */
#define TIM_INTFR_CC1IF_Pos               1                                                       /*!< TIM INTFR: CC1IF Position               */
#define TIM_INTFR_CC1IF_Msk               (0x01UL << TIM_INTFR_CC1IF_Pos)
#define TIM_INTFR_CC1IF                   TIM_INTFR_CC1IF_Msk                                     /*!< TIM INTFR: CC1IF Mask                   */
#define TIM_INTFR_UIF_Pos                 0                                                       /*!< TIM INTFR: UIF Position                 */
#define TIM_INTFR_UIF_Msk                 (0x01UL << TIM_INTFR_UIF_Pos)
#define TIM_INTFR_UIF                     TIM_INTFR_UIF_Msk                                       /*!< TIM INTFR: UIF Mask                     */
/* ========================================================  SWEVGR  ========================================================= */
#define TIM_SWEVGR_BG_Pos                 7                                                       /*!< TIM SWEVGR: BG Position                 */
#define TIM_SWEVGR_BG_Msk                 (0x01UL << TIM_SWEVGR_BG_Pos)
#define TIM_SWEVGR_BG                     TIM_SWEVGR_BG_Msk                                       /*!< TIM SWEVGR: BG Mask                     */
#define TIM_SWEVGR_TG_Pos                 6                                                       /*!< TIM SWEVGR: TG Position                 */
#define TIM_SWEVGR_TG_Msk                 (0x01UL << TIM_SWEVGR_TG_Pos)
#define TIM_SWEVGR_TG                     TIM_SWEVGR_TG_Msk                                       /*!< TIM SWEVGR: TG Mask                     */
#define TIM_SWEVGR_COMG_Pos               5                                                       /*!< TIM SWEVGR: COMG Position               */
#define TIM_SWEVGR_COMG_Msk               (0x01UL << TIM_SWEVGR_COMG_Pos)
#define TIM_SWEVGR_COMG                   TIM_SWEVGR_COMG_Msk                                     /*!< TIM SWEVGR: COMG Mask                   */
#define TIM_SWEVGR_CC4G_Pos               4                                                       /*!< TIM SWEVGR: CC4G Position               */
#define TIM_SWEVGR_CC4G_Msk               (0x01UL << TIM_SWEVGR_CC4G_Pos)
#define TIM_SWEVGR_CC4G                   TIM_SWEVGR_CC4G_Msk                                     /*!< TIM SWEVGR: CC4G Mask                   */
#define TIM_SWEVGR_CC3G_Pos               3                                                       /*!< TIM SWEVGR: CC3G Position               */
#define TIM_SWEVGR_CC3G_Msk               (0x01UL << TIM_SWEVGR_CC3G_Pos)
#define TIM_SWEVGR_CC3G                   TIM_SWEVGR_CC3G_Msk                                     /*!< TIM SWEVGR: CC3G Mask                   */
#define TIM_SWEVGR_CC2G_Pos               2                                                       /*!< TIM SWEVGR: CC2G Position               */
#define TIM_SWEVGR_CC2G_Msk               (0x01UL << TIM_SWEVGR_CC2G_Pos)
#define TIM_SWEVGR_CC2G                   TIM_SWEVGR_CC2G_Msk                                     /*!< TIM SWEVGR: CC2G Mask                   */
#define TIM_SWEVGR_CC1G_Pos               1                                                       /*!< TIM SWEVGR: CC1G Position               */
#define TIM_SWEVGR_CC1G_Msk               (0x01UL << TIM_SWEVGR_CC1G_Pos)
#define TIM_SWEVGR_CC1G                   TIM_SWEVGR_CC1G_Msk                                     /*!< TIM SWEVGR: CC1G Mask                   */
#define TIM_SWEVGR_UG_Pos                 0                                                       /*!< TIM SWEVGR: UG Position                 */
#define TIM_SWEVGR_UG_Msk                 (0x01UL << TIM_SWEVGR_UG_Pos)
#define TIM_SWEVGR_UG                     TIM_SWEVGR_UG_Msk                                       /*!< TIM SWEVGR: UG Mask                     */
/* ====================================================  CHCTLR1_Output  ===================================================== */
#define TIM_CHCTLR1_Output_OC2CE_Pos      15                                                      /*!< TIM CHCTLR1_Output: OC2CE Position      */
#define TIM_CHCTLR1_Output_OC2CE_Msk      (0x01UL << TIM_CHCTLR1_Output_OC2CE_Pos)
#define TIM_CHCTLR1_Output_OC2CE          TIM_CHCTLR1_Output_OC2CE_Msk                            /*!< TIM CHCTLR1_Output: OC2CE Mask          */
#define TIM_CHCTLR1_Output_OC2M_Pos       12                                                      /*!< TIM CHCTLR1_Output: OC2M Position       */
#define TIM_CHCTLR1_Output_OC2M_Msk       (0x07UL << TIM_CHCTLR1_Output_OC2M_Pos)
#define TIM_CHCTLR1_Output_OC2M           TIM_CHCTLR1_Output_OC2M_Msk                             /*!< TIM CHCTLR1_Output: OC2M Mask           */
#define TIM_CHCTLR1_Output_OC2PE_Pos      11                                                      /*!< TIM CHCTLR1_Output: OC2PE Position      */
#define TIM_CHCTLR1_Output_OC2PE_Msk      (0x01UL << TIM_CHCTLR1_Output_OC2PE_Pos)
#define TIM_CHCTLR1_Output_OC2PE          TIM_CHCTLR1_Output_OC2PE_Msk                            /*!< TIM CHCTLR1_Output: OC2PE Mask          */
#define TIM_CHCTLR1_Output_OC2FE_Pos      10                                                      /*!< TIM CHCTLR1_Output: OC2FE Position      */
#define TIM_CHCTLR1_Output_OC2FE_Msk      (0x01UL << TIM_CHCTLR1_Output_OC2FE_Pos)
#define TIM_CHCTLR1_Output_OC2FE          TIM_CHCTLR1_Output_OC2FE_Msk                            /*!< TIM CHCTLR1_Output: OC2FE Mask          */
#define TIM_CHCTLR1_Output_CC2S_Pos       8                                                       /*!< TIM CHCTLR1_Output: CC2S Position       */
#define TIM_CHCTLR1_Output_CC2S_Msk       (0x03UL << TIM_CHCTLR1_Output_CC2S_Pos)
#define TIM_CHCTLR1_Output_CC2S           TIM_CHCTLR1_Output_CC2S_Msk                             /*!< TIM CHCTLR1_Output: CC2S Mask           */
#define TIM_CHCTLR1_Output_OC1CE_Pos      7                                                       /*!< TIM CHCTLR1_Output: OC1CE Position      */
#define TIM_CHCTLR1_Output_OC1CE_Msk      (0x01UL << TIM_CHCTLR1_Output_OC1CE_Pos)
#define TIM_CHCTLR1_Output_OC1CE          TIM_CHCTLR1_Output_OC1CE_Msk                            /*!< TIM CHCTLR1_Output: OC1CE Mask          */
#define TIM_CHCTLR1_Output_OC1M_Pos       4                                                       /*!< TIM CHCTLR1_Output: OC1M Position       */
#define TIM_CHCTLR1_Output_OC1M_Msk       (0x07UL << TIM_CHCTLR1_Output_OC1M_Pos)
#define TIM_CHCTLR1_Output_OC1M           TIM_CHCTLR1_Output_OC1M_Msk                             /*!< TIM CHCTLR1_Output: OC1M Mask           */
#define TIM_CHCTLR1_Output_OC1PE_Pos      3                                                       /*!< TIM CHCTLR1_Output: OC1PE Position      */
#define TIM_CHCTLR1_Output_OC1PE_Msk      (0x01UL << TIM_CHCTLR1_Output_OC1PE_Pos)
#define TIM_CHCTLR1_Output_OC1PE          TIM_CHCTLR1_Output_OC1PE_Msk                            /*!< TIM CHCTLR1_Output: OC1PE Mask          */
#define TIM_CHCTLR1_Output_OC1FE_Pos      2                                                       /*!< TIM CHCTLR1_Output: OC1FE Position      */
#define TIM_CHCTLR1_Output_OC1FE_Msk      (0x01UL << TIM_CHCTLR1_Output_OC1FE_Pos)
#define TIM_CHCTLR1_Output_OC1FE          TIM_CHCTLR1_Output_OC1FE_Msk                            /*!< TIM CHCTLR1_Output: OC1FE Mask          */
#define TIM_CHCTLR1_Output_CC1S_Pos       0                                                       /*!< TIM CHCTLR1_Output: CC1S Position       */
#define TIM_CHCTLR1_Output_CC1S_Msk       (0x03UL << TIM_CHCTLR1_Output_CC1S_Pos)
#define TIM_CHCTLR1_Output_CC1S           TIM_CHCTLR1_Output_CC1S_Msk                             /*!< TIM CHCTLR1_Output: CC1S Mask           */
/* =====================================================  CHCTLR1_Input  ===================================================== */
#define TIM_CHCTLR1_Input_IC2F_Pos        12                                                      /*!< TIM CHCTLR1_Input: IC2F Position        */
#define TIM_CHCTLR1_Input_IC2F_Msk        (0x0fUL << TIM_CHCTLR1_Input_IC2F_Pos)
#define TIM_CHCTLR1_Input_IC2F            TIM_CHCTLR1_Input_IC2F_Msk                              /*!< TIM CHCTLR1_Input: IC2F Mask            */
#define TIM_CHCTLR1_Input_IC2PSC_Pos      10                                                      /*!< TIM CHCTLR1_Input: IC2PCS Position      */
#define TIM_CHCTLR1_Input_IC2PSC_Msk      (0x03UL << TIM_CHCTLR1_Input_IC2PSC_Pos)
#define TIM_CHCTLR1_Input_IC2PSC          TIM_CHCTLR1_Input_IC2PSC_Msk                            /*!< TIM CHCTLR1_Input: IC2PCS Mask          */
#define TIM_CHCTLR1_Input_CC2S_Pos        8                                                       /*!< TIM CHCTLR1_Input: CC2S Position        */
#define TIM_CHCTLR1_Input_CC2S_Msk        (0x03UL << TIM_CHCTLR1_Input_CC2S_Pos)
#define TIM_CHCTLR1_Input_CC2S            TIM_CHCTLR1_Input_CC2S_Msk                              /*!< TIM CHCTLR1_Input: CC2S Mask            */
#define TIM_CHCTLR1_Input_IC1F_Pos        4                                                       /*!< TIM CHCTLR1_Input: IC1F Position        */
#define TIM_CHCTLR1_Input_IC1F_Msk        (0x0fUL << TIM_CHCTLR1_Input_IC1F_Pos)
#define TIM_CHCTLR1_Input_IC1F            TIM_CHCTLR1_Input_IC1F_Msk                              /*!< TIM CHCTLR1_Input: IC1F Mask            */
#define TIM_CHCTLR1_Input_IC1PSC_Pos      2                                                       /*!< TIM CHCTLR1_Input: IC1PSC Position      */
#define TIM_CHCTLR1_Input_IC1PSC_Msk      (0x03UL << TIM_CHCTLR1_Input_IC1PSC_Pos)
#define TIM_CHCTLR1_Input_IC1PSC          TIM_CHCTLR1_Input_IC1PSC_Msk                            /*!< TIM CHCTLR1_Input: IC1PSC Mask          */
#define TIM_CHCTLR1_Input_CC1S_Pos        0                                                       /*!< TIM CHCTLR1_Input: CC1S Position        */
#define TIM_CHCTLR1_Input_CC1S_Msk        (0x03UL << TIM_CHCTLR1_Input_CC1S_Pos)
#define TIM_CHCTLR1_Input_CC1S            TIM_CHCTLR1_Input_CC1S_Msk                              /*!< TIM CHCTLR1_Input: CC1S Mask            */
/* ====================================================  CHCTLR2_Output  ===================================================== */
#define TIM_CHCTLR2_Output_OC4CE_Pos      15                                                      /*!< TIM CHCTLR2_Output: OC4CE Position      */
#define TIM_CHCTLR2_Output_OC4CE_Msk      (0x01UL << TIM_CHCTLR2_Output_OC4CE_Pos)
#define TIM_CHCTLR2_Output_OC4CE          TIM_CHCTLR2_Output_OC4CE_Msk                            /*!< TIM CHCTLR2_Output: OC4CE Mask          */
#define TIM_CHCTLR2_Output_OC4M_Pos       12                                                      /*!< TIM CHCTLR2_Output: OC4M Position       */
#define TIM_CHCTLR2_Output_OC4M_Msk       (0x07UL << TIM_CHCTLR2_Output_OC4M_Pos)
#define TIM_CHCTLR2_Output_OC4M           TIM_CHCTLR2_Output_OC4M_Msk                             /*!< TIM CHCTLR2_Output: OC4M Mask           */
#define TIM_CHCTLR2_Output_OC4PE_Pos      11                                                      /*!< TIM CHCTLR2_Output: OC4PE Position      */
#define TIM_CHCTLR2_Output_OC4PE_Msk      (0x01UL << TIM_CHCTLR2_Output_OC4PE_Pos)
#define TIM_CHCTLR2_Output_OC4PE          TIM_CHCTLR2_Output_OC4PE_Msk                            /*!< TIM CHCTLR2_Output: OC4PE Mask          */
#define TIM_CHCTLR2_Output_OC4FE_Pos      10                                                      /*!< TIM CHCTLR2_Output: OC4FE Position      */
#define TIM_CHCTLR2_Output_OC4FE_Msk      (0x01UL << TIM_CHCTLR2_Output_OC4FE_Pos)
#define TIM_CHCTLR2_Output_OC4FE          TIM_CHCTLR2_Output_OC4FE_Msk                            /*!< TIM CHCTLR2_Output: OC4FE Mask          */
#define TIM_CHCTLR2_Output_CC4S_Pos       8                                                       /*!< TIM CHCTLR2_Output: CC4S Position       */
#define TIM_CHCTLR2_Output_CC4S_Msk       (0x03UL << TIM_CHCTLR2_Output_CC4S_Pos)
#define TIM_CHCTLR2_Output_CC4S           TIM_CHCTLR2_Output_CC4S_Msk                             /*!< TIM CHCTLR2_Output: CC4S Mask           */
#define TIM_CHCTLR2_Output_OC3CE_Pos      7                                                       /*!< TIM CHCTLR2_Output: OC3CE Position      */
#define TIM_CHCTLR2_Output_OC3CE_Msk      (0x01UL << TIM_CHCTLR2_Output_OC3CE_Pos)
#define TIM_CHCTLR2_Output_OC3CE          TIM_CHCTLR2_Output_OC3CE_Msk                            /*!< TIM CHCTLR2_Output: OC3CE Mask          */
#define TIM_CHCTLR2_Output_OC3M_Pos       4                                                       /*!< TIM CHCTLR2_Output: OC3M Position       */
#define TIM_CHCTLR2_Output_OC3M_Msk       (0x07UL << TIM_CHCTLR2_Output_OC3M_Pos)
#define TIM_CHCTLR2_Output_OC3M           TIM_CHCTLR2_Output_OC3M_Msk                             /*!< TIM CHCTLR2_Output: OC3M Mask           */
#define TIM_CHCTLR2_Output_OC3PE_Pos      3                                                       /*!< TIM CHCTLR2_Output: OC3PE Position      */
#define TIM_CHCTLR2_Output_OC3PE_Msk      (0x01UL << TIM_CHCTLR2_Output_OC3PE_Pos)
#define TIM_CHCTLR2_Output_OC3PE          TIM_CHCTLR2_Output_OC3PE_Msk                            /*!< TIM CHCTLR2_Output: OC3PE Mask          */
#define TIM_CHCTLR2_Output_OC3FE_Pos      2                                                       /*!< TIM CHCTLR2_Output: OC3FE Position      */
#define TIM_CHCTLR2_Output_OC3FE_Msk      (0x01UL << TIM_CHCTLR2_Output_OC3FE_Pos)
#define TIM_CHCTLR2_Output_OC3FE          TIM_CHCTLR2_Output_OC3FE_Msk                            /*!< TIM CHCTLR2_Output: OC3FE Mask          */
#define TIM_CHCTLR2_Output_CC3S_Pos       0                                                       /*!< TIM CHCTLR2_Output: CC3S Position       */
#define TIM_CHCTLR2_Output_CC3S_Msk       (0x03UL << TIM_CHCTLR2_Output_CC3S_Pos)
#define TIM_CHCTLR2_Output_CC3S           TIM_CHCTLR2_Output_CC3S_Msk                             /*!< TIM CHCTLR2_Output: CC3S Mask           */
/* =====================================================  CHCTLR2_Input  ===================================================== */
#define TIM_CHCTLR2_Input_IC4F_Pos        12                                                      /*!< TIM CHCTLR2_Input: IC4F Position        */
#define TIM_CHCTLR2_Input_IC4F_Msk        (0x0fUL << TIM_CHCTLR2_Input_IC4F_Pos)
#define TIM_CHCTLR2_Input_IC4F            TIM_CHCTLR2_Input_IC4F_Msk                              /*!< TIM CHCTLR2_Input: IC4F Mask            */
#define TIM_CHCTLR2_Input_IC4PSC_Pos      10                                                      /*!< TIM CHCTLR2_Input: IC4PSC Position      */
#define TIM_CHCTLR2_Input_IC4PSC_Msk      (0x03UL << TIM_CHCTLR2_Input_IC4PSC_Pos)
#define TIM_CHCTLR2_Input_IC4PSC          TIM_CHCTLR2_Input_IC4PSC_Msk                            /*!< TIM CHCTLR2_Input: IC4PSC Mask          */
#define TIM_CHCTLR2_Input_CC4S_Pos        8                                                       /*!< TIM CHCTLR2_Input: CC4S Position        */
#define TIM_CHCTLR2_Input_CC4S_Msk        (0x03UL << TIM_CHCTLR2_Input_CC4S_Pos)
#define TIM_CHCTLR2_Input_CC4S            TIM_CHCTLR2_Input_CC4S_Msk                              /*!< TIM CHCTLR2_Input: CC4S Mask            */
#define TIM_CHCTLR2_Input_IC3F_Pos        4                                                       /*!< TIM CHCTLR2_Input: IC3F Position        */
#define TIM_CHCTLR2_Input_IC3F_Msk        (0x0fUL << TIM_CHCTLR2_Input_IC3F_Pos)
#define TIM_CHCTLR2_Input_IC3F            TIM_CHCTLR2_Input_IC3F_Msk                              /*!< TIM CHCTLR2_Input: IC3F Mask            */
#define TIM_CHCTLR2_Input_IC3PSC_Pos      2                                                       /*!< TIM CHCTLR2_Input: IC3PSC Position      */
#define TIM_CHCTLR2_Input_IC3PSC_Msk      (0x03UL << TIM_CHCTLR2_Input_IC3PSC_Pos)
#define TIM_CHCTLR2_Input_IC3PSC          TIM_CHCTLR2_Input_IC3PSC_Msk                            /*!< TIM CHCTLR2_Input: IC3PSC Mask          */
#define TIM_CHCTLR2_Input_CC3S_Pos        0                                                       /*!< TIM CHCTLR2_Input: CC3S Position        */
#define TIM_CHCTLR2_Input_CC3S_Msk        (0x03UL << TIM_CHCTLR2_Input_CC3S_Pos)
#define TIM_CHCTLR2_Input_CC3S            TIM_CHCTLR2_Input_CC3S_Msk                              /*!< TIM CHCTLR2_Input: CC3S Mask            */
/* =========================================================  CCER  ========================================================== */
#define TIM_CCER_CC4P_Pos                 13                                                      /*!< TIM CCER: CC4P Position                 */
#define TIM_CCER_CC4P_Msk                 (0x01UL << TIM_CCER_CC4P_Pos)
#define TIM_CCER_CC4P                     TIM_CCER_CC4P_Msk                                       /*!< TIM CCER: CC4P Mask                     */
#define TIM_CCER_CC4E_Pos                 12                                                      /*!< TIM CCER: CC4E Position                 */
#define TIM_CCER_CC4E_Msk                 (0x01UL << TIM_CCER_CC4E_Pos)
#define TIM_CCER_CC4E                     TIM_CCER_CC4E_Msk                                       /*!< TIM CCER: CC4E Mask                     */
#define TIM_CCER_CC3NP_Pos                11                                                      /*!< TIM CCER: CC3NP Position                */
#define TIM_CCER_CC3NP_Msk                (0x01UL << TIM_CCER_CC3NP_Pos)
#define TIM_CCER_CC3NP                    TIM_CCER_CC3NP_Msk                                      /*!< TIM CCER: CC3NP Mask                    */
#define TIM_CCER_CC3NE_Pos                10                                                      /*!< TIM CCER: CC3NE Position                */
#define TIM_CCER_CC3NE_Msk                (0x01UL << TIM_CCER_CC3NE_Pos)
#define TIM_CCER_CC3NE                    TIM_CCER_CC3NE_Msk                                      /*!< TIM CCER: CC3NE Mask                    */
#define TIM_CCER_CC3P_Pos                 9                                                       /*!< TIM CCER: CC3P Position                 */
#define TIM_CCER_CC3P_Msk                 (0x01UL << TIM_CCER_CC3P_Pos)
#define TIM_CCER_CC3P                     TIM_CCER_CC3P_Msk                                       /*!< TIM CCER: CC3P Mask                     */
#define TIM_CCER_CC3E_Pos                 8                                                       /*!< TIM CCER: CC3E Position                 */
#define TIM_CCER_CC3E_Msk                 (0x01UL << TIM_CCER_CC3E_Pos)
#define TIM_CCER_CC3E                     TIM_CCER_CC3E_Msk                                       /*!< TIM CCER: CC3E Mask                     */
#define TIM_CCER_CC2NP_Pos                7                                                       /*!< TIM CCER: CC2NP Position                */
#define TIM_CCER_CC2NP_Msk                (0x01UL << TIM_CCER_CC2NP_Pos)
#define TIM_CCER_CC2NP                    TIM_CCER_CC2NP_Msk                                      /*!< TIM CCER: CC2NP Mask                    */
#define TIM_CCER_CC2NE_Pos                6                                                       /*!< TIM CCER: CC2NE Position                */
#define TIM_CCER_CC2NE_Msk                (0x01UL << TIM_CCER_CC2NE_Pos)
#define TIM_CCER_CC2NE                    TIM_CCER_CC2NE_Msk                                      /*!< TIM CCER: CC2NE Mask                    */
#define TIM_CCER_CC2P_Pos                 5                                                       /*!< TIM CCER: CC2P Position                 */
#define TIM_CCER_CC2P_Msk                 (0x01UL << TIM_CCER_CC2P_Pos)
#define TIM_CCER_CC2P                     TIM_CCER_CC2P_Msk                                       /*!< TIM CCER: CC2P Mask                     */
#define TIM_CCER_CC2E_Pos                 4                                                       /*!< TIM CCER: CC2E Position                 */
#define TIM_CCER_CC2E_Msk                 (0x01UL << TIM_CCER_CC2E_Pos)
#define TIM_CCER_CC2E                     TIM_CCER_CC2E_Msk                                       /*!< TIM CCER: CC2E Mask                     */
#define TIM_CCER_CC1NP_Pos                3                                                       /*!< TIM CCER: CC1NP Position                */
#define TIM_CCER_CC1NP_Msk                (0x01UL << TIM_CCER_CC1NP_Pos)
#define TIM_CCER_CC1NP                    TIM_CCER_CC1NP_Msk                                      /*!< TIM CCER: CC1NP Mask                    */
#define TIM_CCER_CC1NE_Pos                2                                                       /*!< TIM CCER: CC1NE Position                */
#define TIM_CCER_CC1NE_Msk                (0x01UL << TIM_CCER_CC1NE_Pos)
#define TIM_CCER_CC1NE                    TIM_CCER_CC1NE_Msk                                      /*!< TIM CCER: CC1NE Mask                    */
#define TIM_CCER_CC1P_Pos                 1                                                       /*!< TIM CCER: CC1P Position                 */
#define TIM_CCER_CC1P_Msk                 (0x01UL << TIM_CCER_CC1P_Pos)
#define TIM_CCER_CC1P                     TIM_CCER_CC1P_Msk                                       /*!< TIM CCER: CC1P Mask                     */
#define TIM_CCER_CC1E_Pos                 0                                                       /*!< TIM CCER: CC1E Position                 */
#define TIM_CCER_CC1E_Msk                 (0x01UL << TIM_CCER_CC1E_Pos)
#define TIM_CCER_CC1E                     TIM_CCER_CC1E_Msk                                       /*!< TIM CCER: CC1E Mask                     */
/* ==========================================================  CNT  ========================================================== */
#define TIM_CNT_CNT_Pos                   0                                                       /*!< TIM CNT: CNT Position                   */
#define TIM_CNT_CNT_Msk                   (0x0000ffffUL << TIM_CNT_CNT_Pos)
#define TIM_CNT_CNT                       TIM_CNT_CNT_Msk                                         /*!< TIM CNT: CNT Mask                       */
/* ==========================================================  PSC  ========================================================== */
#define TIM_PSC_PSC_Pos                   0                                                       /*!< TIM PSC: PSC Position                   */
#define TIM_PSC_PSC_Msk                   (0x0000ffffUL << TIM_PSC_PSC_Pos)
#define TIM_PSC_PSC                       TIM_PSC_PSC_Msk                                         /*!< TIM PSC: PSC Mask                       */
/* =========================================================  ATRLR  ========================================================= */
#define TIM_ATRLR_ATRLR_Pos               0                                                       /*!< TIM ATRLR: ATRLR Position               */
#define TIM_ATRLR_ATRLR_Msk               (0x0000ffffUL << TIM_ATRLR_ATRLR_Pos)
#define TIM_ATRLR_ATRLR                   TIM_ATRLR_ATRLR_Msk                                     /*!< TIM ATRLR: ATRLR Mask                   */
/* =========================================================  RPTCR  ========================================================= */
#define TIM_RPTCR_RPTCR_Pos               0                                                       /*!< TIM RPTCR: RPTCR Position               */
#define TIM_RPTCR_RPTCR_Msk               (0x00ffUL << TIM_RPTCR_RPTCR_Pos)
#define TIM_RPTCR_RPTCR                   TIM_RPTCR_RPTCR_Msk                                     /*!< TIM RPTCR: RPTCR Mask                   */
/* =========================================================  CHCVR  ========================================================= */
#define TIM_CHCVR_CCR_Pos                 0                                                       /*!< TIM CHCVR: CCR Position                 */
#define TIM_CHCVR_CCR_Msk                 (0x0000ffffUL << TIM_CHCVR_CCR_Pos)
#define TIM_CHCVR_CCR                     TIM_CHCVR_CCR_Msk                                       /*!< TIM CHCVR: CCR Mask                     */
/* =========================================================  BDTR  ========================================================== */
#define TIM_BDTR_MOE_Pos                  15                                                      /*!< TIM BDTR: MOE Position                  */
#define TIM_BDTR_MOE_Msk                  (0x01UL << TIM_BDTR_MOE_Pos)
#define TIM_BDTR_MOE                      TIM_BDTR_MOE_Msk                                        /*!< TIM BDTR: MOE Mask                      */
#define TIM_BDTR_AOE_Pos                  14                                                      /*!< TIM BDTR: AOE Position                  */
#define TIM_BDTR_AOE_Msk                  (0x01UL << TIM_BDTR_AOE_Pos)
#define TIM_BDTR_AOE                      TIM_BDTR_AOE_Msk                                        /*!< TIM BDTR: AOE Mask                      */
#define TIM_BDTR_BKP_Pos                  13                                                      /*!< TIM BDTR: BKP Position                  */
#define TIM_BDTR_BKP_Msk                  (0x01UL << TIM_BDTR_BKP_Pos)
#define TIM_BDTR_BKP                      TIM_BDTR_BKP_Msk                                        /*!< TIM BDTR: BKP Mask                      */
#define TIM_BDTR_BKE_Pos                  12                                                      /*!< TIM BDTR: BKE Position                  */
#define TIM_BDTR_BKE_Msk                  (0x01UL << TIM_BDTR_BKE_Pos)
#define TIM_BDTR_BKE                      TIM_BDTR_BKE_Msk                                        /*!< TIM BDTR: BKE Mask                      */
#define TIM_BDTR_OSSR_Pos                 11                                                      /*!< TIM BDTR: OSSR Position                 */
#define TIM_BDTR_OSSR_Msk                 (0x01UL << TIM_BDTR_OSSR_Pos)
#define TIM_BDTR_OSSR                     TIM_BDTR_OSSR_Msk                                       /*!< TIM BDTR: OSSR Mask                     */
#define TIM_BDTR_OSSI_Pos                 10                                                      /*!< TIM BDTR: OSSI Position                 */
#define TIM_BDTR_OSSI_Msk                 (0x01UL << TIM_BDTR_OSSI_Pos)
#define TIM_BDTR_OSSI                     TIM_BDTR_OSSI_Msk                                       /*!< TIM BDTR: OSSI Mask                     */
#define TIM_BDTR_LOCK_Pos                 8                                                       /*!< TIM BDTR: LOCK Position                 */
#define TIM_BDTR_LOCK_Msk                 (0x03UL << TIM_BDTR_LOCK_Pos)
#define TIM_BDTR_LOCK                     TIM_BDTR_LOCK_Msk                                       /*!< TIM BDTR: LOCK Mask                     */
#define TIM_BDTR_DTG_Pos                  0                                                       /*!< TIM BDTR: DTG Position                  */
#define TIM_BDTR_DTG_Msk                  (0x00ffUL << TIM_BDTR_DTG_Pos)
#define TIM_BDTR_DTG                      TIM_BDTR_DTG_Msk                                        /*!< TIM BDTR: DTG Mask                      */
/* ========================================================  DMACFGR  ======================================================== */
#define TIM_DMACFGR_DBL_Pos               8                                                       /*!< TIM DMACFGR: DBL Position               */
#define TIM_DMACFGR_DBL_Msk               (0x1fUL << TIM_DMACFGR_DBL_Pos)
#define TIM_DMACFGR_DBL                   TIM_DMACFGR_DBL_Msk                                     /*!< TIM DMACFGR: DBL Mask                   */
#define TIM_DMACFGR_DBA_Pos               0                                                       /*!< TIM DMACFGR: DBA Position               */
#define TIM_DMACFGR_DBA_Msk               (0x1fUL << TIM_DMACFGR_DBA_Pos)
#define TIM_DMACFGR_DBA                   TIM_DMACFGR_DBA_Msk                                     /*!< TIM DMACFGR: DBA Mask                   */
/* ========================================================  DMAADR  ========================================================= */
#define TIM_DMAADR_DMAADR_Pos             0                                                       /*!< TIM DMAADR: DMAADR Position             */
#define TIM_DMAADR_DMAADR_Msk             (0x0000ffffUL << TIM_DMAADR_DMAADR_Pos)
#define TIM_DMAADR_DMAADR                 TIM_DMAADR_DMAADR_Msk                                   /*!< TIM DMAADR: DMAADR Mask                 */

/* =========================================================================================================================== */
/* ================                                           USART                                           ================ */
/* =========================================================================================================================== */

/* =========================================================  STATR  ========================================================= */
#define USART_STATR_MS_ERR_Pos            11                                                      /*!< USART STATR: MS_ERR Position            */
#define USART_STATR_MS_ERR_Msk            (0x01UL << USART_STATR_MS_ERR_Pos)
#define USART_STATR_MS_ERR                USART_STATR_MS_ERR_Msk                                  /*!< USART STATR: MS_ERR Mask                */
#define USART_STATR_RX_BUSY_Pos           10                                                      /*!< USART STATR: RX_BUSY Position           */
#define USART_STATR_RX_BUSY_Msk           (0x01UL << USART_STATR_RX_BUSY_Pos)
#define USART_STATR_RX_BUSY               USART_STATR_RX_BUSY_Msk                                 /*!< USART STATR: RX_BUSY Mask               */
#define USART_STATR_CTS_Pos               9                                                       /*!< USART STATR: CTS Position               */
#define USART_STATR_CTS_Msk               (0x01UL << USART_STATR_CTS_Pos)
#define USART_STATR_CTS                   USART_STATR_CTS_Msk                                     /*!< USART STATR: CTS Mask                   */
#define USART_STATR_LBD_Pos               8                                                       /*!< USART STATR: LBD Position               */
#define USART_STATR_LBD_Msk               (0x01UL << USART_STATR_LBD_Pos)
#define USART_STATR_LBD                   USART_STATR_LBD_Msk                                     /*!< USART STATR: LBD Mask                   */
#define USART_STATR_TXE_Pos               7                                                       /*!< USART STATR: TXE Position               */
#define USART_STATR_TXE_Msk               (0x01UL << USART_STATR_TXE_Pos)
#define USART_STATR_TXE                   USART_STATR_TXE_Msk                                     /*!< USART STATR: TXE Mask                   */
#define USART_STATR_TC_Pos                6                                                       /*!< USART STATR: TC Position                */
#define USART_STATR_TC_Msk                (0x01UL << USART_STATR_TC_Pos)
#define USART_STATR_TC                    USART_STATR_TC_Msk                                      /*!< USART STATR: TC Mask                    */
#define USART_STATR_RXNE_Pos              5                                                       /*!< USART STATR: RXNE Position              */
#define USART_STATR_RXNE_Msk              (0x01UL << USART_STATR_RXNE_Pos)
#define USART_STATR_RXNE                  USART_STATR_RXNE_Msk                                    /*!< USART STATR: RXNE Mask                  */
#define USART_STATR_IDLE_Pos              4                                                       /*!< USART STATR: IDLE Position              */
#define USART_STATR_IDLE_Msk              (0x01UL << USART_STATR_IDLE_Pos)
#define USART_STATR_IDLE                  USART_STATR_IDLE_Msk                                    /*!< USART STATR: IDLE Mask                  */
#define USART_STATR_ORE_Pos               3                                                       /*!< USART STATR: ORE Position               */
#define USART_STATR_ORE_Msk               (0x01UL << USART_STATR_ORE_Pos)
#define USART_STATR_ORE                   USART_STATR_ORE_Msk                                     /*!< USART STATR: ORE Mask                   */
#define USART_STATR_NE_Pos                2                                                       /*!< USART STATR: NE Position                */
#define USART_STATR_NE_Msk                (0x01UL << USART_STATR_NE_Pos)
#define USART_STATR_NE                    USART_STATR_NE_Msk                                      /*!< USART STATR: NE Mask                    */
#define USART_STATR_FE_Pos                1                                                       /*!< USART STATR: FE Position                */
#define USART_STATR_FE_Msk                (0x01UL << USART_STATR_FE_Pos)
#define USART_STATR_FE                    USART_STATR_FE_Msk                                      /*!< USART STATR: FE Mask                    */
#define USART_STATR_PE_Pos                0                                                       /*!< USART STATR: PE Position                */
#define USART_STATR_PE_Msk                (0x01UL << USART_STATR_PE_Pos)
#define USART_STATR_PE                    USART_STATR_PE_Msk                                      /*!< USART STATR: PE Mask                    */
/* =========================================================  DATAR  ========================================================= */
#define USART_DATAR_DR_Pos                0                                                       /*!< USART DATAR: DR Position                */
#define USART_DATAR_DR_Msk                (0x01ffUL << USART_DATAR_DR_Pos)
#define USART_DATAR_DR                    USART_DATAR_DR_Msk                                      /*!< USART DATAR: DR Mask                    */
/* ==========================================================  BRR  ========================================================== */
#define USART_BRR_DIV_Mantissa_Pos        4                                                       /*!< USART BRR: DIV_Mantissa Position        */
#define USART_BRR_DIV_Mantissa_Msk        (0x0fffUL << USART_BRR_DIV_Mantissa_Pos)
#define USART_BRR_DIV_Mantissa            USART_BRR_DIV_Mantissa_Msk                              /*!< USART BRR: DIV_Mantissa Mask            */
#define USART_BRR_DIV_Fraction_Pos        0                                                       /*!< USART BRR: DIV_Fraction Position        */
#define USART_BRR_DIV_Fraction_Msk        (0x0fUL << USART_BRR_DIV_Fraction_Pos)
#define USART_BRR_DIV_Fraction            USART_BRR_DIV_Fraction_Msk                              /*!< USART BRR: DIV_Fraction Mask            */
/* =========================================================  CTLR1  ========================================================= */
#define USART_CTLR1_M_EXT_Pos             14                                                      /*!< USART CTLR1: M_EXT Position             */
#define USART_CTLR1_M_EXT_Msk             (0x03UL << USART_CTLR1_M_EXT_Pos)
#define USART_CTLR1_M_EXT                 USART_CTLR1_M_EXT_Msk                                   /*!< USART CTLR1: M_EXT Mask                 */
#define USART_CTLR1_UE_Pos                13                                                      /*!< USART CTLR1: UE Position                */
#define USART_CTLR1_UE_Msk                (0x01UL << USART_CTLR1_UE_Pos)
#define USART_CTLR1_UE                    USART_CTLR1_UE_Msk                                      /*!< USART CTLR1: UE Mask                    */
#define USART_CTLR1_M_Pos                 12                                                      /*!< USART CTLR1: M Position                 */
#define USART_CTLR1_M_Msk                 (0x01UL << USART_CTLR1_M_Pos)
#define USART_CTLR1_M                     USART_CTLR1_M_Msk                                       /*!< USART CTLR1: M Mask                     */
#define USART_CTLR1_WAKE_Pos              11                                                      /*!< USART CTLR1: WAKE Position              */
#define USART_CTLR1_WAKE_Msk              (0x01UL << USART_CTLR1_WAKE_Pos)
#define USART_CTLR1_WAKE                  USART_CTLR1_WAKE_Msk                                    /*!< USART CTLR1: WAKE Mask                  */
#define USART_CTLR1_PCE_Pos               10                                                      /*!< USART CTLR1: PCE Position               */
#define USART_CTLR1_PCE_Msk               (0x01UL << USART_CTLR1_PCE_Pos)
#define USART_CTLR1_PCE                   USART_CTLR1_PCE_Msk                                     /*!< USART CTLR1: PCE Mask                   */
#define USART_CTLR1_PS_Pos                9                                                       /*!< USART CTLR1: PS Position                */
#define USART_CTLR1_PS_Msk                (0x01UL << USART_CTLR1_PS_Pos)
#define USART_CTLR1_PS                    USART_CTLR1_PS_Msk                                      /*!< USART CTLR1: PS Mask                    */
#define USART_CTLR1_PEIE_Pos              8                                                       /*!< USART CTLR1: PEIE Position              */
#define USART_CTLR1_PEIE_Msk              (0x01UL << USART_CTLR1_PEIE_Pos)
#define USART_CTLR1_PEIE                  USART_CTLR1_PEIE_Msk                                    /*!< USART CTLR1: PEIE Mask                  */
#define USART_CTLR1_TXEIE_Pos             7                                                       /*!< USART CTLR1: TXEIE Position             */
#define USART_CTLR1_TXEIE_Msk             (0x01UL << USART_CTLR1_TXEIE_Pos)
#define USART_CTLR1_TXEIE                 USART_CTLR1_TXEIE_Msk                                   /*!< USART CTLR1: TXEIE Mask                 */
#define USART_CTLR1_TCIE_Pos              6                                                       /*!< USART CTLR1: TCIE Position              */
#define USART_CTLR1_TCIE_Msk              (0x01UL << USART_CTLR1_TCIE_Pos)
#define USART_CTLR1_TCIE                  USART_CTLR1_TCIE_Msk                                    /*!< USART CTLR1: TCIE Mask                  */
#define USART_CTLR1_RXNEIE_Pos            5                                                       /*!< USART CTLR1: RXNEIE Position            */
#define USART_CTLR1_RXNEIE_Msk            (0x01UL << USART_CTLR1_RXNEIE_Pos)
#define USART_CTLR1_RXNEIE                USART_CTLR1_RXNEIE_Msk                                  /*!< USART CTLR1: RXNEIE Mask                */
#define USART_CTLR1_IDLEIE_Pos            4                                                       /*!< USART CTLR1: IDLEIE Position            */
#define USART_CTLR1_IDLEIE_Msk            (0x01UL << USART_CTLR1_IDLEIE_Pos)
#define USART_CTLR1_IDLEIE                USART_CTLR1_IDLEIE_Msk                                  /*!< USART CTLR1: IDLEIE Mask                */
#define USART_CTLR1_TE_Pos                3                                                       /*!< USART CTLR1: TE Position                */
#define USART_CTLR1_TE_Msk                (0x01UL << USART_CTLR1_TE_Pos)
#define USART_CTLR1_TE                    USART_CTLR1_TE_Msk                                      /*!< USART CTLR1: TE Mask                    */
#define USART_CTLR1_RE_Pos                2                                                       /*!< USART CTLR1: RE Position                */
#define USART_CTLR1_RE_Msk                (0x01UL << USART_CTLR1_RE_Pos)
#define USART_CTLR1_RE                    USART_CTLR1_RE_Msk                                      /*!< USART CTLR1: RE Mask                    */
#define USART_CTLR1_RWU_Pos               1                                                       /*!< USART CTLR1: RWU Position               */
#define USART_CTLR1_RWU_Msk               (0x01UL << USART_CTLR1_RWU_Pos)
#define USART_CTLR1_RWU                   USART_CTLR1_RWU_Msk                                     /*!< USART CTLR1: RWU Mask                   */
#define USART_CTLR1_SBK_Pos               0                                                       /*!< USART CTLR1: SBK Position               */
#define USART_CTLR1_SBK_Msk               (0x01UL << USART_CTLR1_SBK_Pos)
#define USART_CTLR1_SBK                   USART_CTLR1_SBK_Msk                                     /*!< USART CTLR1: SBK Mask                   */
/* =========================================================  CTLR2  ========================================================= */
#define USART_CTLR2_LINEN_Pos             14                                                      /*!< USART CTLR2: LINEN Position             */
#define USART_CTLR2_LINEN_Msk             (0x01UL << USART_CTLR2_LINEN_Pos)
#define USART_CTLR2_LINEN                 USART_CTLR2_LINEN_Msk                                   /*!< USART CTLR2: LINEN Mask                 */
#define USART_CTLR2_STOP_Pos              12                                                      /*!< USART CTLR2: STOP Position              */
#define USART_CTLR2_STOP_Msk              (0x03UL << USART_CTLR2_STOP_Pos)
#define USART_CTLR2_STOP                  USART_CTLR2_STOP_Msk                                    /*!< USART CTLR2: STOP Mask                  */
#define USART_CTLR2_STOP_0                (0x1UL << USART_CTLR2_STOP_Pos)                           /*!< 0x00001000 */
#define USART_CTLR2_STOP_1                (0x2UL << USART_CTLR2_STOP_Pos)                           /*!< 0x00002000 */
#define USART_CTLR2_CLKEN_Pos             11                                                      /*!< USART CTLR2: CLKEN Position             */
#define USART_CTLR2_CLKEN_Msk             (0x01UL << USART_CTLR2_CLKEN_Pos)
#define USART_CTLR2_CLKEN                 USART_CTLR2_CLKEN_Msk                                   /*!< USART CTLR2: CLKEN Mask                 */
#define USART_CTLR2_CPOL_Pos              10                                                      /*!< USART CTLR2: CPOL Position              */
#define USART_CTLR2_CPOL_Msk              (0x01UL << USART_CTLR2_CPOL_Pos)
#define USART_CTLR2_CPOL                  USART_CTLR2_CPOL_Msk                                    /*!< USART CTLR2: CPOL Mask                  */
#define USART_CTLR2_CPHA_Pos              9                                                       /*!< USART CTLR2: CPHA Position              */
#define USART_CTLR2_CPHA_Msk              (0x01UL << USART_CTLR2_CPHA_Pos)
#define USART_CTLR2_CPHA                  USART_CTLR2_CPHA_Msk                                    /*!< USART CTLR2: CPHA Mask                  */
#define USART_CTLR2_LBCL_Pos              8                                                       /*!< USART CTLR2: LBCL Position              */
#define USART_CTLR2_LBCL_Msk              (0x01UL << USART_CTLR2_LBCL_Pos)
#define USART_CTLR2_LBCL                  USART_CTLR2_LBCL_Msk                                    /*!< USART CTLR2: LBCL Mask                  */
#define USART_CTLR2_LBDIE_Pos             6                                                       /*!< USART CTLR2: LBDIE Position             */
#define USART_CTLR2_LBDIE_Msk             (0x01UL << USART_CTLR2_LBDIE_Pos)
#define USART_CTLR2_LBDIE                 USART_CTLR2_LBDIE_Msk                                   /*!< USART CTLR2: LBDIE Mask                 */
#define USART_CTLR2_LBDL_Pos              5                                                       /*!< USART CTLR2: LBDL Position              */
#define USART_CTLR2_LBDL_Msk              (0x01UL << USART_CTLR2_LBDL_Pos)
#define USART_CTLR2_LBDL                  USART_CTLR2_LBDL_Msk                                    /*!< USART CTLR2: LBDL Mask                  */
#define USART_CTLR2_ADD_Pos               0                                                       /*!< USART CTLR2: ADD Position               */
#define USART_CTLR2_ADD_Msk               (0x0fUL << USART_CTLR2_ADD_Pos)
#define USART_CTLR2_ADD                   USART_CTLR2_ADD_Msk                                     /*!< USART CTLR2: ADD Mask                   */
/* =========================================================  CTLR3  ========================================================= */
#define USART_CTLR3_CTSIE_Pos             10                                                      /*!< USART CTLR3: CTSIE Position             */
#define USART_CTLR3_CTSIE_Msk             (0x01UL << USART_CTLR3_CTSIE_Pos)
#define USART_CTLR3_CTSIE                 USART_CTLR3_CTSIE_Msk                                   /*!< USART CTLR3: CTSIE Mask                 */
#define USART_CTLR3_CTSE_Pos              9                                                       /*!< USART CTLR3: CTSE Position              */
#define USART_CTLR3_CTSE_Msk              (0x01UL << USART_CTLR3_CTSE_Pos)
#define USART_CTLR3_CTSE                  USART_CTLR3_CTSE_Msk                                    /*!< USART CTLR3: CTSE Mask                  */
#define USART_CTLR3_RTSE_Pos              8                                                       /*!< USART CTLR3: RTSE Position              */
#define USART_CTLR3_RTSE_Msk              (0x01UL << USART_CTLR3_RTSE_Pos)
#define USART_CTLR3_RTSE                  USART_CTLR3_RTSE_Msk                                    /*!< USART CTLR3: RTSE Mask                  */
#define USART_CTLR3_DMAT_Pos              7                                                       /*!< USART CTLR3: DMAT Position              */
#define USART_CTLR3_DMAT_Msk              (0x01UL << USART_CTLR3_DMAT_Pos)
#define USART_CTLR3_DMAT                  USART_CTLR3_DMAT_Msk                                    /*!< USART CTLR3: DMAT Mask                  */
#define USART_CTLR3_DMAR_Pos              6                                                       /*!< USART CTLR3: DMAR Position              */
#define USART_CTLR3_DMAR_Msk              (0x01UL << USART_CTLR3_DMAR_Pos)
#define USART_CTLR3_DMAR                  USART_CTLR3_DMAR_Msk                                    /*!< USART CTLR3: DMAR Mask                  */
#define USART_CTLR3_SCEN_Pos              5                                                       /*!< USART CTLR3: SCEN Position              */
#define USART_CTLR3_SCEN_Msk              (0x01UL << USART_CTLR3_SCEN_Pos)
#define USART_CTLR3_SCEN                  USART_CTLR3_SCEN_Msk                                    /*!< USART CTLR3: SCEN Mask                  */
#define USART_CTLR3_NACK_Pos              4                                                       /*!< USART CTLR3: NACK Position              */
#define USART_CTLR3_NACK_Msk              (0x01UL << USART_CTLR3_NACK_Pos)
#define USART_CTLR3_NACK                  USART_CTLR3_NACK_Msk                                    /*!< USART CTLR3: NACK Mask                  */
#define USART_CTLR3_HDSEL_Pos             3                                                       /*!< USART CTLR3: HDSEL Position             */
#define USART_CTLR3_HDSEL_Msk             (0x01UL << USART_CTLR3_HDSEL_Pos)
#define USART_CTLR3_HDSEL                 USART_CTLR3_HDSEL_Msk                                   /*!< USART CTLR3: HDSEL Mask                 */
#define USART_CTLR3_IRLP_Pos              2                                                       /*!< USART CTLR3: IRLP Position              */
#define USART_CTLR3_IRLP_Msk              (0x01UL << USART_CTLR3_IRLP_Pos)
#define USART_CTLR3_IRLP                  USART_CTLR3_IRLP_Msk                                    /*!< USART CTLR3: IRLP Mask                  */
#define USART_CTLR3_IREN_Pos              1                                                       /*!< USART CTLR3: IREN Position              */
#define USART_CTLR3_IREN_Msk              (0x01UL << USART_CTLR3_IREN_Pos)
#define USART_CTLR3_IREN                  USART_CTLR3_IREN_Msk                                    /*!< USART CTLR3: IREN Mask                  */
#define USART_CTLR3_EIE_Pos               0                                                       /*!< USART CTLR3: EIE Position               */
#define USART_CTLR3_EIE_Msk               (0x01UL << USART_CTLR3_EIE_Pos)
#define USART_CTLR3_EIE                   USART_CTLR3_EIE_Msk                                     /*!< USART CTLR3: EIE Mask                   */
/* ==========================================================  GPR  ========================================================== */
#define USART_GPR_GT_Pos                  8                                                       /*!< USART GPR: GT Position                  */
#define USART_GPR_GT_Msk                  (0x00ffUL << USART_GPR_GT_Pos)
#define USART_GPR_GT                      USART_GPR_GT_Msk                                        /*!< USART GPR: GT Mask                      */
#define USART_GPR_PSC_Pos                 0                                                       /*!< USART GPR: PSC Position                 */
#define USART_GPR_PSC_Msk                 (0x00ffUL << USART_GPR_PSC_Pos)
#define USART_GPR_PSC                     USART_GPR_PSC_Msk                                       /*!< USART GPR: PSC Mask                     */
/* =========================================================  CTLR4  ========================================================= */
#define USART_CTLR4_CHECK_SEL_Pos         2                                                       /*!< USART CTLR4: CHECK_SEL Position         */
#define USART_CTLR4_CHECK_SEL_Msk         (0x03UL << USART_CTLR4_CHECK_SEL_Pos)
#define USART_CTLR4_CHECK_SEL             USART_CTLR4_CHECK_SEL_Msk                               /*!< USART CTLR4: CHECK_SEL Mask             */
#define USART_CTLR4_MS_ERRIE_Pos          1                                                       /*!< USART CTLR4: MS_ERRIE Position          */
#define USART_CTLR4_MS_ERRIE_Msk          (0x01UL << USART_CTLR4_MS_ERRIE_Pos)
#define USART_CTLR4_MS_ERRIE              USART_CTLR4_MS_ERRIE_Msk                                /*!< USART CTLR4: MS_ERRIE Mask              */

/* =========================================================================================================================== */
/* ================                                           WWDG                                            ================ */
/* =========================================================================================================================== */

/* =========================================================  CTLR  ========================================================== */
#define WWDG_CTLR_T_Pos                   0                                                       /*!< WWDG CTLR: T Position                   */
#define WWDG_CTLR_T_Msk                   (0x7fUL << WWDG_CTLR_T_Pos)
#define WWDG_CTLR_T                       WWDG_CTLR_T_Msk                                         /*!< WWDG CTLR: T Mask                       */
#define WWDG_CTLR_WDGA_Pos                7                                                       /*!< WWDG CTLR: WDGA Position                */
#define WWDG_CTLR_WDGA_Msk                (0x01UL << WWDG_CTLR_WDGA_Pos)
#define WWDG_CTLR_WDGA                    WWDG_CTLR_WDGA_Msk                                      /*!< WWDG CTLR: WDGA Mask                    */
/* =========================================================  CFGR  ========================================================== */
#define WWDG_CFGR_W_Pos                   0                                                       /*!< WWDG CFGR: W Position                   */
#define WWDG_CFGR_W_Msk                   (0x7fUL << WWDG_CFGR_W_Pos)
#define WWDG_CFGR_W                       WWDG_CFGR_W_Msk                                         /*!< WWDG CFGR: W Mask                       */
#define WWDG_CFGR_WDGTB_Pos               7                                                       /*!< WWDG CFGR: WDGTB Position               */
#define WWDG_CFGR_WDGTB_Msk               (0x03UL << WWDG_CFGR_WDGTB_Pos)
#define WWDG_CFGR_WDGTB                   WWDG_CFGR_WDGTB_Msk                                     /*!< WWDG CFGR: WDGTB Mask                   */
#define WWDG_CFGR_EWI_Pos                 9                                                       /*!< WWDG CFGR: EWI Position                 */
#define WWDG_CFGR_EWI_Msk                 (0x01UL << WWDG_CFGR_EWI_Pos)
#define WWDG_CFGR_EWI                     WWDG_CFGR_EWI_Msk                                       /*!< WWDG CFGR: EWI Mask                     */
/* =========================================================  STATR  ========================================================= */
#define WWDG_STATR_EWIF_Pos               0                                                       /*!< WWDG STATR: EWIF Position               */
#define WWDG_STATR_EWIF_Msk               (0x01UL << WWDG_STATR_EWIF_Pos)
#define WWDG_STATR_EWIF                   WWDG_STATR_EWIF_Msk                                     /*!< WWDG STATR: EWIF Mask                   */


/* =========================================================================================================================== */
/* ================                                            OB                                             ================ */
/* =========================================================================================================================== */

/* =========================================================  RDPR  ========================================================== */
#define OB_RDPR_RDPR_Pos                  0                                                       /*!< OB RDPR: RDPR Position                  */
#define OB_RDPR_RDPR_Msk                  (0x00ffUL << OB_RDPR_RDPR_Pos)
#define OB_RDPR_RDPR                      OB_RDPR_RDPR_Msk                                        /*!< OB RDPR: RDPR Mask                      */
#define OB_RDPR_nRDPR_Pos                 8                                                       /*!< OB RDPR: nRDPR Position                 */
#define OB_RDPR_nRDPR_Msk                 (0x00ffUL << OB_RDPR_nRDPR_Pos)
#define OB_RDPR_nRDPR                     OB_RDPR_nRDPR_Msk                                       /*!< OB RDPR: nRDPR Mask                     */
/* =========================================================  USER  ========================================================== */
#define OB_USER_IWDGSW_Pos                0                                                       /*!< OB USER: IWDGSW Position                */
#define OB_USER_IWDGSW_Msk                (0x01UL << OB_USER_IWDGSW_Pos)
#define OB_USER_IWDGSW                    OB_USER_IWDGSW_Msk                                      /*!< OB USER: IWDGSW Mask                    */
#define OB_USER_STOPRST_Pos               1                                                       /*!< OB USER: STOPRST Position               */
#define OB_USER_STOPRST_Msk               (0x01UL << OB_USER_STOPRST_Pos)
#define OB_USER_STOPRST                   OB_USER_STOPRST_Msk                                     /*!< OB USER: STOPRST Mask                   */
#define OB_USER_STANDYRST_Pos             2                                                       /*!< OB USER: STANDYRST Position             */
#define OB_USER_STANDYRST_Msk             (0x01UL << OB_USER_STANDYRST_Pos)
#define OB_USER_STANDYRST                 OB_USER_STANDYRST_Msk                                   /*!< OB USER: STANDYRST Mask                 */
#define OB_USER_RAM_CODE_MODE_Pos         6                                                       /*!< OB USER: RAM_CODE_MODE Position         */
#define OB_USER_RAM_CODE_MODE_Msk         (0x01UL << OB_USER_RAM_CODE_MODE_Pos)
#define OB_USER_RAM_CODE_MODE             OB_USER_RAM_CODE_MODE_Msk                               /*!< OB USER: RAM_CODE_MODE Mask             */
/* =========================================================  Data0  ========================================================= */
#define OB_Data0_Data_Pos                 0                                                       /*!< OB Data0: Data Position                 */
#define OB_Data0_Data_Msk                 (0x00ffUL << OB_Data0_Data_Pos)
#define OB_Data0_Data                     OB_Data0_Data_Msk                                       /*!< OB Data0: Data Mask                     */
#define OB_Data0_nData_Pos                8                                                       /*!< OB Data0: nData Position                */
#define OB_Data0_nData_Msk                (0x00ffUL << OB_Data0_nData_Pos)
#define OB_Data0_nData                    OB_Data0_nData_Msk                                      /*!< OB Data0: nData Mask                    */
/* =========================================================  Data1  ========================================================= */
#define OB_Data1_Data_Pos                 0                                                       /*!< OB Data1: Data Position                 */
#define OB_Data1_Data_Msk                 (0x00ffUL << OB_Data1_Data_Pos)
#define OB_Data1_Data                     OB_Data1_Data_Msk                                       /*!< OB Data1: Data Mask                     */
#define OB_Data1_nData_Pos                8                                                       /*!< OB Data1: nData Position                */
#define OB_Data1_nData_Msk                (0x00ffUL << OB_Data1_nData_Pos)
#define OB_Data1_nData                    OB_Data1_nData_Msk                                      /*!< OB Data1: nData Mask                    */
/* =========================================================  WRPR0  ========================================================= */
#define OB_WRPR0_WRPR_Pos                 0                                                       /*!< OB WRPR0: WRPR Position                 */
#define OB_WRPR0_WRPR_Msk                 (0x00ffUL << OB_WRPR0_WRPR_Pos)
#define OB_WRPR0_WRPR                     OB_WRPR0_WRPR_Msk                                       /*!< OB WRPR0: WRPR Mask                     */
#define OB_WRPR0_nWRPR_Pos                8                                                       /*!< OB WRPR0: nWRPR Position                */
#define OB_WRPR0_nWRPR_Msk                (0x00ffUL << OB_WRPR0_nWRPR_Pos)
#define OB_WRPR0_nWRPR                    OB_WRPR0_nWRPR_Msk                                      /*!< OB WRPR0: nWRPR Mask                    */
/* =========================================================  WRPR1  ========================================================= */
#define OB_WRPR1_WRPR_Pos                 0                                                       /*!< OB WRPR1: WRPR Position                 */
#define OB_WRPR1_WRPR_Msk                 (0x00ffUL << OB_WRPR1_WRPR_Pos)
#define OB_WRPR1_WRPR                     OB_WRPR1_WRPR_Msk                                       /*!< OB WRPR1: WRPR Mask                     */
#define OB_WRPR1_nWRPR_Pos                8                                                       /*!< OB WRPR1: nWRPR Position                */
#define OB_WRPR1_nWRPR_Msk                (0x00ffUL << OB_WRPR1_nWRPR_Pos)
#define OB_WRPR1_nWRPR                    OB_WRPR1_nWRPR_Msk                                      /*!< OB WRPR1: nWRPR Mask                    */
/* =========================================================  WRPR2  ========================================================= */
#define OB_WRPR2_WRPR_Pos                 0                                                       /*!< OB WRPR2: WRPR Position                 */
#define OB_WRPR2_WRPR_Msk                 (0x00ffUL << OB_WRPR2_WRPR_Pos)
#define OB_WRPR2_WRPR                     OB_WRPR2_WRPR_Msk                                       /*!< OB WRPR2: WRPR Mask                     */
#define OB_WRPR2_nWRPR_Pos                8                                                       /*!< OB WRPR2: nWRPR Position                */
#define OB_WRPR2_nWRPR_Msk                (0x00ffUL << OB_WRPR2_nWRPR_Pos)
#define OB_WRPR2_nWRPR                    OB_WRPR2_nWRPR_Msk                                      /*!< OB WRPR2: nWRPR Mask                    */
/* =========================================================  WRPR3  ========================================================= */
#define OB_WRPR3_WRPR_Pos                 0                                                       /*!< OB WRPR3: WRPR Position                 */
#define OB_WRPR3_WRPR_Msk                 (0x00ffUL << OB_WRPR3_WRPR_Pos)
#define OB_WRPR3_WRPR                     OB_WRPR3_WRPR_Msk                                       /*!< OB WRPR3: WRPR Mask                     */
#define OB_WRPR3_nWRPR_Pos                8                                                       /*!< OB WRPR3: nWRPR Position                */
#define OB_WRPR3_nWRPR_Msk                (0x00ffUL << OB_WRPR3_nWRPR_Pos)
#define OB_WRPR3_nWRPR                    OB_WRPR3_nWRPR_Msk                                      /*!< OB WRPR3: nWRPR Mask                    */
/** @} */ /* End of group PosMask_peripherals */

/******************  Bit definition for DBGMCU_CR register  *******************/
#define DBGMCU_CR_DBG_SLEEP_Pos             (0U)                               
#define DBGMCU_CR_DBG_SLEEP_Msk             (0x1UL << DBGMCU_CR_DBG_SLEEP_Pos)  /*!< 0x00000001 */
#define DBGMCU_CR_DBG_SLEEP                 DBGMCU_CR_DBG_SLEEP_Msk            /*!< Debug Sleep Mode */
#define DBGMCU_CR_DBG_STOP_Pos              (1U)                               
#define DBGMCU_CR_DBG_STOP_Msk              (0x1UL << DBGMCU_CR_DBG_STOP_Pos)   /*!< 0x00000002 */
#define DBGMCU_CR_DBG_STOP                  DBGMCU_CR_DBG_STOP_Msk             /*!< Debug Stop Mode */
#define DBGMCU_CR_DBG_STANDBY_Pos           (2U)                               
#define DBGMCU_CR_DBG_STANDBY_Msk           (0x1UL << DBGMCU_CR_DBG_STANDBY_Pos) /*!< 0x00000004 */
#define DBGMCU_CR_DBG_STANDBY               DBGMCU_CR_DBG_STANDBY_Msk          /*!< Debug Standby mode */

#define DBGMCU_CR_DBG_IWDG_STOP_Pos         (8U)                               
#define DBGMCU_CR_DBG_IWDG_STOP_Msk         (0x1UL << DBGMCU_CR_DBG_IWDG_STOP_Pos) /*!< 0x00000100 */
#define DBGMCU_CR_DBG_IWDG_STOP             DBGMCU_CR_DBG_IWDG_STOP_Msk        /*!< Debug Independent Watchdog stopped when Core is halted */
#define DBGMCU_CR_DBG_WWDG_STOP_Pos         (9U)                               
#define DBGMCU_CR_DBG_WWDG_STOP_Msk         (0x1UL << DBGMCU_CR_DBG_WWDG_STOP_Pos) /*!< 0x00000200 */
#define DBGMCU_CR_DBG_WWDG_STOP             DBGMCU_CR_DBG_WWDG_STOP_Msk        /*!< Debug Window Watchdog stopped when Core is halted */

#define DBGMCU_CR_DBG_I2C1_SMBUS_TIMEOUT_Pos (10U)                             
#define DBGMCU_CR_DBG_I2C1_SMBUS_TIMEOUT_Msk (0x1UL << DBGMCU_CR_DBG_I2C1_SMBUS_TIMEOUT_Pos) /*!< 0x00000400 */
#define DBGMCU_CR_DBG_I2C1_SMBUS_TIMEOUT    DBGMCU_CR_DBG_I2C1_SMBUS_TIMEOUT_Msk /*!< SMBUS timeout mode stopped when Core is halted */
#define DBGMCU_CR_DBG_I2C2_SMBUS_TIMEOUT_Pos (11U)                             
#define DBGMCU_CR_DBG_I2C2_SMBUS_TIMEOUT_Msk (0x1UL << DBGMCU_CR_DBG_I2C2_SMBUS_TIMEOUT_Pos) /*!< 0x00000800 */
#define DBGMCU_CR_DBG_I2C2_SMBUS_TIMEOUT    DBGMCU_CR_DBG_I2C2_SMBUS_TIMEOUT_Msk /*!< SMBUS timeout mode stopped when Core is halted */


#define DBGMCU_CR_DBG_TIM1_STOP_Pos         (12U)                              
#define DBGMCU_CR_DBG_TIM1_STOP_Msk         (0x1UL << DBGMCU_CR_DBG_TIM1_STOP_Pos) /*!< 0x00001000 */
#define DBGMCU_CR_DBG_TIM1_STOP             DBGMCU_CR_DBG_TIM1_STOP_Msk        /*!< TIM1 counter stopped when core is halted */
#define DBGMCU_CR_DBG_TIM2_STOP_Pos         (13U)                              
#define DBGMCU_CR_DBG_TIM2_STOP_Msk         (0x1UL << DBGMCU_CR_DBG_TIM2_STOP_Pos) /*!< 0x00002000 */
#define DBGMCU_CR_DBG_TIM2_STOP             DBGMCU_CR_DBG_TIM2_STOP_Msk        /*!< TIM2 counter stopped when core is halted */
#define DBGMCU_CR_DBG_TIM3_STOP_Pos         (14U)                              
#define DBGMCU_CR_DBG_TIM3_STOP_Msk         (0x1UL << DBGMCU_CR_DBG_TIM3_STOP_Pos) /*!< 0x00004000 */
#define DBGMCU_CR_DBG_TIM3_STOP             DBGMCU_CR_DBG_TIM3_STOP_Msk        /*!< TIM3 counter stopped when core is halted */
#define DBGMCU_CR_DBG_TIM4_STOP_Pos         (15U)                              
#define DBGMCU_CR_DBG_TIM4_STOP_Msk         (0x1UL << DBGMCU_CR_DBG_TIM4_STOP_Pos) /*!< 0x00008000 */
#define DBGMCU_CR_DBG_TIM4_STOP             DBGMCU_CR_DBG_TIM4_STOP_Msk        /*!< TIM4 counter stopped when core is halted */

#define DBGMCU_CR_DBG_TIM5_STOP_Pos         (16U)                              
#define DBGMCU_CR_DBG_TIM5_STOP_Msk         (0x1UL << DBGMCU_CR_DBG_TIM5_STOP_Pos) /*!< 0x00010000 */
#define DBGMCU_CR_DBG_TIM5_STOP             DBGMCU_CR_DBG_TIM5_STOP_Msk        /*!< TIM5 counter stopped when core is halted */


#define DBGMCU_CR_DBG_CAN1_STOP_Pos         (20U)                              
#define DBGMCU_CR_DBG_CAN1_STOP_Msk         (0x1UL << DBGMCU_CR_DBG_CAN1_STOP_Pos) /*!< 0x00100000 */
#define DBGMCU_CR_DBG_CAN1_STOP             DBGMCU_CR_DBG_CAN1_STOP_Msk        /*!< Debug CAN1 stopped when Core is halted */

/******************************* GPIO Instances *******************************/
#define IS_GPIO_ALL_INSTANCE(INSTANCE) (((INSTANCE) == GPIOA) || \
                                        ((INSTANCE) == GPIOB) || \
                                        ((INSTANCE) == GPIOC) || \
                                        ((INSTANCE) == GPIOD))

/**************************** WWDG Instances *****************************/
#define IS_WWDG_ALL_INSTANCE(INSTANCE)  ((INSTANCE) == WWDG)

/****************************** RTC Instances *********************************/
#define IS_RTC_ALL_INSTANCE(INSTANCE)  ((INSTANCE) == RTC) 

/**************************** ADC Instances *****************************/
#define IS_ADC_ALL_INSTANCE(INSTANCE) (((INSTANCE) == ADC1) || \
                                       ((INSTANCE) == ADC2))

/****************************** RTC Instances *********************************/
#define IS_RTC_ALL_INSTANCE(INSTANCE)  ((INSTANCE) == RTC)  

/****************************** IWDG Instances ********************************/
#define IS_IWDG_ALL_INSTANCE(INSTANCE)  ((INSTANCE) == IWDG)

/****************************** CRC Instances *********************************/
#define IS_CRC_ALL_INSTANCE(INSTANCE) ((INSTANCE) == CRC)  

#define IS_I2S_ALL_INSTANCE(__INSTANCE__) (((__INSTANCE__) == SPI2))

#ifdef __cplusplus
}
#endif

#endif /* CH32V20X_H */


/** @} */ /* End of group CH32V20X */

/** @} */ /* End of group WCH Ltd. */
