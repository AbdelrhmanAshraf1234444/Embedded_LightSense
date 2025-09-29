/*--------------------------------------------------------------------------*/
/*                      SysTick Timer (STK) - Private File                  */
/*--------------------------------------------------------------------------*/

/*--------------------------------------------------------------------------*/
/*  Author      : Abdelrahman Ashraf Gomaa                                  */
/*  Specialty   : Embedded Systems                                          */
/*  File Name   : STK_private.h                                             */
/*  Description : This file contains register definitions, base addresses,  */
/*                and private macros for SysTick Timer (STK) driver.        */
/*  Date        : Aug 19, 2025                                              */
/*  Version     : 1.0                                                       */
/*  LinkedIn    : https://www.linkedin.com/in/abdelrhman-ashraf-601406316/  */
/*--------------------------------------------------------------------------*/

#ifndef STK_PRIVATE_H_
#define STK_PRIVATE_H_

/*-------------------------- Base Address ----------------------------------*/
#define STK_BASE_ADDRESS        0xE000E010

/*-------------------------- Registers Structure ---------------------------*/
typedef struct
{
    u32 STK_CTRL;    /* Control and Status Register */
    u32 STK_LOAD;    /* Reload Value Register */
    u32 STK_VAL;     /* Current Value Register */
    u32 STK_CALIB;   /* Calibration Value Register */
} STK_t;

/* Pointer to SysTick registers */
#define STK     ((volatile STK_t*)STK_BASE_ADDRESS)

/*-------------------------- STK_CTRL Bits ---------------------------------*/
#define STK_COUNT_FLAG   16   /* Timer counted to 0 since last read */
#define STK_CLKSOURCE    2    /* Clock source selection */
#define STK_TICKINT      1    /* SysTick exception request enable */
#define STK_ENABLE       0    /* Counter enable */

/*-------------------------- Clock Source Options --------------------------*/
#define STK_CLK_AHB          1   /* Processor clock (AHB) */
#define STK_CLK_AHB_DIV_8    2   /* Processor clock (AHB/8) */

/*-------------------------- Interval Modes --------------------------------*/
#define INTERVAL_SINGLE      1   /* One-shot interval */
#define INTERVAL_PERIODIC    2   /* Periodic interval */

#endif /* STK_PRIVATE_H_ */
