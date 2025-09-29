/****************************************************************************/
/*	Author		: Abdelrhman Ashraf											*/
/*	File Name	: NVIC_interface.h											*/
/*	Description	: This file contains the public interface for the NVIC		*/
/*				  (Nested Vectored Interrupt Controller) driver. It defines	*/
/*				  enums and function prototypes for managing interrupt		*/
/*				  enabling, disabling, priority grouping, and flags.		*/
/*	Date		: Aug 15, 2025												*/
/*	Version		: 1.0														*/
/*	LinkedIn	: https://www.linkedin.com/in/abdelrhman-ashraf-601406316/	*/
/****************************************************************************/

#ifndef NVIC_INTERFACE_H_
#define NVIC_INTERFACE_H_

/**
 * @enum Group_t
 * @brief Enumeration for NVIC priority grouping modes.
 * 
 * - GROUP16_SUB_0 : 16 groups, 0 subgroups
 * - GROUP8_SUB_2  : 8 groups, 2 subgroups
 * - GROUP4_SUB_4  : 4 groups, 4 subgroups
 * - GROUP2_SUB_8  : 2 groups, 8 subgroups
 * - GROUP0_SUB_16 : 0 groups, 16 subgroups
 */
typedef enum
{
	GROUP16_SUB_0 = 3 ,
	GROUP8_SUB_2,
	GROUP4_SUB_4,
	GROUP2_SUB_8,
	GROUP0_SUB_16
}Group_t;

/*________________ NVIC CONTROL INTERRUPT PERIPHERAL _________________*/

/**
 * @brief Enable interrupt for given position.
 * @param Copy_u8Position : Interrupt position (IRQ number).
 */
void NVIC_voidEnable(u8 Copy_u8Position);

/**
 * @brief Disable interrupt for given position.
 * @param Copy_u8Position : Interrupt position (IRQ number).
 */
void NVIC_voidDisbale(u8 Copy_u8Position);

/*________________ PENDING FLAG CONTROL _____________________*/

/**
 * @brief Set pending flag for given interrupt.
 * @param Copy_u8Position : Interrupt position (IRQ number).
 */
void NVIC_voidSetPendingFlag(u8 Copy_u8Position);

/**
 * @brief Clear pending flag for given interrupt.
 * @param Copy_u8Position : Interrupt position (IRQ number).
 */
void NVIC_voidClearPendingFlag(u8 Copy_u8Position);

/**
 * @brief Read active state of given interrupt.
 * @param  Copy_u8Position : Interrupt position (IRQ number).
 * @return u8              : Active state (1 = active, 0 = inactive).
 */
u8 NVIC_u8ReadingActiveState(u8 Copy_u8Position);

/**
 * @brief Set priority grouping mode.
 * @param Copy_uddtGroupMode : Priority grouping mode (Group_t).
 */
void NVIC_voidSetGroupMode(Group_t Copy_uddtGroupMode);

/**
 * @brief Set interrupt priority.
 * @param Copy_u8Position : Interrupt position (IRQ number).
 * @param Copy_u8Group    : Group priority value.
 * @param Copy_u8SubGroup : Subgroup priority value.
 */
void NVIC_voidSetInterruptPriority(u8 Copy_u8Position ,u8 Copy_u8Group ,u8 Copy_u8SubGroup);

#endif /* NVIC_INTERFACE_H_ */
