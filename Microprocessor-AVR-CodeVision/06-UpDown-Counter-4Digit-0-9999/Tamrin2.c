#include <mega16.h>
#include <delay.h>

unsigned char seg_code[10] = {
    0x3F, 0x06, 0x5B, 0x4F, 0x66,
    0x6D, 0x7D, 0x07, 0x7F, 0x6F
};

void display_number(unsigned int num)
{
    unsigned char d1, d2, d3, d4;

    d1 = num / 1000;
    d2 = (num / 100) % 10;
    d3 = (num / 10) % 10;
    d4 = num % 10;

    // ???????
    PORTB = 0x0F;
    PORTC = seg_code[d1];
    PORTB = 0x0E;
    delay_ms(1);

    // ?????
    PORTB = 0x0F;
    PORTC = seg_code[d2];
    PORTB = 0x0D;
    delay_ms(1);

    // ?????
    PORTB = 0x0F;
    PORTC = seg_code[d3];
    PORTB = 0x0B;
    delay_ms(1);

    // ????
    PORTB = 0x0F;
    PORTC = seg_code[d4];
    PORTB = 0x07;
    delay_ms(1);

    PORTB = 0x0F;
}

void main(void)
{
    unsigned int count = 0;
    unsigned char direction = 1;

    DDRB = 0x0F;
    DDRC = 0xFF;

    PORTB = 0x0F;
    PORTC = 0x00;

    while (1)
    {
        // ????? ???? ???? ???
        display_number(count);

        // ????? ?????
        if (direction == 1)
        {
            if (count < 9999)
                count++;
            else
                direction = 0;
        }

        // ????? ?????
        else
        {
            if (count > 0)
                count--;
            else
                direction = 1;
        }
    }
}