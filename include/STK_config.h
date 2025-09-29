/*--------------------------------------------------------------------------*/
/*                      SysTick Timer (STK) - Config File                   */
/*--------------------------------------------------------------------------*/

/*--------------------------------------------------------------------------*/
/*  Author      : Abdelrahman Ashraf Gomaa                                  */
/*  Specialty   : Embedded Systems                                          */
/*  File Name   : STK_config.h                                              */
/*  Description : This file contains user configuration options for the     */
/*                SysTick Timer (STK) driver such as clock source.          */
/*  Date        : Aug 19, 2025                                              */
/*  Version     : 1.0                                                       */
/*  LinkedIn    : https://www.linkedin.com/in/abdelrhman-ashraf-601406316/  */
/*--------------------------------------------------------------------------*/

#ifndef STK_CONFIG_H_
#define STK_CONFIG_H_

/*-------------------------- Clock Source Selection -------------------------*/
/*
 * Choose one of the following options:
 *    1- STK_CLK_AHB
 *    2- STK_CLK_AHB_DIV_8
 */
#define STK_CLK_SOURCE    STK_CLK_AHB_DIV_8

#endif /* STK_CONFIG_H_ */
