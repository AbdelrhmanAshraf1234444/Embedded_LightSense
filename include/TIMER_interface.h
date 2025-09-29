/*--------------------------------------------------------------------------*/
/*                           TIMER - Interface File                         */
/*--------------------------------------------------------------------------*/

/*--------------------------------------------------------------------------*/
/*  Author      : Abdelrahman Ashraf Gomaa                                  */
/*  Specialty   : Embedded Systems                                          */
/*  File Name   : TIMER_interface.h                                         */
/*  Description : This file provides the interface functions for TIM2       */
/*                to generate PWM signals for controlling Servo motor.      */
/*  Date        : 29 Sep 2025                                               */
/*  Version     : 1.0                                                       */
/*  LinkedIn    : https://www.linkedin.com/in/abdelrhman-ashraf-601406316/  */
/*--------------------------------------------------------------------------*/

#ifndef TIMER_INTERFACE_H
#define TIMER_INTERFACE_H

#include "STD_TYPES.h"

/**
 * @brief description : Initialize TIM2 for PWM mode on Channel 1.
 * @parameters :
 *      @param1   : Copy_u16ARR       : Auto-reload value (defines period).
 *      @param2   : Copy_u16PSC       : Prescaler value.
 * @return value  void                : No return.
 */
void TIMER_voidInitPWM(u16 Copy_u16ARR, u16 Copy_u16PSC);

/**
 * @brief description : Set PWM duty cycle by updating CCR1 register.
 * @parameters :
 *      @param1   : Copy_u16Duty      : Duty cycle value (CCR1).
 * @return value  void                : No return.
 */
void TIMER_voidSetPWMDuty(u16 Copy_u16Duty);

/**
 * @brief description : Set servo motor angle (0°–180°).
 * @parameters :
 *      @param1   : Copy_u8Angle      : Servo angle in degrees.
 * @return value  void                : No return.
 */
void TIMER_voidSetServoAngle(u8 Copy_u8Angle);

#endif /* TIMER_INTERFACE_H */

