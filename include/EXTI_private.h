/*
 * EXTI_private.h
 *
 *  Created on: Aug 18, 2025
 *      Author: Eng Abd Elrhman
 */

#ifndef EXTI_PRIVATE_H_
#define EXTI_PRIVATE_H_

#define EXTI_BASE_ADDRESS		0x40013C00
#define SYSCFG_BASE_ADDRESS	    0x40013800


typedef struct
{
	u32 EXTI_IMR ;
	u32 EXTI_EMR;
	u32 EXTI_RTSR;
	u32 EXTI_FTSR;
	u32 EXTI_SWIER;
	u32 EXTI_PR;

}EXTI_t;


typedef struct
{

	u32 SYSCFG_MEMRMP;
	u32 SYSCFG_PMC;
	u32 SYSCFG_EXTICR[4];
	u32 Reserved[2];
	u32 SYSCFG_CMPCR;
}SYSCFG_t;


#define EXTI_reg	((volatile EXTI_t*)EXTI_BASE_ADDRESS)
#define SYSCFG	    ((volatile SYSCFG_t*)SYSCFG_BASE_ADDRESS)


#define FUNC_DIV	4
#define FUNC_MUL	4

#define FUNC_MUS	15

#endif /* EXTI_PRIVATE_H_ */
