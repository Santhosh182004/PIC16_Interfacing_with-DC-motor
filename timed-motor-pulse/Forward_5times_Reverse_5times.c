// Program 5: Two Motors running Without Using Two Switches (1st Motor forward 5 times and 2nd Motor reverse 5 times)

/*
Variation 1 — Time-Based Motor Rotation (Single Run)
- Motor 1 forward, Motor 2 reverse.
- Motor ON duration-ai delay moolama control pannuvom.
- i < 1 — sequence oru thadavai mattum execute aagum.
- Example: calibrated 2500 ms delay-la blue rotor approximately 5 rotations.


// Program 5A: Two DC Motors — Single Timed Operation Without Switch*/

#include <pic.h>
#define _XTAL_FREQ 20000000

#define in1 RC0
#define in2 RC1
#define en1 RC2


#define in3 RC5
#define in4 RC6
#define en2 RC4

void main()
{
  
  TRISC = 0X00; // Here all ports from portC configured as output port pins
  
  
  en1=1; en2=1;

    unsigned int i;

    for(i=0; i<1; i++)
    {
       en1 = 1;
       en2 = 1;
     
       in1 = 1;  in2 = 0;
       in3 = 0;  in4 = 1;

       __delay_ms(2500);

       en1 = 0; en2 = 0;
       __delay_ms(2500); 
      
  } 
  
  while(1); // Freeze execution of entire program so motor stops completely 
 } 



/*
Variation 2 — Repeated Motor Operation (5 Cycles)
- Motor 1 forward, Motor 2 reverse.
- i < 5 — ON/OFF sequence 5 thadavai repeat aagum.
- Ovvoru cycle-layum calibrated delay use pannuvom.
- Idhu total-a 5 physical rotations-nu guarantee illa.


// Program 5B: Two DC Motors — Five Repeated ON/OFF Cycles Without Switch*/
/*#include <pic.h>
#define _XTAL_FREQ 20000000

#define in1 RC0
#define in2 RC1
#define en1 RC2


#define in3 RC5
#define in4 RC6
#define en2 RC4

void main()
{
  
  TRISC = 0X00; // Here all ports from PORTC configured as output port pins
  
  
  en1=1; en2=1;

    unsigned int i;

    for(i=0; i<5; i++)
    {
       en1 = 1;
       en2 = 1;
     
       in1 = 1;  in2 = 0;
       in3 = 0;  in4 = 1;

       __delay_ms(2500);

       en1 = 0; en2 = 0;
       __delay_ms(2500); 
      
  } 
  
  while(1); // Freeze execution of entire program, so motor stops completely 
 } */

