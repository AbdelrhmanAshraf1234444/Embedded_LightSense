/*--------------------------------------------------------------------------*/
/*                      GPIO Driver - Program Source File                   */
/*--------------------------------------------------------------------------*/

/*--------------------------------------------------------------------------*/
/*  Author      : Abdelrahman Ashraf Gomaa                                  */
/*  Specialty   : Embedded Systems                                          */
/*  File Name   : GPIO_program.c                                            */
/*  Description : This file contains the implementation of the GPIO driver  */
/*                functions for STM32F401CCU6. Provides APIs to configure   */
/*                pin modes, input/output settings, atomic operations, and  */
/*                alternate functions.                                      */
/*  Date        : Sep 27, 2025                                              */
/*  Version     : 1.0                                                       */
/*  LinkedIn    : https://www.linkedin.com/in/abdelrhman-ashraf-601406316/  */
/*--------------------------------------------------------------------------*/

#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "GPIO_interface.h"
#include "GPIO_private.h"
#include "GPIO_config.h"

/*--------------------------------------------------------------------------*/
/*                          Function Implementations                        */
/*--------------------------------------------------------------------------*/

void GPIO_voidSetMode(PORTS Copy_uddtPort, PINS Copy_uddtPin, MODES Copy_uddtMode)
{
    /* Restrict system-reserved pins */
    if ((Copy_uddtPort == PORTA && (Copy_uddtPin == PIN13 || Copy_uddtPin == PIN14 || Copy_uddtPin == PIN15)) ||
        (Copy_uddtPort == PORTB && (Copy_uddtPin == PIN3 || Copy_uddtPin == PIN4 || Copy_uddtPin == PIN5)))
    {
        /* Do nothing */
    }
    else
    {
        switch (Copy_uddtPort)
        {
            case PORTA:
                GPIOA->GPIO_MODER &= ~(GPIO_MASK << (Copy_uddtPin * 2));
                GPIOA->GPIO_MODER |=  (Copy_uddtMode << (Copy_uddtPin * 2));
                break;
            case PORTB:
                GPIOB->GPIO_MODER &= ~(GPIO_MASK << (Copy_uddtPin * 2));
                GPIOB->GPIO_MODER |=  (Copy_uddtMode << (Copy_uddtPin * 2));
                break;
            case PORTC:
                GPIOC->GPIO_MODER &= ~(GPIO_MASK << (Copy_uddtPin * 2));
                GPIOC->GPIO_MODER |=  (Copy_uddtMode << (Copy_uddtPin * 2));
                break;
        }
    }
}

void GPIO_voidSetOutputConfig(PORTS Copy_uddtPort, PINS Copy_uddtPin, OUT_TYPE Copy_uddtType, SPEED Copy_uddtSpeed)
{
    if ((Copy_uddtPort == PORTA && (Copy_uddtPin == PIN13 || Copy_uddtPin == PIN14 || Copy_uddtPin == PIN15)) ||
        (Copy_uddtPort == PORTB && (Copy_uddtPin == PIN3 || Copy_uddtPin == PIN4 || Copy_uddtPin == PIN5)))
    {
        /* Do nothing */
    }
    else
    {
        switch (Copy_uddtPort)
        {
            case PORTA:
                GPIOA->GPIO_OTYPER &= ~(1 << Copy_uddtPin);
                GPIOA->GPIO_OTYPER |=  (Copy_uddtType << Copy_uddtPin);
                GPIOA->GPIO_OSPEEDR &= ~(GPIO_MASK << (Copy_uddtPin * 2));
                GPIOA->GPIO_OSPEEDR |=  (Copy_uddtSpeed << (Copy_uddtPin * 2));
                break;

            case PORTB:
                GPIOB->GPIO_OTYPER &= ~(1 << Copy_uddtPin);
                GPIOB->GPIO_OTYPER |=  (Copy_uddtType << Copy_uddtPin);
                GPIOB->GPIO_OSPEEDR &= ~(GPIO_MASK << (Copy_uddtPin * 2));
                GPIOB->GPIO_OSPEEDR |=  (Copy_uddtSpeed << (Copy_uddtPin * 2));
                break;

            case PORTC:
                GPIOC->GPIO_OTYPER &= ~(1 << Copy_uddtPin);
                GPIOC->GPIO_OTYPER |=  (Copy_uddtType << Copy_uddtPin);
                GPIOC->GPIO_OSPEEDR &= ~(GPIO_MASK << (Copy_uddtPin * 2));
                GPIOC->GPIO_OSPEEDR |=  (Copy_uddtSpeed << (Copy_uddtPin * 2));
                break;
        }
    }
}

void GPIO_voidSetPinValue(PORTS Copy_uddtPort, PINS Copy_uddtPin, VALUE Copy_uddtValue)
{
    if ((Copy_uddtPort == PORTA && (Copy_uddtPin == PIN13 || Copy_uddtPin == PIN14 || Copy_uddtPin == PIN15)) ||
        (Copy_uddtPort == PORTB && (Copy_uddtPin == PIN3 || Copy_uddtPin == PIN4 || Copy_uddtPin == PIN5)))
    {
        /* Do nothing */
    }
    else
    {
        if (Copy_uddtValue == PIN_LOW)
        {
            switch (Copy_uddtPort)
            {
                case PORTA: GPIOA->GPIO_ODR &= ~(1 << Copy_uddtPin); break;
                case PORTB: GPIOB->GPIO_ODR &= ~(1 << Copy_uddtPin); break;
                case PORTC: GPIOC->GPIO_ODR &= ~(1 << Copy_uddtPin); break;
            }
        }
        else if (Copy_uddtValue == PIN_HIGH)
        {
            switch (Copy_uddtPort)
            {
                case PORTA: GPIOA->GPIO_ODR |= (1 << Copy_uddtPin); break;
                case PORTB: GPIOB->GPIO_ODR |= (1 << Copy_uddtPin); break;
                case PORTC: GPIOC->GPIO_ODR |= (1 << Copy_uddtPin); break;
            }
        }
    }
}

void GPIO_voidSetAtomicPinValue(PORTS Copy_uddtPort, PINS Copy_uddtPin, VALUE Copy_uddtValue)
{
    if ((Copy_uddtPort == PORTA && (Copy_uddtPin == PIN13 || Copy_uddtPin == PIN14 || Copy_uddtPin == PIN15)) ||
        (Copy_uddtPort == PORTB && (Copy_uddtPin == PIN3 || Copy_uddtPin == PIN4 || Copy_uddtPin == PIN5)))
    {
        /* Do nothing */
    }
    else
    {
        if (Copy_uddtValue == PIN_LOW)
        {
            switch (Copy_uddtPort)
            {
                case PORTA: GPIOA->GPIO_BSRR = (1 << (Copy_uddtPin + 16)); break;
                case PORTB: GPIOB->GPIO_BSRR = (1 << (Copy_uddtPin + 16)); break;
                case PORTC: GPIOC->GPIO_BSRR = (1 << (Copy_uddtPin + 16)); break;
            }
        }
        else if (Copy_uddtValue == PIN_HIGH)
        {
            switch (Copy_uddtPort)
            {
                case PORTA: GPIOA->GPIO_BSRR = (1 << Copy_uddtPin); break;
                case PORTB: GPIOB->GPIO_BSRR = (1 << Copy_uddtPin); break;
                case PORTC: GPIOC->GPIO_BSRR = (1 << Copy_uddtPin); break;
            }
        }
    }
}

void GPIO_voidSetInputConfig(PORTS Copy_uddtPort, PINS Copy_uddtPin, INP_TYPE Copy_uddtInputMode)
{
    if ((Copy_uddtPort == PORTA && (Copy_uddtPin == PIN13 || Copy_uddtPin == PIN14 || Copy_uddtPin == PIN15)) ||
        (Copy_uddtPort == PORTB && (Copy_uddtPin == PIN3 || Copy_uddtPin == PIN4 || Copy_uddtPin == PIN5)))
    {
        /* Do nothing */
    }
    else
    {
        switch (Copy_uddtPort)
        {
            case PORTA:
                GPIOA->GPIO_PUPDR &= ~(GPIO_MASK << (Copy_uddtPin * 2));
                GPIOA->GPIO_PUPDR |=  (Copy_uddtInputMode << (Copy_uddtPin * 2));
                break;
            case PORTB:
                GPIOB->GPIO_PUPDR &= ~(GPIO_MASK << (Copy_uddtPin * 2));
                GPIOB->GPIO_PUPDR |=  (Copy_uddtInputMode << (Copy_uddtPin * 2));
                break;
            case PORTC:
                GPIOC->GPIO_PUPDR &= ~(GPIO_MASK << (Copy_uddtPin * 2));
                GPIOC->GPIO_PUPDR |=  (Copy_uddtInputMode << (Copy_uddtPin * 2));
                break;
        }
    }
}

u8 GPIO_u8GetPinValue(PORTS Copy_uddtPort, PINS Copy_uddtPin)
{
    u8 Local_u8PinValue = 0;

    switch (Copy_uddtPort)
    {
        case PORTA: Local_u8PinValue = GET_BIT(GPIOA->GPIO_IDR, Copy_uddtPin); break;
        case PORTB: Local_u8PinValue = GET_BIT(GPIOB->GPIO_IDR, Copy_uddtPin); break;
        case PORTC: Local_u8PinValue = GET_BIT(GPIOC->GPIO_IDR, Copy_uddtPin); break;
    }

    return Local_u8PinValue;
}

void GPIO_voidSetAlternativeConfig(PORTS Copy_uddtPort, PINS Copy_uddtPin, ALT_FUNC Copy_uddtAltFunc)
{
    if (Copy_uddtPin <= PIN7)
    {
        switch (Copy_uddtPort)
        {
            case PORTA:
                GPIOA->GPIO_AFRL &= ~(ALT_FUNC_MASK << (Copy_uddtPin * 4));
                GPIOA->GPIO_AFRL |=  (Copy_uddtAltFunc << (Copy_uddtPin * 4));
                break;
            case PORTB:
                GPIOB->GPIO_AFRL &= ~(ALT_FUNC_MASK << (Copy_uddtPin * 4));
                GPIOB->GPIO_AFRL |=  (Copy_uddtAltFunc << (Copy_uddtPin * 4));
                break;
            case PORTC:
                GPIOC->GPIO_AFRL &= ~(ALT_FUNC_MASK << (Copy_uddtPin * 4));
                GPIOC->GPIO_AFRL |=  (Copy_uddtAltFunc << (Copy_uddtPin * 4));
                break;
        }
    }
    else if (Copy_uddtPin > PIN7 && Copy_uddtPin <= PIN15)
    {
        switch (Copy_uddtPort)
        {
            case PORTA:
                GPIOA->GPIO_AFRH &= ~(ALT_FUNC_MASK << ((Copy_uddtPin - 8) * 4));
                GPIOA->GPIO_AFRH |=  (Copy_uddtAltFunc << ((Copy_uddtPin - 8) * 4));
                break;
            case PORTB:
                GPIOB->GPIO_AFRH &= ~(ALT_FUNC_MASK << ((Copy_uddtPin - 8) * 4));
                GPIOB->GPIO_AFRH |=  (Copy_uddtAltFunc << ((Copy_uddtPin - 8) * 4));
                break;
            case PORTC:
                GPIOC->GPIO_AFRH &= ~(ALT_FUNC_MASK << ((Copy_uddtPin - 8) * 4));
                GPIOC->GPIO_AFRH |=  (Copy_uddtAltFunc << ((Copy_uddtPin - 8) * 4));
                break;
        }
    }
}

