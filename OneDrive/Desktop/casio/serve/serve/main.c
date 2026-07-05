/*
 * serve.c
 *
 * Created: 12-06-2026 10:33:26
 * Author : EVLIN
 */ 

#define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>
#include "LCD.h"
#include "pwm.h"
#include "temp.h"

uint16_t a;
int main(void)
{
	DDRB|= (DDB1<<1);
	DDRC&=~(1<<DDC3);
	UCSR0C&=~((1<<UPM01)|(1<<UPM00));
	UCSR0C&=~(1<<UMSEL01);
	UCSR0C&=~(1<<UMSEL00);
	UCSR0C&=~(1<<USBS0);
	UCSR0C|=(1<<UCSZ01);
	UCSR0C|=(1<<UCSZ00);
	UCSR0B|=(1<<TXEN0);
	UBRR0H=0;
	UBRR0L=103;
	pwm0a_config();
	temp1_config();
	servo_angle(a);
	lcd_init();
   while (1)
   {
	    ADCSRA|=(1<<ADSC);
				//lcd_set_cursor(0,0);
				//lcd_print("temp");
				//lcd_set_cursor(1,0);
				//lcd_print_float(v);
		while(ADCSRA&(1<<ADSC));
		uint16_t a=ADC;
		float c=(a*0.0049);
		float v=(c*100);
		lcd_set_cursor(0,0);
		lcd_print("temp");
		lcd_set_cursor(1,0);
		lcd_print_float(v);
		if (v<35.0){
			servo_angle(0);
			_delay_ms(100);
		}
		 else if (v>=35.0 && v<=60){
			servo_angle(90);
		    _delay_ms(100);
			
		}
		else if (v>=60.0 && v<=80){
			servo_angle(180);
			_delay_ms(100);
		}
		else if (v>80.0)
		{
			char str[]="STOP\n";
		for (int i=0;str[i]!='\0';i++){
			UDR0=str[i];
			while(!(UCSR0A&(1<<TXC0)));
			UCSR0A|=(1<<TXC0);
			}
		}
		_delay_ms(1000);
	}
	
	
	_delay_ms(1000);
	//lcd_clear();
   
}