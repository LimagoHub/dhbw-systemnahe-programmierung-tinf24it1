/*
 * EingabeMitPolling.c
 *
 * Created: 30.10.2025 11:59:53
 * Author : JoachimWagner
 */ 

#include <avr/io.h>


int main(void)
{
	DDRD = 0; // Setzt das ganze DDR Register Eingang
	PORTD = (1 << PORTD2) | (1 << PORTD3); // Pullup setzen (Beinchen hochohmig auf 5 Volt ziehen, weil Eingang)
	
	DDRB = (1 << DDD5); // 5 Beinchen auf PORTB auf ausgang
	PORTB = (1 << PORTB5); // Port b initialisieren
	
    /* Replace with your application code */
    while (1) 
    {
		if(! (PIND & (1 << PIND2))) {
			PORTB |= (1 << PORTB5);
		}
		if(! (PIND & (1 << PIND3))) {
			PORTB &= ~(1 << PORTB5);
		}
    }
}

