#include<lpc21xx.h>
#include "delay.h"

#define data_pins (0xf)<<14
#define rs 1<<10
#define e 1<<11

void delay(int ms)
{
	T0PR=15000-1;
	T0TCR=0X00;
	T0TCR=0X01;
	while(T0TC<ms);
	T0TCR=0X03;
	T0TCR=0X01;
}

void LCD_INIT(void);
void LCD_COMMAND(unsigned char);
void LCD_DATA(unsigned char);
void LCD_FLOAT(float);
void LCD_INTEG(int );
void LCD_STRING(char*);
void STRING(unsigned char *);
void LCD_SCROLL(char *);

void LCD_INIT(void)
{
	IODIR0 |= data_pins |rs |e;
	LCD_COMMAND(0x01);
	LCD_COMMAND(0x02);
	LCD_COMMAND(0x0c);
	LCD_COMMAND(0x28);
}

void LCD_COMMAND(unsigned char cmd)
{
	IOCLR0 |=data_pins;
	IOSET0 |=((cmd>>4)& 0X0F)<<14;
	IOCLR0 |=rs;
	IOSET0 |=e;
	delay(2);
	IOCLR0|= e;

	IOCLR0 |=data_pins;
	IOSET0 =(cmd&(0x0f))<<14;
	IOCLR0 =rs;
	IOSET0 =e;
	delay(2);
	IOCLR0= e;
}

void LCD_DATA(unsigned char datas)
{
	IOCLR0 =data_pins;
	IOSET0 =((datas>>4 )& 0X0F)<<14;
	IOSET0 =rs;
	IOSET0 =e;
	delay(2);
	IOCLR0= e;

	IOCLR0 =data_pins;
	IOSET0 =(datas&(0x0f))<<14;
	IOSET0 =rs;
	IOSET0 =e;
	delay(2);
	IOCLR0= e;
}

void LCD_FLOAT(float f)
{
	int x=f;

	LCD_DATA((x%10)+48);
	x=f*100;
	LCD_DATA('.');
	LCD_DATA(((x/10)%10)+48);
	LCD_DATA((x%10)+48);
}

void STRING(unsigned char *s)
{
	while(*s)
	{
		LCD_DATA(*s++);
	}
}

void LCD_INTEGER(int ch1)
{
	LCD_DATA(((ch1/100)%10)+48);
	LCD_DATA(((ch1%100)/10)+48);
	LCD_DATA((ch1%10)+48);
}

void LCD_STRING(char*s)
{
	while(*s)
	{
		LCD_DATA(*s++);
	}
}

void LCD_SCROLL(char *s) 
{
	int len = 0, i, j;

	while(s[len] != '\0') 
	len++;

	for (i= 0; i <= len; i++) 
	{
		LCD_COMMAND(0x80);

		for (j= 0; j < 16; j++) 
		{
			if ((i + j) < len)
				LCD_DATA(s[i + j]);
			else
				LCD_DATA(' ');
		}
		delay(300);
	}
}
