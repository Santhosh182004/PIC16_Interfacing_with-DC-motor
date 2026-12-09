//Program 1:   DC Motor Interfacing with PIC16
// Motor 1 -----> Forward direction
// Motor 2 -----> Reverse direction

#include<pic.h>

//Macros mapping of  Motor 1 connections 
#define in1 RC0
#define in2 RC1
#define en1 RC2	

//Macros mapping of  Motor 2 connections 
#define in3 RC5
#define in4 RC6
#define en2 RC4


void main()
{
  // Here setting all pins in port c as ouput port and here in tris 0---> ouput port and 1 ---> input port
  TRISC = 0X00;   // or Indiviual pins // TRISC0 = TRISC1 = TRISC4 = TRISC5 = TRISC2 = TRISC6 = 0;

  // Enable both motors on
  en1 = 1;
  en2 = 1;
  
  while(1)
  {
    // Motor 1 ----> Forward
   in1 = 1;
   in2 = 0;
   // Motor 2 ----> Reverse
   in3 = 0;
   in4 = 1;
}
}