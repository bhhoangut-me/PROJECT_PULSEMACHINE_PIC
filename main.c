#include "main.h"
int main(void) {
    init(); 
    while(1) {
        if(onoff_flag){
            if(update_flag){
                INTCONbits.GIE = 0;
                PR2 = PR2_Table[counter_frequency];
                update_pwm_duty(counter_dutycycle*5);
            if(!mode){
                LCD_SetCursor(1,1);
                LCD_String("Mode : Frequency");
                LCD_SetCursor(2,1);
                sprintf(msg,"Value : %3d",Freq_Labels[counter_frequency]);
                LCD_String(msg);
            }
            else {
                LCD_SetCursor(1,1);
                LCD_String("Mode : Duty_Cycle");
                LCD_SetCursor(2,1);
                sprintf(msg,"Value : %3d",counter_dutycycle*5);
                LCD_String(msg);
            }
            update_flag = 0;
            INTCONbits.GIE = 1;
            }
            __delay_ms(50);
        }
        else{
            LCD_Clear();   
        }
    }
}
