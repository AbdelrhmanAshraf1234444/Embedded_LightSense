/*--------------------------------------------------------------------------*/
/*                      RCC Driver - Program File                           */
/*--------------------------------------------------------------------------*/

/*--------------------------------------------------------------------------*/
/*  Author      : Abdelrahman Ashraf Gomaa                                  */
/*  Specialty   : Embedded Systems                                          */
/*  File Name   : RCC_program.c                                             */
/*  Description : This file contains the implementation of RCC driver       */
/*                functions for STM32F401CCU6, including system clock       */
/*                initialization and peripheral clock control.              */
/*  Date        : Aug 13, 2025                                              */
/*  Version     : 1.0                                                       */
/*  LinkedIn    : https://www.linkedin.com/in/abdelrhman-ashraf-601406316/  */
/*--------------------------------------------------------------------------*/

#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "RCC_innterface.h"
#include "RCC_private.h"
#include "RCC_config.h"

/**
 * @brief description : Initialize the system clock according to configuration.
 * @parameters :
 *      - None
 * @return value  void : No return value.
 */
void RCC_voidInitSysClock(void)
{
#if RCC_SYSTEM_CLOCK == HSI_CLOCK
    /* Enable HSI */
    RCC->RCC_CR |= (1 << HSION);

    /* Wait until HSI is ready */
    while (!GET_BIT(RCC->RCC_CR, HSIRDY));

    /* Switch to HSI */
    RCC->RCC_CFGR &= ~(SW_MUSK << SW0);
    RCC->RCC_CFGR |= (HSI_Oscillator << SW0);

#elif RCC_SYSTEM_CLOCK == HSE_CLOCK
    #if HSE_OSC_CLOCK == RCC_CLOCK
        /* Enable HSE bypass (Crystal/Resonator mode) */
        RCC->RCC_CR |= (1 << HSEBYP);
    #elif HSE_OSC_CLOCK == MECHANICAL_CLOCK
        /* Disable HSE bypass (External clock mode) */
        RCC->RCC_CR &= ~(1 << HSEBYP);
    #endif

    /* Enable HSE */
    RCC->RCC_CR |= (1 << HSEON);

    /* Wait until HSE is ready */
    while (!GET_BIT(RCC->RCC_CR, HSERDY));

    /* Switch to HSE */
    RCC->RCC_CFGR &= ~(SW_MUSK << SW0);
    RCC->RCC_CFGR |= (HSE_Oscillator << SW0);

#endif
}

/**
 * @brief description : Enable peripheral clock on selected bus.
 * @parameters :
 *      @param1 Copy_uddtBusId : (System_BUS) Bus type [AHB1, AHB2, APB1, APB2].
 *      @param2 Copy_u8PreId   : (u8) Peripheral ID within the selected bus.
 * @return value  void : No return value.
 */
void RCC_voidEnableClock(System_BUS Copy_uddtBusId, u8 Copy_u8PreId)
{
    switch (Copy_uddtBusId)
    {
        case AHB1_BUS: RCC->RCC_AHB1ENR |= (1 << Copy_u8PreId); break;
        case AHB2_BUS: RCC->RCC_AHB2ENR |= (1 << Copy_u8PreId); break;
        case APB1_BUS: RCC->RCC_APB1ENR |= (1 << Copy_u8PreId); break;
        case APB2_BUS: RCC->RCC_APB2ENR |= (1 << Copy_u8PreId); break;
    }
}

/**
 * @brief description : Disable peripheral clock on selected bus.
 * @parameters :
 *      @param1 Copy_uddtBusId : (System_BUS) Bus type [AHB1, AHB2, APB1, APB2].
 *      @param2 Copy_u8PreId   : (u8) Peripheral ID within the selected bus.
 * @return value  void : No return value.
 */
void RCC_voidDisableClock(System_BUS Copy_uddtBusId, u8 Copy_u8PreId)
{
    switch (Copy_uddtBusId)
    {
        case AHB1_BUS: RCC->RCC_AHB1ENR &= ~(1 << Copy_u8PreId); break;
        case AHB2_BUS: RCC->RCC_AHB2ENR &= ~(1 << Copy_u8PreId); break;
        case APB1_BUS: RCC->RCC_APB1ENR &= ~(1 << Copy_u8PreId); break;
        case APB2_BUS: RCC->RCC_APB2ENR &= ~(1 << Copy_u8PreId); break;
    }
}
