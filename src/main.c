/*━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━*/
/*                      Application: ADC Voltage Monitor                    */
/*━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━*/
/*  Author      : Abdelrahman Ashraf Gomaa                                  */
/*  Specialty   : Embedded Systems                                          */
/*  Board       : STM32F401CCU6                                             */
/*  Description : This application reads an analog input voltage from       */
/*                ADC1 (Channel 2 on PA2) and drives an LED indicator on    */
/*                PA0. LED ON if Voltage < Threshold, else OFF.             */
/*  Date        : Sep 28, 2025                                              */
/*  LinkedIn    : https://www.linkedin.com/in/abdelrhman-ashraf-601406316/  */
/*  Version     : 1.0                                                       */
/*━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━*/


/*━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━ Includes ━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━*/
#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "RCC_innterface.h"
#include "GPIO_interface.h"
#include "STK_interface.h"
#include "ADC_interface.h"
#include "TIMER_interface.h"

/*━━━━━━━━━━━━━━━━━━━━━━━━━━━ Defines ━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━*/
#define VREF                3.3f
#define ADC_RESOLUTION      4095.0f
#define VOLTAGE_THRESHOLD   3.0f    /* Volt threshold for LED control */

/*━━━━━━━━━━━━━━━━━━━━━━━━━━━ Prototypes ━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━*/
static void System_Init(void);
static float ADC_ReadVoltage(u8 Copy_u8Channel);
static void LED_Control(float Copy_f32Voltage);

/*━━━━━━━━━━━━━━━━━━━━━━━━━━━ Main Function ━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━*/
int main(void)
{
    /* System Initialization */
    System_Init();

    /* Application Loop */
    while (1)
    {
        /* 1. Read Input Voltage */
        float f32Voltage = ADC_ReadVoltage(2);

        /* 2. Control LED based on Voltage */
        LED_Control(f32Voltage);
    }
}

/*━━━━━━━━━━━━━━━━━━━━━━━━━━ Functions ━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━*/
/**
 * -brief description : Initialize system clock, peripherals and GPIO pins.
 * -return value  void  : No return.
 */
static void System_Init(void)
{
    RCC_voidInitSysClock();

    /* Enable Clocks */
    RCC_voidEnableClock(AHB1_BUS, RCC_GPIOA);
    RCC_voidEnableClock(APB2_BUS, RCC_ADC1);

    /* LED Pin (PA0) */
    GPIO_voidSetMode(PORTA, PIN0, OUTPUT);
    GPIO_voidSetOutputConfig(PORTA, PIN0, PUSH_PULL, LOW_SPEED);

    /* ADC Input Pin (PA2 -> ADC1_IN2) */
    GPIO_voidSetMode(PORTA, PIN2, ANALOG);

    /* Initialize Peripherals */
    STK_voidInit();
    MADC1_voidInit();
}

/**
 * -brief   Reads the analog voltage from a specific ADC channel.
 *
 * This function triggers an ADC conversion on the given channel, retrieves
 * the raw ADC value, and converts it into a corresponding voltage based on
 * the reference voltage (VREF) and ADC resolution.
 *
 * @param[in]  Copy_u8Channel   ADC channel number to read from.
 *
 * @return float                Voltage in Volts corresponding to the input signal.
 */
static float ADC_ReadVoltage(u8 Copy_u8Channel)
{
    /* Read raw ADC value */
    u16 u16ADC_Raw = MADC1_u16ReadChannel(Copy_u8Channel);

    /* Convert to Voltage */
    float f32Voltage = ((float)u16ADC_Raw / ADC_RESOLUTION) * VREF;

    return f32Voltage;
}

/**
 * - brief description : Control LED (ON if below threshold, OFF otherwise).
 * - parameters :
 *      		   - param1   : Copy_f32Voltage  : Current input voltage.
 * - return value  void  : No return.
 */
static void LED_Control(float Copy_f32Voltage)
{
    if (Copy_f32Voltage < VOLTAGE_THRESHOLD)
    {
        GPIO_voidSetPinValue(PORTA, PIN0, PIN_HIGH);
    }
    else
    {
        GPIO_voidSetPinValue(PORTA, PIN0, PIN_LOW);
    }
}



