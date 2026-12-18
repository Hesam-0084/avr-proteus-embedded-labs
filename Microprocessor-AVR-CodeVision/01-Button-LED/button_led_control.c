#include <mega16.h>
#include <delay.h>

void main(void)
{
    DDRB.0 = 0;
    DDRC.0 = 1;
    
    PORTB.0 = 1;
    PORTC.0 = 0;

    while (1)
    {
        if (PINB.0 == 0)
        {
            PORTC.0 = 1;
        }
        else
        {
            PORTC.0 = 0;
        }
    }
}