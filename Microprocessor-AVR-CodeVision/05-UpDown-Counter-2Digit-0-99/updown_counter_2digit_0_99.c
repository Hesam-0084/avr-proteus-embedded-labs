/*
 * Tamrin1.c
 *
 * Created: 11/6/2026 5:34:31 PM
 * Author: firoo
 */

#include <mega16.h>
#include <delay.h>

unsigned char seg_code[10] = {
    0x3F, 0x06, 0x5B, 0x4F, 0x66,
    0x6D, 0x7D, 0x07, 0x7F, 0x6F
};

void display_number(unsigned char num) {
    unsigned char tens = num / 10;
    unsigned char ones = num % 10;

    PORTB = 0x03;           
    PORTC = seg_code[tens]; 
    PORTB = 0xFE; 
    delay_ms(1); 

    PORTB = 0x03;           
    PORTC = seg_code[ones];
    PORTB = 0xFD;           
    delay_ms(1);
}

void main(void) {
    unsigned char count = 0;
    signed char direction = 1;
    unsigned int i; 

    DDRA = 0xFF; 
    DDRC = 0xFF; 
    DDRB = 0x03; 

    while (1) {
        for (i = 0; i < 20; i++) {
            display_number(count);
        }

        if (direction == 1) {
            if (count < 99) {
                count++;
            } else {
                direction = -1;
                count--;
            }
        } else {
            if (count > 0) {
                count--;
            } else {
                direction = 1;
                count++;
            }
        }
    }
}