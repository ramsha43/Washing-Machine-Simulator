#include <xc.h>
#include "timers_1.h"

void init_timer2(void)
{
   
    PR2 = 250;
    
    // enable timer2 interrupt
    TMR2IE = 1;
    
    //Switching off the Timer2
    TMR2ON = 0;
    
    
}
