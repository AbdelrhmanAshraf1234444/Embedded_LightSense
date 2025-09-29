/*--------------------------------------------------------------------------*/
/*                          EXTI Driver - Program File                      */
/*--------------------------------------------------------------------------*/
/*  Author      : Eng Abd Elrhman                                           */
/*  File Name   : EXTI_program.c                                            */
/*  Description : Implementation of EXTI driver functions for STM32F4       */
/*  Date        : 18/08/2025                                                */
/*  Version     : 1.0                                                       */
/*--------------------------------------------------------------------------*/

#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "EXTI_interface.h"
#include "EXTI_private.h"
#include "EXTI_config.h"

/*-------------------------------------------------------------------------*/
/*                         Global Callback Pointer                         */
/*-------------------------------------------------------------------------*/
/* Array of function pointers to store user callbacks for each EXTI line   */
void (*EXTI_pvCallBack[16])(void) = {NULL};

/*-------------------------------------------------------------------------*/
/*                           Functions Implementation                      */
/*-------------------------------------------------------------------------*/

/**
* @brief Enable interrupt on the given EXTI line.
* @param Copy_uddtline : EXTI line number.
*/
void EXTI_voidEnable(EXTI_line Copy_uddtline)
{
  EXTI_reg->EXTI_IMR |= (1<<Copy_uddtline);
}

/**
* @brief Disable interrupt on the given EXTI line.
* @param Copy_uddtline : EXTI line number.
*/
void EXTI_voidDisable(EXTI_line Copy_uddtline)
{
  EXTI_reg->EXTI_IMR &= ~(1<<Copy_uddtline);
}

/**
* @brief Configure which GPIO port is connected to a specific EXTI line.
* @param Copy_uddtline : EXTI line number.
* @param Copy_uddtPort : GPIO port (A, B, C, ...).
*/
void EXTI_voidSetInterruptPort(EXTI_line Copy_uddtline ,EXTI_port Copy_uddtPort )
{
  SYSCFG->SYSCFG_EXTICR[Copy_uddtline/FUNC_DIV] &= ~ (FUNC_MUS << (FUNC_MUL*(Copy_uddtline % FUNC_DIV))) ;
  SYSCFG->SYSCFG_EXTICR[Copy_uddtline/FUNC_DIV] |= (Copy_uddtPort << (FUNC_MUL*(Copy_uddtline % FUNC_DIV))) ;
}

/**
* @brief Configure trigger mode for the EXTI line.
* @param Copy_uddtline : EXTI line number.
* @param Copy_uddtMode : Rising, Falling, or On-Change.
*/
void EXTI_voidSetTrigger(EXTI_line Copy_uddtline,EXTI_mode Copy_uddtMode)
{
  switch(Copy_uddtMode)
  {
	  case  EXTI_RISING :
	  EXTI_reg->EXTI_RTSR |= (1<<Copy_uddtline);
	  EXTI_reg->EXTI_FTSR &= ~(1<<Copy_uddtline);
	  break ;

	   case  EXTI_FALLING :
		EXTI_reg->EXTI_RTSR &= ~(1<<Copy_uddtline);
		EXTI_reg->EXTI_FTSR |= (1<<Copy_uddtline);
			break ;

	   case  EXTI_ON_CAHNGE :
		EXTI_reg->EXTI_RTSR |= (1<<Copy_uddtline);
		EXTI_reg->EXTI_FTSR |= (1<<Copy_uddtline);
			break ;

  }
}

/**
* @brief Register a user callback function for a specific EXTI line.
* @param Copy_uddtLine    : EXTI line number.
* @param Copy_pvCallBack  : Pointer to function to be called on interrupt.
* @return Error state: OK if success, NULL_POINTER if function is NULL.
*/
u8 EXTI_u8CallBack(EXTI_line Copy_uddtLine ,void(*Copy_pvCallBack)(void))
{
  u8 Local_u8ErrorState = OK ;

  if(Copy_pvCallBack != NULL)
  {
	EXTI_pvCallBack[Copy_uddtLine] = Copy_pvCallBack ;
  }
  else
  {
	Local_u8ErrorState = NULL_POINTER ;
  }

  return Local_u8ErrorState ;
 }

/*-------------------------------------------------------------------------*/
/*                           Interrupt Handlers                            */
/*-------------------------------------------------------------------------*/

/*
 * @brief Interrupt handler for EXTI Line 0.
 */
void EXTI0_IRQHandler(void)
{
  if(EXTI_pvCallBack[EXTI_LINE0] != NULL)
  {
	EXTI_pvCallBack[EXTI_LINE0]();
	/* Clear flag */
	EXTI_reg->EXTI_PR |= (1<<EXTI_LINE0);
  }
}

/*
 * @brief Interrupt handler for EXTI Line 1.
 */
void EXTI1_IRQHandler(void)
{
  if(EXTI_pvCallBack[EXTI_LINE1] != NULL)
  {
	EXTI_pvCallBack[EXTI_LINE1]();
	/* Clear flag */
	EXTI_reg->EXTI_PR |= (1<<EXTI_LINE1);
  }
}

/**
 * @brief Interrupt handler for EXTI Line 2.
 */
void EXTI2_IRQHandler(void)
{
  if(EXTI_pvCallBack[EXTI_LINE2] != NULL)
  {
	EXTI_pvCallBack[EXTI_LINE2]();
	/* Clear flag */
	EXTI_reg->EXTI_PR |= (1<<EXTI_LINE2);
  }
}
