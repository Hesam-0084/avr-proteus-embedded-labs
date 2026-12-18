#include <mega16.h>
#include <delay.h>

unsigned char seg_code[10] = {
    0x3F, 0x06, 0x5B, 0x4F, 0x66,
    0x6D, 0x7D, 0x07, 0x7F, 0x6F
};

unsigned char seconds = 0;
unsigned char minutes = 0;
unsigned char hours = 0;

void display_time(void)
{
    unsigned char s1, s2, m1, m2, h1, h2;

    s1 = seconds / 10;     
    s2 = seconds % 10;     
    m1 = minutes / 10;     
    m2 = minutes % 10;     
    h1 = hours / 10;       
    h2 = hours % 10;       

    PORTB = 0x3F; 
    PORTC = seg_code[h1];
    PORTB = 0x3E; 
    delay_ms(1);

    PORTB = 0x3F;
    PORTC = seg_code[h2];
    PORTB = 0x3D; 
    delay_ms(1);

    PORTB = 0x3F;
    PORTC = seg_code[m1];
    PORTB = 0x3B; 
    delay_ms(1);

    PORTB = 0x3F;
    PORTC = seg_code[m2];
    PORTB = 0x37; 
    delay_ms(1);

    PORTB = 0x3F;
    PORTC = seg_code[s1];
    PORTB = 0x2F; 
    delay_ms(1);

    PORTB = 0x3F;
    PORTC = seg_code[s2];
    PORTB = 0x1F; 
    delay_ms(1);
}

void main(void)
{
    unsigned int i;
    
    DDRB = 0x3F; 
    DDRC = 0xFF; 

    PORTB = 0x3F;
    PORTC = 0x00;

    while (1)
    {
        for (i = 0; i < 10; i++) 
        {
            display_time();
        }

        seconds++;
        
        if (seconds >= 60)
        {
            seconds = 0;
            minutes++;
            
            if (minutes >= 60)
            {
                minutes = 0;
                hours++;
                
                if (hours >= 24)
                {
                    hours = 0; 
                }
            }
        }
    }
}