/*--------------------------------------------------------------------------*/
/*                           TIMER - Private File                           */
/*--------------------------------------------------------------------------*/

/*--------------------------------------------------------------------------*/
/*  Author      : Abdelrahman Ashraf Gomaa                                  */
/*  Specialty   : Embedded Systems                                          */
/*  File Name   : TIMER_private.h                                           */
/*  Description : This file contains private definitions for TIM2 registers */
/*                to be used for generating PWM to control a Servo motor.   */
/*  Date        : 29 Sep 2025                                               */
/*  Version     : 1.0                                                       */
/*  LinkedIn    : https://www.linkedin.com/in/abdelrhman-ashraf-601406316/  */
/*--------------------------------------------------------------------------*/

#ifndef TIMER_PRIVATE_H
#define TIMER_PRIVATE_H

/*--------------------------------------------------------------------------*/
/*                             Base Address                                 */
/*--------------------------------------------------------------------------*/

#define TIM2_BASE_ADDRESS      0x40000000UL

/*--------------------------------------------------------------------------*/
/*                           Register Definition                            */
/*--------------------------------------------------------------------------*/

typedef struct
{
    volatile u32 CR1;       /*!< Control register 1           */
    volatile u32 CR2;       /*!< Control register 2           */
    volatile u32 SMCR;      /*!< Slave mode control register  */
    volatile u32 DIER;      /*!< DMA/Interrupt enable register*/
    volatile u32 SR;        /*!< Status register              */
    volatile u32 EGR;       /*!< Event generation register    */
    volatile u32 CCMR1;     /*!< Capture/Compare mode reg 1   */
    volatile u32 CCMR2;     /*!< Capture/Compare mode reg 2   */
    volatile u32 CCER;      /*!< Capture/Compare enable reg   */
    volatile u32 CNT;       /*!< Counter register             */
    volatile u32 PSC;       /*!< Prescaler register           */
    volatile u32 ARR;       /*!< Auto-reload register         */
    volatile u32 CCR1;      /*!< Capture/Compare register 1   */
    volatile u32 CCR2;      /*!< Capture/Compare register 2   */
    volatile u32 CCR3;      /*!< Capture/Compare register 3   */
    volatile u32 CCR4;      /*!< Capture/Compare register 4   */
}TIM_TypeDef;

/*--------------------------------------------------------------------------*/
/*                              TIM Instance                                */
/*--------------------------------------------------------------------------*/

#define TIM2        ((TIM_TypeDef*)TIM2_BASE_ADDRESS)

/*--------------------------------------------------------------------------*/
/*                              Private Macros                              */
/*--------------------------------------------------------------------------*/

/* Control Register 1 (CR1) Bits */
#define TIM_CR1_CEN            0     /*!< Counter enable */

/* Event Generation Register (EGR) Bits */
#define TIM_EGR_UG             0     /*!< Update generation */

/* Capture/Compare Enable Register (CCER) Bits */
#define TIM_CCER_CC1E          0     /*!< Capture/Compare 1 output enable */

/* Capture/Compare Mode Register 1 (CCMR1) Bits for PWM Mode */
#define TIM_CCMR1_OC1M_Pos     4
#define TIM_CCMR1_OC1M_PWM1    (6U << TIM_CCMR1_OC1M_Pos)
#define TIM_CCMR1_OC1PE        3     /*!< Output compare preload enable */

#endif /* TIMER_PRIVATE_H */
