/*  
Write an embedded C program for PIC16F877A microcontroller to 
interface two DC motors using an L293D motor driver, such that 
both motors run in the forward direction for 4 seconds and then 
in the reverse direction for 4 seconds continuously
*/

// Motor1, Motor2--> Both in forward direction with delay
// Motor2, Motor1--> Both in reverse direction with delay


#include <pic.h>
#define _XTAL_FREQ 20000000

// Macros mapping for Motor 1 control pins
#define in1 RC0
#define in2 RC1
#define en1 RC2

//Macros mapping for  Motor 2 control pins
#define in3 RC5
#define in4 RC6
#define en2 RC4

void main()
{
    // Configure PORTC pins as outputs
    TRISC = 0x00;

    // Enable both motor ON
    en1 = 1;
    en2 = 1;

    while(1)
    {
        // Both motors forward direction
        in1 = 1;
        in2 = 0;
        in3 = 1;
        in4 = 0;

        __delay_ms(4000); // 4 seconds delay

        // Both motors reverse direction
        in1 = 0;
        in2 = 1;
        in3 = 0;
        in4 = 1;

        __delay_ms(4000); // 4 seconds delay
    }
}