/*--------------------------------------------------------------------------*/
/*                      RCC Driver - Private Header File                    */
/*--------------------------------------------------------------------------*/

/*--------------------------------------------------------------------------*/
/*  Author      : Abdelrahman Ashraf Gomaa                                  */
/*  Specialty   : Embedded Systems                                          */
/*  File Name   : RCC_private.h                                             */
/*  Description : This file contains the private macros, enums, and         */
/*                register definitions for the RCC driver.                  */
/*  Date        : Aug 13, 2025                                              */
/*  Version     : 1.0                                                       */
/*  LinkedIn    : https://www.linkedin.com/in/abdelrhman-ashraf-601406316/  */
/*--------------------------------------------------------------------------*/

#ifndef RCC_PRIVATE_H_
#define RCC_PRIVATE_H_

/*------------------------------ Base Address ------------------------------*/
#define RCC_BASE_ADDRESS    0x40023800

/*---------------------------- RCC Registers Map ---------------------------*/
typedef struct
{
    u32 RCC_CR;             /* Clock control register                     */
    u32 RCC_PLLCFGR;        /* PLL configuration register                 */
    u32 RCC_CFGR;           /* Clock configuration register               */
    u32 RCC_CIR;            /* Clock interrupt register                   */
    u32 RCC_AHB1RSTR;       /* AHB1 peripheral reset register             */
    u32 RCC_AHB2RSTR;       /* AHB2 peripheral reset register             */
    u32 Reserved1[2];       
    u32 RCC_APB1RSTR;       /* APB1 peripheral reset register             */
    u32 RCC_APB2RSTR;       /* APB2 peripheral reset register             */
    u32 Reserved2[2];       
    u32 RCC_AHB1ENR;        /* AHB1 peripheral clock enable register      */
    u32 RCC_AHB2ENR;        /* AHB2 peripheral clock enable register      */
    u32 Reserved3[2];       
    u32 RCC_APB1ENR;        /* APB1 peripheral clock enable register      */
    u32 RCC_APB2ENR;        /* APB2 peripheral clock enable register      */
    u32 Reserved4[2];       
    u32 RCC_AHB1LPENR;      /* AHB1 peripheral clock enable in low power  */
    u32 RCC_AHB2LPENR;      /* AHB2 peripheral clock enable in low power  */
    u32 Reserved5[2];       
    u32 RCC_APB1LPENR;      /* APB1 peripheral clock enable in low power  */
    u32 RCC_APB2LPENR;      /* APB2 peripheral clock enable in low power  */
    u32 Reserved6[2];       
    u32 RCC_BDCR;           /* Backup domain control register             */
    u32 RCC_CSR;            /* Clock control & status register            */
    u32 Reserved7[2];       
    u32 RCC_SSCGR;          /* Spread spectrum clock generation register  */
    u32 RCC_PLLI2SCFGR;     /* PLLI2S configuration register              */
    u32 Reserved8;          
    u32 RCC_DCKCFGR;        /* Dedicated Clocks Configuration Register    */

} RCC_t;

/*-------------------------- RCC Base Pointer ------------------------------*/
#define RCC   ((volatile RCC_t*)RCC_BASE_ADDRESS)

/*---------------------------- Clock Sources -------------------------------*/
#define HSI_CLOCK              1
#define HSE_CLOCK              2

/*---------------------------- Clock Types ---------------------------------*/
#define RCC_CLOCK              1
#define MECHANICAL_CLOCK       2

/*---------------------------- Clock Switch Mask ---------------------------*/
#define SW_MUSK                3

/*--------------------------- System Clock Enum ----------------------------*/
typedef enum
{
    HSI_Oscillator = 0,
    HSE_Oscillator,
    PLL
} SYSTEM_CLK;

/*---------------------------- RCC_CR Bits ---------------------------------*/
#define HSION     0
#define HSIRDY    1
#define HSEON     16
#define HSERDY    17
#define HSEBYP    18

/*--------------------------- RCC_CFGR Bits --------------------------------*/
#define SW0       0
#define SW1       1

#endif /* RCC_PRIVATE_H_ */
