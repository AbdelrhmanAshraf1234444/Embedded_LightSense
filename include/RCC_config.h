/*--------------------------------------------------------------------------*/
/*                      RCC Driver - Configuration File                     */
/*--------------------------------------------------------------------------*/

/*--------------------------------------------------------------------------*/
/*  Author      : Abdelrahman Ashraf Gomaa                                  */
/*  Specialty   : Embedded Systems                                          */
/*  File Name   : RCC_config.h                                              */
/*  Description : This file contains the user configuration options for     */
/*                selecting the system clock source and HSE oscillator type */
/*                in the RCC driver of STM32F401CCU6.                       */
/*  Date        : Aug 13, 2025                                              */
/*  Version     : 1.0                                                       */
/*  LinkedIn    : https://www.linkedin.com/in/abdelrhman-ashraf-601406316/  */
/*--------------------------------------------------------------------------*/

#ifndef RCC_CONFIG_H_
#define RCC_CONFIG_H_

/*-------------------------- System Clock Source ---------------------------*/
/*
 * Options:
 *      1- HSI_CLOCK
 *      2- HSE_CLOCK
 */
#define RCC_SYSTEM_CLOCK      HSI_CLOCK

/*-------------------------- HSE Oscillator Type ---------------------------*/
/*
 * Options:
 *      1- RCC_CLOCK        (Crystal / Resonator)
 *      2- MECHANICAL_CLOCK (External user clock signal)
 */
#define HSE_OSC_CLOCK         MECHANICAL_CLOCK

#endif /* RCC_CONFIG_H_ */
