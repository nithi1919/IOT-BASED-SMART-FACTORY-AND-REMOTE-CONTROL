#include<LPC21xx.h>
#include "uart.h"

char note[UART_BUFFER_SIZE];

void UART_INIT(void)
{
    PINSEL0 = (PINSEL0 & ~0x0F) | 0x05;

    U0LCR = 0x83;       // 8-bit data, enable DLAB
    U0DLL = 97;
    U0LCR = 0x03;       // 8-bit data, disable DLAB
}

void UART_TX(unsigned char ch)
{
    while((U0LSR & (1<<5)) == 0);

    U0THR = ch;
}

unsigned char UART_RX(void)
{
    while((U0LSR & 1) == 0);

    return U0RBR;
}

void UART_RX_STR(void)
{
    unsigned int i = 0;
    unsigned char ch;

	while(1)
	{
        ch = UART_RX();

		

        if(ch == '\r' || ch == '\n')
        {
            if(i == 0)
                continue;

            break;
        }

        if(i < UART_BUFFER_SIZE - 1)
        {
            note[i] = ch;
            i++;
        }
    }

    note[i] = '\0';
	


	
}
