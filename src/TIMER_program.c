/*--------------------------------------------------------------------------*/
/*                           TIMER - Program File                           */
/*--------------------------------------------------------------------------*/

/*--------------------------------------------------------------------------*/
/*  Author      : Abdelrahman Ashraf Gomaa                                  */
/*  Specialty   : Embedded Systems                                          */
/*  File Name   : TIMER_program.c                                           */
/*  Description : This file contains the implementation of TIM2 driver      */
/*                functions to generate PWM signals for controlling Servo.  */
/*  Date        : 29 Sep 2025                                               */
/*  Version     : 1.0                                                       */
/*  LinkedIn    : https://www.linkedin.com/in/abdelrhman-ashraf-601406316/  */
/*--------------------------------------------------------------------------*/

#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "TIMER_interface.h"
#include "TIMER_private.h"

/*--------------------------------------------------------------------------*/
/*                          Functions Implementation                        */
/*--------------------------------------------------------------------------*/

void TIMER_voidInitPWM(u16 Copy_u16ARR, u16 Copy_u16PSC)
{
    /* 1. Enable TIM2 clock (bit0 in RCC_APB1ENR) */
    SET_BIT(*(volatile u32*)(0x40023840), 0);

    /* 2. Set Prescaler */
    TIM2->PSC = Copy_u16PSC;

    /* 3. Set Auto-reload value (Period) */
    TIM2->ARR = Copy_u16ARR;

    /* 4. Configure PWM Mode 1 on Channel 1 */
    TIM2->CCMR1 &= ~(0x7 << TIM_CCMR1_OC1M_Pos);
    TIM2->CCMR1 |= TIM_CCMR1_OC1M_PWM1;

    /* Enable preload for CCR1 */
    SET_BIT(TIM2->CCMR1, TIM_CCMR1_OC1PE);

    /* 5. Enable Capture/Compare for channel 1 */
    SET_BIT(TIM2->CCER, TIM_CCER_CC1E);

    /* 6. Generate update event to load registers */
    SET_BIT(TIM2->EGR, TIM_EGR_UG);

    /* 7. Enable counter */
    SET_BIT(TIM2->CR1, TIM_CR1_CEN);
}

void TIMER_voidSetPWMDuty(u16 Copy_u16Duty)
{
    TIM2->CCR1 = Copy_u16Duty;
}

void TIMER_voidSetServoAngle(u8 Copy_u8Angle)
{
    if (Copy_u8Angle > 180) Copy_u8Angle = 180;

    /*
     * For 50Hz (20ms period, ARR=19999):
     * 1ms  -> CCR1 = 1000
     * 2ms  -> CCR1 = 2000
     * Map angle [0–180] to CCR1 [1000–2000]
     */
    u16 Local_u16Pulse = 1000 + ((u32)Copy_u8Angle * (1000UL) / 180UL);
    TIM2->CCR1 = Local_u16Pulse;
}

