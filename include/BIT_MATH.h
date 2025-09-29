/*--------------------------------------------------------------------------*/
/*                          BIT_MATH - [Library File]                       */
/*--------------------------------------------------------------------------*/

/*--------------------------------------------------------------------------*/
/*  Author      : Abdelrhman Ashraf Gomaa                                   */
/*  Specialty   : Embedded Systems                                          */
/*  File Name   : BIT_MATH.h                                                */
/*  Description : Bit manipulation macros (Set, Clear, Toggle, Get)         */
/*  Date        : [Insert Date]                                             */
/*  Version     : 1.0                                                       */
/*  LinkedIn    : https://www.linkedin.com/in/abdelrhman-ashraf-601406316/  */
/*--------------------------------------------------------------------------*/

#ifndef BIT_MATH_H
#define BIT_MATH_H

/*---------------------------- Bit Manipulation ----------------------------*/

/* Set bit to 1 */
#define SET_BIT(VAR, BIT_NUM)        ( (VAR) |=  (1U << (BIT_NUM)) )

/* Clear bit to 0 */
#define CLEAR_BIT(VAR, BIT_NUM)      ( (VAR) &= ~(1U << (BIT_NUM)) )

/* Toggle bit (invert it) */
#define TOGGLE_BIT(VAR, BIT_NUM)     ( (VAR) ^=  (1U << (BIT_NUM)) )

/* Get bit value (0 or 1) */
#define GET_BIT(VAR, BIT_NUM)        ( ((VAR) >> (BIT_NUM)) & 0x1U )

/*-------------------------------------------------------------------------*/

#endif /* BIT_MATH_H */
