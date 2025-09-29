/*--------------------------------------------------------------------------*/
/*                      RCC Driver - Interface Header File                  */
/*--------------------------------------------------------------------------*/

/*--------------------------------------------------------------------------*/
/*  Author      : Abdelrahman Ashraf Gomaa                                  */
/*  Specialty   : Embedded Systems                                          */
/*  File Name   : RCC_interface.h                                           */
/*  Description : This file contains the public macros, data types, and     */
/*                function prototypes for the RCC driver of STM32F401CCU6.  */
/*                It provides interfaces to initialize the system clock     */
/*                and enable/disable peripheral clocks on different buses.  */
/*  Date        : Sep 27, 2025                                              */
/*  Version     : 1.0                                                       */
/*  LinkedIn    : https://www.linkedin.com/in/abdelrhman-ashraf-601406316/  */
/*--------------------------------------------------------------------------*/

#ifndef RCC_INTERFACE_H_
#define RCC_INTERFACE_H_

/*-------------------------- System Clock ----------------------------------*/
void RCC_voidInitSysClock(void);

/*-------------------------- AHB1 Bus Peripherals --------------------------*/
#define RCC_GPIOA      0
#define RCC_GPIOB      1
#define RCC_GPIOC      2
#define RCC_DMA1       21
#define RCC_DMA2       22

/*-------------------------- AHB2 Bus Peripherals --------------------------*/
/* (Add AHB2 peripherals if needed) */

/*-------------------------- APB1 Bus Peripherals --------------------------*/
#define RCC_TIM2       0
#define RCC_TIM3       1
#define RCC_TIM4       2
#define RCC_TIM5       3
#define RCC_WWDG       11
#define RCC_SPI2       14
#define RCC_SPI3       15
#define RCC_USART2     17
#define RCC_I2C1       21
#define RCC_I2C2       22
#define RCC_I2C3       23

/*-------------------------- APB2 Bus Peripherals --------------------------*/
#define RCC_TIM1       0
#define RCC_USART1     4
#define RCC_USART6     5
#define RCC_ADC1       8
#define RCC_SDIO       11
#define RCC_SPI1       12
#define RCC_SPI4       13
#define RCC_SYSCFG     14
#define RCC_TIM9       16
#define RCC_TIM10      17
#define RCC_TIM11      18

/*-------------------------- Bus Types Enum --------------------------------*/
typedef enum
{
    AHB1_BUS = 0,
    AHB2_BUS,
    APB1_BUS,
    APB2_BUS
} System_BUS;

/*-------------------------- Function Prototypes ---------------------------*/
/**
 * @brief Initializes the system clock according to the configuration.
 */
void RCC_voidInitSysClock(void);

/**
 * @brief Enables the clock for a specific peripheral on a given bus.
 * 
 * @param Copy_uddtBusId   : Bus type (AHB1, AHB2, APB1, APB2).
 * @param Copy_u8PreId     : Peripheral ID within the selected bus.
 */
void RCC_voidEnableClock(System_BUS Copy_uddtBusId, u8 Copy_u8PreId);

/**
 * @brief Disables the clock for a specific peripheral on a given bus.
 * 
 * @param Copy_uddtBusId   : Bus type (AHB1, AHB2, APB1, APB2).
 * @param Copy_u8PreId     : Peripheral ID within the selected bus.
 */
void RCC_voidDisableClock(System_BUS Copy_uddtBusId, u8 Copy_u8PreId);

#endif /* RCC_INTERFACE_H_ */

