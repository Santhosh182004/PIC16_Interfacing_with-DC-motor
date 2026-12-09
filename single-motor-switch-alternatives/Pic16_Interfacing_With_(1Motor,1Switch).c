// Program 3: PIC16 Interfacing with (1 Motor + 1 Switch)

#if 1
// Approach 1: Input pins usage for ON and OFF of motors
#include<pic.h>

// Macros mapping for motor1 control pins and switch
#define in1 RC0
#define in2 RC1
#define en1 RC2

#define SW RD1

void main()
{
// Configuring all pins from portC as output port pins
 TRISC = 0X00;

//Enabling motor1 on
  en1 = 1;

  while(1)
  {
    if(SW==0)  //(Switch Pressed(Pull up logic)
    {
      // forward
      in1 = 1;
      in2 = 0;
    }

     else
     {
     // Off stop (or) Stop
      in1 = 0;
      in2 = 0;
     }
  }
}  


#else
// Approach 2: Enable pin usage for motor on and OFF for motor
#include<pic.h>

#define in1 RC0
#define in2 RC1
#define en1 RC2


#define SW RD1

void main()
{
 
// Configuring all pins from portC as output port
 TRISC = 0X00;

//Enabling motor1 on
  en1 = 1;

  while(1)
  {
    if(SW==0)  //(Switch Pressed(Pull up logic)
    {
      en1= 1; // enabling motor on
      // forward
      in1 = 1;
      in2 = 0;
    }

     else
     {
     en1 = 0; // Enabling motor off
      
     }
  }
}  
#endif
