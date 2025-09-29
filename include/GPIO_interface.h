/*--------------------------------------------------------------------------*/
/*                      GPIO Driver - Interface Header File                 */
/*--------------------------------------------------------------------------*/

/*--------------------------------------------------------------------------*/
/*  Author      : Abdelrahman Ashraf Gomaa                                  */
/*  Specialty   : Embedded Systems                                          */
/*  File Name   : GPIO_interface.h                                          */
/*  Description : This file contains the public macros, enums, and function */
/*                prototypes for configuring and controlling GPIO pins on   */
/*                STM32F401CCU6. It provides APIs for setting modes,        */
/*                output configuration, input configuration, and            */
/*                alternative functions.                                    */
/*  Date        : Sep 27, 2025                                              */
/*  Version     : 1.0                                                       */
/*  LinkedIn    : https://www.linkedin.com/in/abdelrhman-ashraf-601406316/  */
/*--------------------------------------------------------------------------*/

#ifndef GPIO_INTERFACE_H_
#define GPIO_INTERFACE_H_

/*-------------------------------- ENUMS ----------------------------------*/
typedef enum
{
    PORTA,
    PORTB,
    PORTC
}PORTS;

typedef enum
{
    PIN0,
    PIN1,
    PIN2,
    PIN3,
    PIN4,
    PIN5,
    PIN6,
    PIN7,
    PIN8,
    PIN9,
    PIN10,
    PIN11,
    PIN12,
    PIN13,
    PIN14,
    PIN15,
}PINS;

typedef enum
{
    INPUT,
    OUTPUT,
    ALTERNATIVE_FUNC,
    ANALOG
}MODES;

typedef enum
{
    PUSH_PULL,
    OPEN_DRAIN,
}OUT_TYPE;

typedef enum
{
    NO_PULLUP_NO_PULLDOWN,
    PULLUP,
    PULLDOWN
}INP_TYPE;

typedef enum
{
    LOW_SPEED,
    MED_SPEED,
    HIGH_SPEED,
    VHIGH_SPEED
}SPEED;

typedef enum
{
    PIN_LOW,
    PIN_HIGH
}VALUE;

typedef enum
{
    AF0,
    AF1,
    AF2,
    AF3,
    AF4,
    AF5,
    AF6,
    AF7,
    AF8,
    AF9,
    AF10,
    AF11,
    AF12,
    AF13,
    AF14,
    AF15,
}ALT_FUNC;

/*------------------------------ FUNCTIONS --------------------------------*/

/**
 * @brief description : Set the mode of a GPIO pin (Input, Output, Analog, Alt).
 * @parameters :
 *      @param1 : Copy_uddtPort  : The port (PORTA, PORTB, PORTC).
 *      @param2 : Copy_uddtPin   : The pin number (PIN0 → PIN15).
 *      @param3 : Copy_uddtMode  : Desired mode (INPUT, OUTPUT, etc.).
 * @return value  void  : No return.
 */
void GPIO_voidSetMode(PORTS Copy_uddtPort, PINS Copy_uddtPin, MODES Copy_uddtMode);

/**
 * @brief description : Configure output type and speed of a GPIO pin.
 * @parameters :
 *      @param1 : Copy_uddtPort  : The port (PORTA, PORTB, PORTC).
 *      @param2 : Copy_uddtPin   : The pin number.
 *      @param3 : Copy_uddtType  : Output type (PUSH_PULL, OPEN_DRAIN).
 *      @param4 : Copy_uddtSpeed : Output speed (LOW, MED, HIGH, VHIGH).
 * @return value  void  : No return.
 */
void GPIO_voidSetOutputConfig(PORTS Copy_uddtPort, PINS Copy_uddtPin, OUT_TYPE Copy_uddtType, SPEED Copy_uddtSpeed);

/**
 * @brief description : Set the logical value of a GPIO pin.
 * @parameters :
 *      @param1 : Copy_uddtPort  : The port.
 *      @param2 : Copy_uddtPin   : The pin number.
 *      @param3 : Copy_uddtValue : PIN_LOW or PIN_HIGH.
 * @return value  void  : No return.
 */
void GPIO_voidSetPinValue(PORTS Copy_uddtPort, PINS Copy_uddtPin, VALUE Copy_uddtValue);

/**
 * @brief description : Set the logical value of a GPIO pin atomically.
 * @parameters :
 *      @param1 : Copy_uddtPort  : The port.
 *      @param2 : Copy_uddtPin   : The pin number.
 *      @param3 : Copy_uddtValue : PIN_LOW or PIN_HIGH.
 * @return value  void  : No return.
 */
void GPIO_voidSetAtomicPinValue(PORTS Copy_uddtPort, PINS Copy_uddtPin, VALUE Copy_uddtValue);

/**
 * @brief description : Configure the input mode of a GPIO pin (Pull-up, Pull-down, Floating).
 * @parameters :
 *      @param1 : Copy_uddtPort     : The port.
 *      @param2 : Copy_uddtPin      : The pin number.
 *      @param3 : Copy_uddtInputMode: Input type.
 * @return value  void  : No return.
 */
void GPIO_voidSetInputConfig(PORTS Copy_uddtPort, PINS Copy_uddtPin, INP_TYPE Copy_uddtInputMode);

/**
 * @brief description : Read the logical value from a GPIO pin.
 * @parameters :
 *      @param1 : Copy_uddtPort : The port.
 *      @param2 : Copy_uddtPin  : The pin number.
 * @return value  u8  : PIN_LOW (0) or PIN_HIGH (1).
 */
u8 GPIO_u8GetPinValue(PORTS Copy_uddtPort, PINS Copy_uddtPin);

/**
 * @brief description : Configure the alternative function of a GPIO pin.
 * @parameters :
 *      @param1 : Copy_uddtPort     : The port.
 *      @param2 : Copy_uddtPin      : The pin number.
 *      @param3 : Copy_uddtAltFunc  : Alternative function (AF0 → AF15).
 * @return value  void  : No return.
 */
void GPIO_voidSetAlternativeConfig(PORTS Copy_uddtPort, PINS Copy_uddtPin, ALT_FUNC Copy_uddtAltFunc);

#endif /* GPIO_INTERFACE_H_ */
