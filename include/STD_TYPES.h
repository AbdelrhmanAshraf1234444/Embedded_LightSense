/*--------------------------------------------------------------------------*/
/*                          STD_TYPES - [Library File]                      */
/*--------------------------------------------------------------------------*/

/*--------------------------------------------------------------------------*/
/*  Author      : Abdelrhman Ashraf Gomaa                                   */
/*  Specialty   : Embedded Systems                                          */
/*  File Name   : STD_TYPES.h                                               */
/*  Description : Standard data types and common error/status definitions   */
/*  Date        : 04/09/2024                                                */
/*  Version     : 2.0                                                       */
/*  LOG         : V1.0 -> Initial creation                                  */
/*                V2.0 -> Added signed data types and status codes          */
/*  LinkedIn    : https://www.linkedin.com/in/abdelrhman-ashraf-601406316/  */
/*--------------------------------------------------------------------------*/

#ifndef STD_TYPES_H
#define STD_TYPES_H

/*---------------------------- Unsigned Data Types -------------------------*/
typedef unsigned char        u8;
typedef unsigned short int   u16;
typedef unsigned long int    u32;

/*----------------------------- Signed Data Types --------------------------*/
typedef signed char          s8;
typedef signed short int     s16;
typedef signed long int      s32;

/*---------------------------- Null Definition -----------------------------*/
#define NULL                 0
//#define NULL               ( (void*)0 )   /* Alternative definition */

/*----------------------------- Error Status -------------------------------*/
#define OK                   0
#define NOK                  1
#define NULL_POINTER         2
#define BUSY_FUNC            3

/*-------------------------------------------------------------------------*/

#endif /* STD_TYPES_H */
