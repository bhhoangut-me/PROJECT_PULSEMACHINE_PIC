#include "bsp.h"
#include "lcd.h"
#include <stdio.h>
#include <stdint.h>
#include "mode_command.h"
#include "init.h"
#include "update_frequency.h"
#pragma config WDTE = OFF
extern volatile PWM_Mode mode ;
extern volatile uint8_t update_flag ;
extern volatile uint8_t counter_frequency ;
extern volatile uint8_t counter_dutycycle ;
char msg[16];
int main(void) {
    init(); 
    while(1) {
      if(update_flag){
       INTCONbits.GIE = 0;
       PR2 = PR2_Table[counter_frequency];
       
       CCPR1L = (counter_dutycycle * max_duty) / 19; 
       if(!mode){
           LCD_SetCursor(1,1);
           LCD_String("Mode : Frequency");
           LCD_SetCursor(2,1);
           sprintf(msg,"Value : %3d",Freq_Labels[counter_frequency]);
           LCD_String(msg);
        }
       else{
           LCD_SetCursor(1,1);
           LCD_String("Mode : Duty_Cycle");
           LCD_SetCursor(2,1);
           sprintf(msg,"Value : %3d",Freq_Labels[counter_frequency]);
           LCD_String(msg);
        }
       update_flag = 0;
       INTCONbits.GIE = 1;
       }
      __delay_ms(10);
    }
}
