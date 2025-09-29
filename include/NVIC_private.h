/****************************************************************************/
/*	Author		: Abdelrhman Ashraf											*/
/*	File Name	: NVIC_private.h											*/
/*	Description	: This file contains the private definitions, base			*/
/*				  addresses, macros, and register mappings for the NVIC		*/
/*				  (Nested Vectored Interrupt Controller).					*/
/*				  It should only be included in the NVIC driver files.		*/
/*	Date		: Aug 15, 2025												*/
/*	Version		: 1.0														*/
/*	LinkedIn	: https://www.linkedin.com/in/abdelrhman-ashraf-601406316/	*/
/****************************************************************************/

#ifndef NVIC_PRIVATE_H_
#define NVIC_PRIVATE_H_

/*________________ NVIC BASE ADDRESS _________________*/
#define NVIC_BASE_ADDRESS	0xE000E100

/**
 * @struct NVIC_t
 * @brief Structure mapping for NVIC registers.
 * 
 * - NVIC_ISER : Interrupt Set-Enable Registers (enable IRQs)
 * - NVIC_ICER : Interrupt Clear-Enable Registers (disable IRQs)
 * - NVIC_ISPR : Interrupt Set-Pending Registers
 * - NVIC_ICPR : Interrupt Clear-Pending Registers
 * - NVIC_IABR : Interrupt Active Bit Registers
 * - NVIC_IPR  : Interrupt Priority Registers
 * - NVIC_STIR : Software Trigger Interrupt Register
 */
typedef struct
{
	u32 NVIC_ISER[8];      /* Interrupt Set-Enable Registers */
	u32 Reserved0[24];     /* Reserved space */

	u32 NVIC_ICER[8];      /* Interrupt Clear-Enable Registers */
	u32 Reserved1[24];     /* Reserved space */

	u32 NVIC_ISPR[8];      /* Interrupt Set-Pending Registers */
	u32 Reserved2[24];     /* Reserved space */

	u32 NVIC_ICPR[8];      /* Interrupt Clear-Pending Registers */
	u32 Reserved3[24];     /* Reserved space */

	u32 NVIC_IABR[8];      /* Interrupt Active Bit Registers */
	u32 Reserved4[56];     /* Reserved space */

	u8  NVIC_IPR[240];     /* Interrupt Priority Registers */
	u32 Reserved5[580];    /* Reserved space */

	u8  NVIC_STIR[240];    /* Software Trigger Interrupt Register */
}NVIC_t;

/* NVIC pointer definition for accessing registers */
#define NVIC	((volatile NVIC_t*)NVIC_BASE_ADDRESS)

/*________________ SCB (System Control Block) Registers _________________*/

/* Application Interrupt and Reset Control Register (AIRCR) */
#define SCB_AIRCR	*((volatile u32*)0xE000ED0C)

/*________________ Helper Macros _________________*/

#define REG_DIV		32			/* Used for dividing bit positions across registers */
#define VECT_KEY	0x05FA0000	/* Key for writing into SCB_AIRCR register */

#endif /* NVIC_PRIVATE_H_ */
