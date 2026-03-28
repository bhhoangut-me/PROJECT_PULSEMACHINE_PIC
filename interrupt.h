#ifndef INTERRUPT_H
#define INTERRUPT_H
#include <stdint.h>
#include "mode_command.h"
#include "bsp.h"
extern volatile PWM_Mode mode;
volatile uint8_t update_flag = 1 ;
volatile uint8_t onoff_flag = 1;
void __interrupt() func_mode(void);
#endif