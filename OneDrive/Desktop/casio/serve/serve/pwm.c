/*
 * pwm.c
 *
 * Created: 09-06-2026 15:14:20
 *  Author: EVLIN
 */ 
#define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>
void pwm0a_config(){
	DDRB|=(1<<DDB1);
	TCCR1A|=(1<<WGM11);
	TCCR1A&=~(1<<WGM10);
	TCCR1B|=(1<<WGM12);
	TCCR1B|=(1<<WGM13);
	TCCR1A|=(1<<COM1A1);
	TCCR1A&=~(1<<COM1A0);
	TCCR1B&=~(1<<CS10);
	TCCR1B|=(1<<CS11);
	TCCR1B&=~(1<<CS12);
    ICR1 = 39999;
	
}
void servo_angle(uint32_t a){
	

	 OCR1A= 2000+((uint32_t )a*2000)/180;
}