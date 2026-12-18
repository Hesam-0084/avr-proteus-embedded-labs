/*
 * AZ2.c
 *
 * Created: 11/1/2026 4:16:48 PM
 * Author: firoo
 */
#include <delay.h>
#include <io.h>
#include <mega16.h>
char sevensegment[] = {0x3f, 0x06,0x5b , 0x4f, 0x66, 0x6d, 0x7d, 0x07, 0x7f, 0x6f};
char i = 0;

void main(void)
{
    DDRC = 0XFF;
while (1)
    {
        PORTC = sevensegment[i++];
        if(i>=10) i=0;
        delay_ms(100);

    }
}
