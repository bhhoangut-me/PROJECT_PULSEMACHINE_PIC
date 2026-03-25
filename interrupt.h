#ifndef LCD_H
#define LCD_H
#include <stdint.h>
#include "mode_command.h"
#include "bsp.h"
extern volatile PWM_Mode mode;
volatile uint8_t update_flag = 0 ;
void __interrupt() func_mode(void);
#endif