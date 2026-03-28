#include "interrupt.h"
#include "mode_command.h"
void __interrupt() func_mode(void){
    uint8_t dummy = PORTB;
    if(RBIF){
        if(ON_OFF){
            onoff_flag = 1;
        }
        else {
            onoff_flag = 0;
        }
        if(onoff_flag){
            if(!MODE){
                mode = MODE_FREQUENCY;
            }
            else {
                mode = MODE_DUTY_CYCLE;        
            }
            if(PULSE_CHANNELA&&!mode) { 
                if(!PULSE_CHANNELB){
                    counter_frequency = (counter_frequency + 1) % 20;
                }
                else {
                    counter_frequency = (counter_frequency + 19) % 20;
                }
            }
            if(PULSE_CHANNELA&&mode) { 
                if(!PULSE_CHANNELB){
                    counter_dutycycle = (counter_dutycycle + 1) % 20;
                }
                else {
                    counter_dutycycle = (counter_dutycycle + 19) % 20;
                }
            }
            update_flag = 1;
        }
        RBIF = 0;
    }
}
