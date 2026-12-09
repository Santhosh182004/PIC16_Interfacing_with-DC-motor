// Program 4: PIC16 Interfacing with (2 Motor + 2 Switch)


#include<pic.h>

// Macros mapping for motor1 control pins and switch1
#define in1 RC0
#define in2 RC1
#define en1 RC2

#define SW1 RD1


// Macros mapping for motor2 control pins and switch2
#define in3 RC5
#define in4 RC6
#define en2 RC4

#define SW2 RD5

void main()
{
// Configuring all pins from portC as output port pins
 TRISC = 0X00;

//Enabling motor1 and motor2 on
  en1 = en2 = 1;

  while(1)
  {
    // Motor1 runs forward when switch 1 pressed
    if(SW1==0)  //(Switch Pressed(Pull up logic)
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


     // Motor2 runs reverse when switch 1 pressed
    if(SW2==0)  //(Switch Pressed(Pull up logic)
    {
      // reverse
      in3 = 0;
      in4 = 1;
    }

     else
     {
     // Off stop (or) Stop
      in3 = 0;
      in4 = 0;
     }
  }
}  

