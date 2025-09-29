/****************************************************************************/
/*	Author		: Abdelrhman Ashraf											*/
/*	File Name	: NVIC_program.c											*/
/*	Description	: Implementation file for NVIC driver functions.			*/
/*				  Provides APIs for enabling/disabling interrupts,			*/
/*				  setting pending/active flags, configuring group/subgroup	*/
/*				  priority, and assigning priorities for each interrupt.	*/
/*	Date		: Aug 15, 2025												*/
/*	Version		: 1.0														*/
/*	LinkedIn	: https://www.linkedin.com/in/abdelrhman-ashraf-601406316/	*/
/****************************************************************************/

#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "NVIC_interface.h"
#include "NVIC_private.h"
#include "NVIC_config.h"

/* Global variable to store current group mode */
u8 GLB_u8Value = 0 ;

/**
 * @brief Enable a specific interrupt by position.
 * @param Copy_u8Position : Interrupt number (IRQ position).
 */
void NVIC_voidEnable(u8 Copy_u8Position)
{
	NVIC->NVIC_ISER[Copy_u8Position/REG_DIV] |= (1<<(Copy_u8Position%REG_DIV));
}

/**
 * @brief Disable a specific interrupt by position.
 * @param Copy_u8Position : Interrupt number (IRQ position).
 */
void NVIC_voidDisbale(u8 Copy_u8Position)
{
	NVIC->NVIC_ICER[Copy_u8Position/REG_DIV] |= (1<<(Copy_u8Position%REG_DIV));
}

/**
 * @brief Set the pending flag for an interrupt.
 * @param Copy_u8Position : Interrupt number (IRQ position).
 */
void NVIC_voidSetPendingFlag(u8 Copy_u8Position)
{
	NVIC->NVIC_ISPR[Copy_u8Position/REG_DIV] |= (1<<(Copy_u8Position%REG_DIV));
}

/**
 * @brief Clear the pending flag for an interrupt.
 * @param Copy_u8Position : Interrupt number (IRQ position).
 */
void NVIC_voidClearPendingFlag(u8 Copy_u8Position)
{
	NVIC->NVIC_ICPR[Copy_u8Position/REG_DIV] |= (1<<(Copy_u8Position%REG_DIV));
}

/**
 * @brief Read the active state of a specific interrupt.
 * @param Copy_u8Position : Interrupt number (IRQ position).
 * @return u8 : 1 if active, 0 if not active.
 */
u8 NVIC_u8ReadingActiveState(u8 Copy_u8Position)
{
	return GET_BIT(NVIC->NVIC_IABR[Copy_u8Position/REG_DIV],(Copy_u8Position%REG_DIV)) ;
}

/**
 * @brief Set the grouping mode (group/subgroup priority distribution).
 * @param Copy_uddtGroupMode : Grouping configuration (GROUP16_SUB_0 ... GROUP0_SUB_16).
 */
void NVIC_voidSetGroupMode(Group_t Copy_uddtGroupMode)
{
	GLB_u8Value = Copy_uddtGroupMode ;

	u32 Local_u32Value = 0 ;

	Local_u32Value = VECT_KEY | (Copy_uddtGroupMode << 8) ;

	SCB_AIRCR = Local_u32Value ;
}

/**
 * @brief Set priority for a specific interrupt.
 * @param Copy_u8Position : Interrupt number (IRQ position).
 * @param Copy_u8Group    : Group priority value.
 * @param Copy_u8SubGroup : Subgroup priority value.
 */
void NVIC_voidSetInterruptPriority(u8 Copy_u8Position ,u8 Copy_u8Group ,u8 Copy_u8SubGroup)
{
	switch(GLB_u8Value)
	{
		case GROUP16_SUB_0 :
				NVIC->NVIC_IPR[Copy_u8Position] = (Copy_u8Group << 4) ;
				break;

		case GROUP8_SUB_2 :
				NVIC->NVIC_IPR[Copy_u8Position] = ((Copy_u8Group << 5) | (Copy_u8SubGroup << 4)) ;
				break;

		case GROUP4_SUB_4 :
				NVIC->NVIC_IPR[Copy_u8Position] = ((Copy_u8Group << 6) | (Copy_u8SubGroup << 4)) ;
				break;

		case GROUP2_SUB_8:
				NVIC->NVIC_IPR[Copy_u8Position] = ((Copy_u8Group << 7) | (Copy_u8SubGroup << 4)) ;
				break;

		case GROUP0_SUB_16:
				NVIC->NVIC_IPR[Copy_u8Position] = (Copy_u8SubGroup << 4) ;
				break;
	}
}
