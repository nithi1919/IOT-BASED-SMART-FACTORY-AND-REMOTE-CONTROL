#ifndef UART_H
#define UART_H

#define UART_BUFFER_SIZE 100

extern char note[UART_BUFFER_SIZE];

void UART_INIT(void);
void UART_TX(unsigned char);
unsigned char UART_RX(void);
void UART_RX_STR(void);

#endif
