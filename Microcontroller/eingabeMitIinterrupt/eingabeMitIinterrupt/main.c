/*
 * eingabeMitIinterrupt.c
 *
 * Created: 31.10.2025 12:55:41
 * Author : JoachimWagner
 */ 



#include <avr/io.h>
#include <avr/interrupt.h>

// Interrupt Service Routine für Pin D2
ISR (INT0_vect)
{
	PORTB=0x00;
}

ISR (INT1_vect)
{
	PORTB=0xFF;
}

int main(void)
{
	
	DDRB=0xFF;
	PORTB=0xFF;
	
	
	DDRD = 0;
	PORTD = 0xFF;

	EICRA |=  (1 << ISC01) | (1 << ISC11);    // set INT0 to trigger on ANY logic change
	
	EIMSK |= (1 << INT0) | (1 << INT1) ;     // Turns on INT0
	
	sei();                    // turn on interrupts (Global = SET enabled Interrupt)
	//cli();
	while(1)
	{
		
	}
	
	return 0;
}