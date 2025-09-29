/*--------------------------------------------------------------------------*/
/*                      SysTick Timer (STK) - Interface File                */
/*--------------------------------------------------------------------------*/

/*--------------------------------------------------------------------------*/
/*  Author      : Abdelrahman Ashraf Gomaa                                  */
/*  Specialty   : Embedded Systems                                          */
/*  File Name   : STK_interface.h                                           */
/*  Description : This file contains function prototypes and type           */
/*                definitions for SysTick Timer (STK) driver.               */
/*  Date        : Aug 19, 2025                                              */
/*  Version     : 1.0                                                       */
/*  LinkedIn    : https://www.linkedin.com/in/abdelrhman-ashraf-601406316/  */
/*--------------------------------------------------------------------------*/

#ifndef STK_INTERFACE_H_
#define STK_INTERFACE_H_

/* Enum for SysTick state */
typedef enum
{
    STK_STATE_ENABLE,   /* Enable SysTick */
    STK_STATE_DISABLE   /* Disable SysTick */
} STK_state;

/*--------------------------- Function Prototypes ---------------------------*/

/**
 * @brief description : Initialize SysTick with configuration (AHB or AHB/8).
 * @parameters : None
 * @return value  void : No return value.
 */
void STK_voidInit(void);

/**
 * @brief description : Start SysTick timer with a specific number of ticks.
 * @parameters :
 *      @param1 Copy_u32NumberOfTicks : (u32) Number of ticks to count.
 * @return value  void : No return value.
 */
void STK_voidStartTimer(u32 Copy_u32NumberOfTicks);

/**
 * @brief description : Read SysTick count flag.
 * @parameters : None
 * @return value  u8 : 1 if the timer reached zero, 0 otherwise.
 */
u8 STK_u8ReadingFlag(void);

/**
 * @brief description : Enable or Disable SysTick counter.
 * @parameters :
 *      @param1 Copy_uddtState : (STK_state) Desired SysTick state.
 * @return value  void : No return value.
 */
void STK_voidStkState(STK_state Copy_uddtState);

/**
 * @brief description : Get elapsed ticks since the timer started.
 * @parameters : None
 * @return value  u32 : Elapsed ticks.
 */
u32 STK_u32GetElepsedTick(void);

/**
 * @brief description : Get remaining ticks until the timer reaches zero.
 * @parameters : None
 * @return value  u32 : Remaining ticks.
 */
u32 STK_u32GetReminingTick(void);

/**
 * @brief description : Generate a blocking delay in milliseconds.
 * @parameters :
 *      @param1 Copy_u32Delay_ms : (u32) Delay time in milliseconds.
 * @return value  void : No return value.
 */
void STK_voidDelay_ms(u32 Copy_u32Delay_ms);

/**
 * @brief description : Generate a blocking delay in microseconds.
 * @parameters :
 *      @param1 Copy_u32Delay_us : (u32) Delay time in microseconds.
 * @return value  void : No return value.
 */
void STK_voidDelay_us(u32 Copy_u32Delay_us);

/**
 * @brief description : Set a single interval timer (one-shot).
 * @parameters :
 *      @param1 Copy_u32NumberOfTicks : (u32) Interval in ticks.
 *      @param2 Copy_pvCallBack       : (void*) Pointer to callback function.
 * @return value  u8 : Status (0 -> Failed, 1 -> Success).
 */
u8 STK_u8SetIntervelSingle(u32 Copy_u32NumberOfTicks, void (*Copy_pvCallBack)(void));

/**
 * @brief description : Set a periodic interval timer (repeats continuously).
 * @parameters :
 *      @param1 Copy_u32NumberOfTicks : (u32) Interval in ticks.
 *      @param2 Copy_pvCallBack       : (void*) Pointer to callback function.
 * @return value  u8 : Status (0 -> Failed, 1 -> Success).
 */
u8 STK_u8SetIntervelPeriodic(u32 Copy_u32NumberOfTicks, void (*Copy_pvCallBack)(void));

#endif /* STK_INTERFACE_H_ */
