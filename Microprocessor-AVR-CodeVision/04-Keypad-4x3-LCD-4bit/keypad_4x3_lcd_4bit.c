#include <mega16.h>
#include <delay.h>

// ????? ??????? KEYPAD-PHONE
const char keypad_map[4][3] = {
    {'1', '2', '3'},
    {'4', '5', '6'},
    {'7', '8', '9'},
    {'*', '0', '#'}
};

// ---------------- ????? LCD ----------------

void lcd_send_nibble(unsigned char nibble) {
    PORTC &= ~(0x0F << 3);
    PORTC |= ((nibble & 0x0F) << 3);
    
    PORTC.2 = 1;
    delay_us(1);
    PORTC.2 = 0;
    delay_us(50);
}

void lcd_cmd(unsigned char cmd) {
    PORTC.0 = 0; // RS = 0
    PORTC.1 = 0; // RW = 0
    
    lcd_send_nibble(cmd >> 4);
    lcd_send_nibble(cmd & 0x0F);
    
    if (cmd == 0x01 || cmd == 0x02) {
        delay_ms(2);
    } else {
        delay_us(50);
    }
}

void lcd_data(unsigned char data) {
    PORTC.0 = 1; // RS = 1
    PORTC.1 = 0; // RW = 0
    
    lcd_send_nibble(data >> 4);
    lcd_send_nibble(data & 0x0F);
    delay_us(50);
}

void lcd_init(void) {
    DDRC |= 0x7F;
    PORTC &= ~0x7F;
    
    delay_ms(40);
    
    lcd_send_nibble(0x03);
    delay_ms(5);
    lcd_send_nibble(0x03);
    delay_us(150);
    lcd_send_nibble(0x03);
    delay_us(150);
    lcd_send_nibble(0x02);
    delay_us(150);
    
    lcd_cmd(0x28); // ?? 4 ????? 2 ???
    lcd_cmd(0x0E); // ???? ???? LCD ? ????????
    lcd_cmd(0x06); // ???? ???????? ?? ????
    lcd_cmd(0x01); // ??? ???? ????
}

void lcd_gotoxy(unsigned char col, unsigned char row) {
    unsigned char addr;
    addr = (row == 0) ? (0x80 + col) : (0xC0 + col);
    lcd_cmd(addr);
}

// ---------------- ????? ???? (????? ???????) ----------------

void keypad_init(void) {
    DDRA = 0x0F;  // PA0..PA3 ????? ? PA4..PA6 ?????
    PORTA = 0x7F; // ???? ???? Pull-up ????? ??? ???????
}

char keypad_getkey(void) {
    static unsigned char key_held = 0;
    unsigned char row, col;
    char pressed_key = 0;
    
    for (row = 0; row < 4; row++) {
        PORTA = 0x7F;
        PORTA &= ~(1 << row);
        delay_us(2);
        
        for (col = 0; col < 3; col++) {
            if (!(PINA & (1 << (col + 4)))) {
                pressed_key = keypad_map[row][col];
                break;
            }
        }
        if (pressed_key != 0) break;
    }
    
    // ??? ????? ????? ??? ? ????? ???? ????? ???????? ????????? ??????
    if (pressed_key != 0) {
        if (!key_held) {
            key_held = 1;
            return pressed_key;
        }
    } else {
        // ???? ???? ??? ??? ????? ??? ???? ???? ???? ??????
        if (key_held) {
            delay_ms(10); // ????????? ????? ????? ??? ???
            key_held = 0;
        }
    }
    
    return 0;
}

// ---------------- ?????? ???? ----------------

void main(void) {
    unsigned char temp;
    unsigned char count = 0;
    char key;

    // ??????? ???? JTAG
    temp = MCUCSR | 0x80;
    MCUCSR = temp;
    MCUCSR = temp;
    
    lcd_init();
    keypad_init();
    
    while (1) {
        key = keypad_getkey();
        if (key != 0) {
            if (count == 16) {
                lcd_gotoxy(0, 1);
            } else if (count >= 32) {
                lcd_cmd(0x01);
                lcd_gotoxy(0, 0);
                count = 0;
            }
            
            lcd_data(key); // ????? ??? ??? LCD
            count++;
            delay_ms(10);  // ????????? ????? ?? ?? ???
        }
    }
}