/*
 * motor.c
 *
 * Created: 12-06-2026 11:07:26
 * Author : EVLIN
 */ 
#define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>


int main(void)
{
	DDRB |= (1 << PB1);//output pin
 
    while (1) 
    {
    }
}

