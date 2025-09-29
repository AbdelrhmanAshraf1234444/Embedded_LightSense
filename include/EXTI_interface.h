/****************************************************************************/
/*	Author		: Abdelrhman Ashraf											*/
/*	File Name	: EXTI_interface.h											*/
/*	Description	: This file contains the public interface for the EXTI		*/
/*				  (External Interrupt) driver. It defines the enums and		*/
/*				  function prototypes used to configure and control EXTI.	*/
/*	Date		: Aug 18, 2025												*/
/*	Version		: 1.0														*/
/*	LinkedIn	: https://www.linkedin.com/in/abdelrhman-ashraf-601406316/	*/
/****************************************************************************/

#ifndef EXTI_INTERFACE_H_
#define EXTI_INTERFACE_H_

/**
 * @enum EXTI_line
 * @brief Enumeration for EXTI lines (0 to 15).
 */
typedef enum
{
	EXTI_LINE0 = 0 ,
	EXTI_LINE1,
	EXTI_LINE2,
	EXTI_LINE3,
	EXTI_LINE4,
	EXTI_LINE5,
	EXTI_LINE6,
	EXTI_LINE7,
	EXTI_LINE8,
	EXTI_LINE9,
	EXTI_LINE10,
	EXTI_LINE11,
	EXTI_LINE12,
	EXTI_LINE13,
	EXTI_LINE14,
	EXTI_LINE15,

}EXTI_line;

/**
 * @enum EXTI_port
 * @brief Enumeration for ports that can be used as EXTI sources.
 */
typedef enum
{
	EXTI_PORTA,
	EXTI_PORTB,
	EXTI_PORTC,
}EXTI_port;

/**
 * @enum EXTI_mode
 * @brief Enumeration for EXTI trigger modes.
 */
typedef enum
{
	EXTI_RISING,       /**< Trigger on rising edge */
	EXTI_FALLING,      /**< Trigger on falling edge */
	EXTI_ON_CAHNGE,    /**< Trigger on both edges */
}EXTI_mode;


/**
 * @brief  Enable EXTI line.
 * @param  Copy_uddtline : The EXTI line to enable.
 */
void EXTI_voidEnable(EXTI_line Copy_uddtline);

/**
 * @brief  Disable EXTI line.
 * @param  Copy_uddtline : The EXTI line to disable.
 */
void EXTI_voidDisable(EXTI_line Copy_uddtline );

/**
 * @brief  Select the port that will generate EXTI signal.
 * @param  Copy_uddtline : The EXTI line.
 * @param  Copy_uddtPort : The port (A, B, C).
 */
void EXTI_voidSetInterruptPort(EXTI_line Copy_uddtline ,EXTI_port Copy_uddtPort );

/**
 * @brief  Set the trigger mode for EXTI line.
 * @param  Copy_uddtline : The EXTI line.
 * @param  Copy_uddtMode : Trigger mode (Rising, Falling, On Change).
 */
void EXTI_voidSetTrigger(EXTI_line Copy_uddtline,EXTI_mode Copy_uddtMode);

/**
 * @brief  Register a callback function for an EXTI line.
 * @param  Copy_uddtLine    : The EXTI line.
 * @param  Copy_pvCallBack  : Pointer to callback function.
 * @return u8               : Error state (OK or NULL_POINTER).
 */
u8 EXTI_u8CallBack(EXTI_line Copy_uddtLine ,void(*Copy_pvCallBack)(void));


#endif /* EXTI_INTERFACE_H_ */
