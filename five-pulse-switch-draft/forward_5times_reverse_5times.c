// Program 5: Two Motor & Two Switch (1st Motor forward 5 times and 2nd Motor reverse 5 times)

/*#include <pic.h>
#define _XTAL_FREQ 20000000

#define in1 RC0
#define in2 RC1
#define en1 RC2


#define in3 RC5
#define in4 RC6
#define en2 RC4

#define SW1 RD1
#define SW2 RD5

void main()
{
  int i;
  TRISC = 0X00; // Here all ports from portC configured as output port pins
  
  // Here D1 and D5 pins from portD are configured as input port pins
  TRISD1 = 1;  
  TRISD5 = 1;
  
  en1=1; en2=1;

  while(1)
  {
    if(SW1 == 0)
    {
       for(i=0; i<5;i++)
        { 
           // Forward rotation of motor1
           in1 = 1;
           in2 = 0;
           __delay_ms(5000);  // delay for 5 secs
           
           // Stop
           in1 = 0;
           in2 = 0;
           __delay_ms(5000);  // delay for 5 secs
        }
        while(SW1==0);  // Wait until switch1 release
    }
    else
    {  
        in1 = 0;
        in2 = 0;
    }  
     
    if(SW2 == 0)
    {
       for(i=0; i<5;i++)
        { 
           // Reverse rotation of motor2
           in3 = 0;
           in4 = 1;
           __delay_ms(5000);  // delay for 5 secs
           
           // Stop
           in3 = 0;
           in4 = 0;
           __delay_ms(5000);  // delay for 5 secs
        }
        while(SW2==0);  // Wait until switch2 release
    }
    else
    {  
        in3 = 0;
        in4 = 0;
    } 
  }  
}  */



