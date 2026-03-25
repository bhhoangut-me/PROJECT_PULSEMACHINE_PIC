#include "interrupt.h"
#include "mode_command.h"
void __interrupt() func_mode(void){
    uint8_t dummy = PORTB;
    if(RBIF){
        if(!MODE){
            mode = MODE_FREQUENCY;
        }
        else {
            mode = MODE_DUTY_CYCLE;        
        }
        if(PULSE_CHANNELA) { 
            if(!PULSE_CHANNELB){
                counter_frequency = (counter_frequency + 1) % 20;
            }
            else {
                counter_dutycycle = (counter_dutycycle + 19) % 20;
            }
        }
        RBIF = 0;
        update_flag = 1;
    }
}
