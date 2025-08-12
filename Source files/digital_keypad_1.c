#include <xc.h>
#include "digital_keypad_1.h"

void init_digital_keypad(void)
{
    /* Set Keypad Port as input */
    KEYPAD_PORT_DDR = KEYPAD_PORT_DDR | INPUT_LINES;
}

unsigned char read_digital_keypad(unsigned char mode)
{
    static unsigned char once = 1;
    static unsigned char longpressed = 1;
    unsigned char key = KEYPAD_PORT & INPUT_LINES;
    static unsigned char pre_key;
    
    if (key != ALL_RELEASED && once) //1st time when sw pressed
    {
        once = 0;
        longpressed = 0;
        pre_key = key;
    } else if (key == ALL_RELEASED && !once) {
        once = 1;
        if (longpressed < 15)
            return pre_key; //short press
    } else if (!once && longpressed <= 15)
        longpressed++;
    else if (!once && longpressed == 16 && key == SW4) {
        longpressed++;
        return LPSW4; //long press
    }
    
    
}
