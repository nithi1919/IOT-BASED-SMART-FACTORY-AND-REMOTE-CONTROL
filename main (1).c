#include "lcd.h"
#include "uart.h"
#include<string.h>

#define led1 1<<20
#define motor 1<<21


int main()
{
		unsigned char s=0;
	    IODIR0|=led1|motor;
		IOSET0 = led1;
		IOCLR0 = motor;
        


		LCD_INIT();

		UART_INIT();
		LCD_COMMAND(0x80);
		LCD_SCROLL("SMART FACTORY AUTOMATION REMOTE MOTOR CONTROL");
		

		LCD_COMMAND(0x01);
		LCD_STRING("WAITING FOR ESP");

 while(1)
 {
 	if(s==0)
	{
		UART_RX_STR();
		s=1;
	}
	else if(s==1)
	{

    
 
                if(strcmp(note,"LEDON")==0)
                {
                        IOCLR0 =led1;
						LCD_COMMAND(0x01);
						LCD_COMMAND(0x80);
						LCD_STRING("LED ON");
						//UART0_STRING((char *)a);
						s=0;

                }

				else if(strcmp(note,"LEDOFF")==0)
                {
                        IOSET0 =led1;
						LCD_COMMAND(0x01);
						LCD_COMMAND(0x80);
						LCD_STRING("LED OFF");
						//UART0_STRING((char *)a);
						s=0;

                }

				else if(strcmp(note,"MOTORON")==0)
                {
                        IOSET0 = motor;
						LCD_COMMAND(0x01);
						LCD_STRING("MOTOR ON");
						//UART0_STRING((char *)a);
						s=0;


                }

				else if (strcmp(note,"MOTOROFF")==0)
                {
                        IOCLR0 =motor;
						LCD_COMMAND(0x01);
						LCD_COMMAND(0x80);
						LCD_STRING("MOTOR OFF");
						//UART0_STRING((char *)a);
						s=0;

                }
				}
			}
	}
				


