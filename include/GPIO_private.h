/*--------------------------------------------------------------------------*/
/*                      GPIO Driver - Private Header File                   */
/*--------------------------------------------------------------------------*/

/*--------------------------------------------------------------------------*/
/*  Author      : Abdelrahman Ashraf Gomaa                                  */
/*  Specialty   : Embedded Systems                                          */
/*  File Name   : GPIO_private.h                                            */
/*  Description : This file contains the private macros, base addresses,    */
/*                and register definitions for the GPIO peripheral of the   */
/*                STM32F401CCU6. It should only be included in the driver   */
/*                source file (GPIO_program.c) and not in application code. */
/*  Date        : Sep 27, 2025                                              */
/*  Version     : 1.0                                                       */
/*  LinkedIn    : https://www.linkedin.com/in/abdelrhman-ashraf-601406316/  */
/*--------------------------------------------------------------------------*/

#ifndef GPIO_PRIVATE_H_
#define GPIO_PRIVATE_H_

/*-------------------------- Base Addresses -------------------------------*/
#define GPIOA_BASS_ADDRESS   0x40020000UL
#define GPIOB_BASS_ADDRESS   0x40020400UL
#define GPIOC_BASS_ADDRESS   0x40020800UL

/*------------------------ GPIO Register Mapping --------------------------*/
typedef struct
{
    u32 GPIO_MODER;    /* Mode register                (offset 0x00) */
    u32 GPIO_OTYPER;   /* Output type register         (offset 0x04) */
    u32 GPIO_OSPEEDR;  /* Output speed register        (offset 0x08) */
    u32 GPIO_PUPDR;    /* Pull-up/pull-down register   (offset 0x0C) */
    u32 GPIO_IDR;      /* Input data register          (offset 0x10) */
    u32 GPIO_ODR;      /* Output data register         (offset 0x14) */
    u32 GPIO_BSRR;     /* Bit set/reset register       (offset 0x18) */
    u32 GPIO_LCKR;     /* Configuration lock register  (offset 0x1C) */
    u32 GPIO_AFRL;     /* Alternate function low reg   (offset 0x20) */
    u32 GPIO_AFRH;     /* Alternate function high reg  (offset 0x24) */
} GPIO_t;

/*------------------------- Peripheral Instances --------------------------*/
#define GPIOA   ((volatile GPIO_t*)GPIOA_BASS_ADDRESS)
#define GPIOB   ((volatile GPIO_t*)GPIOB_BASS_ADDRESS)
#define GPIOC   ((volatile GPIO_t*)GPIOC_BASS_ADDRESS)

/*----------------------------- Bit Masks ---------------------------------*/
#define GPIO_MASK        3U   /* Mask for mode/speed/pupd (2 bits per pin) */
#define ALT_FUNC_MASK    15U  /* Mask for alternate func (4 bits per pin) */

#endif /* GPIO_PRIVATE_H_ */
