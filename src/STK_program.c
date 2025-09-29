/*--------------------------------------------------------------------------*/
/*                      SysTick Timer (STK) - Program File                  */
/*--------------------------------------------------------------------------*/

/*--------------------------------------------------------------------------*/
/*  Author      : Abdelrahman Ashraf Gomaa                                  */
/*  Specialty   : Embedded Systems                                          */
/*  File Name   : STK_program.c                                             */
/*  Description : This file contains the implementation of SysTick driver   */
/*                functions for STM32F401CCU6 including delay, single and   */
/*                periodic intervals, and SysTick interrupt handler.        */
/*  Date        : Aug 19, 2025                                              */
/*  Version     : 1.0                                                       */
/*  LinkedIn    : https://www.linkedin.com/in/abdelrhman-ashraf-601406316/  */
/*--------------------------------------------------------------------------*/

#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "STK_interface.h"
#include "STK_private.h"
#include "STK_config.h"

/*-------------------------- Global Variables -------------------------------*/
static void (*STK_CallBack)(void) = NULL;
static u8 STK_MODE = 0;

/*-------------------------- Functions Implementation -----------------------*/

/**
 * @brief description : Initialize SysTick timer with the configured clock source.
 */
void STK_voidInit(void)
{
    #if STK_CLK_SOURCE == STK_CLK_AHB
        /* SysTick clock = AHB (16 MHz by default) → tick = 62.5 ns */
        STK->STK_CTRL |= (1 << STK_CLKSOURCE);
        STK->STK_CTRL &= ~(1 << STK_ENABLE);

    #elif STK_CLK_SOURCE == STK_CLK_AHB_DIV_8
        /* SysTick clock = AHB/8 (2 MHz by default) → tick = 0.5 µs */
        STK->STK_CTRL &= ~(1 << STK_CLKSOURCE);
        STK->STK_CTRL &= ~(1 << STK_ENABLE);
    #endif
}

/**
 * @brief description : Start SysTick timer with a given number of ticks.
 * @param1 Copy_u32NumberOfTicks : Number of ticks to count.
 */
void STK_voidStartTimer(u32 Copy_u32NumberOfTicks)
{
    STK->STK_LOAD = Copy_u32NumberOfTicks;
    STK->STK_VAL = 0;

    /* Enable SysTick */
    STK->STK_CTRL |= (1 << STK_ENABLE);
}

/**
 * @brief description : Read COUNTFLAG to check if timer reached 0.
 * @return value u8 : 1 if flag is set, otherwise 0.
 */
u8 STK_u8ReadingFlag(void)
{
    return GET_BIT(STK->STK_CTRL, STK_COUNT_FLAG);
}

/**
 * @brief description : Enable or disable SysTick interrupt.
 * @param1 Copy_uddtState : STK_STATE_ENABLE or STK_STATE_DISABLE.
 */
void STK_voidStkState(STK_state Copy_uddtState)
{
    switch (Copy_uddtState)
    {
        case STK_STATE_ENABLE:  STK->STK_CTRL |=  (1 << STK_TICKINT); break;
        case STK_STATE_DISABLE: STK->STK_CTRL &= ~(1 << STK_TICKINT); break;
    }
}

/**
 * @brief description : Get elapsed ticks since timer start.
 * @return value u32 : Number of elapsed ticks.
 */
u32 STK_u32GetElepsedTick(void)
{
    return ((STK->STK_LOAD) - (STK->STK_VAL)) / 2;
}

/**
 * @brief description : Get remaining ticks until timer expires.
 * @return value u32 : Number of remaining ticks.
 */
u32 STK_u32GetReminingTick(void)
{
    return (STK->STK_VAL);
}

/**
 * @brief description : Blocking delay in milliseconds.
 * @param1 Copy_u32Delay_ms : Delay time in ms.
 */
void STK_voidDelay_ms(u32 Copy_u32Delay_ms)
{
    STK_voidStkState(STK_STATE_DISABLE);
    STK_voidStartTimer(Copy_u32Delay_ms * 2000); /* 2000 ticks = 1 ms at 2 MHz */
    while (STK_u8ReadingFlag() == 0);
    STK->STK_CTRL &= ~(1 << STK_ENABLE);
}

/**
 * @brief description : Blocking delay in microseconds.
 * @param1 Copy_u32Delay_us : Delay time in µs.
 */
void STK_voidDelay_us(u32 Copy_u32Delay_us)
{
    STK_voidStkState(STK_STATE_DISABLE);
    STK_voidStartTimer(Copy_u32Delay_us * 2); /* 2 ticks = 1 µs at 2 MHz */
    while (STK_u8ReadingFlag() == 0);
    STK->STK_CTRL &= ~(1 << STK_ENABLE);
}

/**
 * @brief description : Set a single interval with callback function.
 * @param1 Copy_u32NumberOfTicks : Interval time in ticks.
 * @param2 Copy_pvCallBack       : Pointer to callback function.
 * @return value u8 : OK if valid, NULL_POINTER if callback is NULL.
 */
u8 STK_u8SetIntervelSingle(u32 Copy_u32NumberOfTicks, void (*Copy_pvCallBack)(void))
{
    u8 Local_u8ErrorState = OK;

    if (Copy_pvCallBack != NULL)
    {
        STK->STK_LOAD = Copy_u32NumberOfTicks;
        STK->STK_VAL = 0;

        STK_CallBack = Copy_pvCallBack;
        STK_MODE = INTERVAL_SINGLE;

        STK_voidStkState(STK_STATE_ENABLE);
        STK->STK_CTRL |= (1 << STK_ENABLE);
    }
    else
    {
        Local_u8ErrorState = NULL_POINTER;
    }

    return Local_u8ErrorState;
}

/**
 * @brief description : Set a periodic interval with callback function.
 * @param1 Copy_u32NumberOfTicks : Interval time in ticks.
 * @param2 Copy_pvCallBack       : Pointer to callback function.
 * @return value u8 : OK if valid, NULL_POINTER if callback is NULL.
 */
u8 STK_u8SetIntervelPeriodic(u32 Copy_u32NumberOfTicks, void (*Copy_pvCallBack)(void))
{
    u8 Local_u8ErrorState = OK;

    if (Copy_pvCallBack != NULL)
    {
        STK->STK_LOAD = Copy_u32NumberOfTicks;
        STK->STK_VAL = 0;

        STK_CallBack = Copy_pvCallBack;
        STK_MODE = INTERVAL_PERIODIC;

        STK_voidStkState(STK_STATE_ENABLE);
        STK->STK_CTRL |= (1 << STK_ENABLE);
    }
    else
    {
        Local_u8ErrorState = NULL_POINTER;
    }

    return Local_u8ErrorState;
}

/*-------------------------- ISR Implementation -----------------------------*/

/**
 * @brief description : SysTick exception handler.
 */
void SysTick_Handler(void)
{
    if (STK_CallBack != NULL)
    {
        if (STK_MODE == INTERVAL_SINGLE)
        {
            /* Disable interrupt & SysTick after single interval */
            STK_voidStkState(STK_STATE_DISABLE);
            STK->STK_CTRL &= ~(1 << STK_ENABLE);
            STK->STK_CTRL = 0;
        }
        else if (STK_MODE == INTERVAL_PERIODIC)
        {
            /* Keep running → nothing extra to do */
        }

        /* Execute callback */
        STK_CallBack();
        STK->STK_VAL = 0;
    }
}
