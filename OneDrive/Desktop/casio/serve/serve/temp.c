/*
 * temp.c
 *
 * Created: 12-06-2026 10:46:17
 *  Author: EVLIN
 */ 
#define F_CPU 16000000UL
#include <avr/io.h>
void temp1_config(){
	
	ADMUX|=(1<<REFS0);
	ADMUX&=~(1<<REFS1);
	ADMUX&=~(1<<ADLAR);
	ADMUX|=(1<<MUX0);
	ADMUX|=(1<<MUX1);
	ADMUX&=~(1<<MUX2);
	ADMUX&=~(1<<MUX3);
	ADCSRA|=(1<<ADPS0);
	ADCSRA|=(1<<ADPS1);
	ADCSRA|=(1<<ADPS2);
	ADCSRA|=(1<<ADEN);
	ADCSRA|=(1<<ADSC);
}
