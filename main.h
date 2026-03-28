#ifndef MAIN_H
#define MAIN_H
#include "bsp.h"
#include "lcd.h"
#include <stdio.h>
#include <stdint.h>
#include "mode_command.h"
#include "init.h"
#include "update.h"
#pragma config WDTE = OFF
extern volatile PWM_Mode mode ;
extern volatile uint8_t update_flag ;
extern volatile uint8_t counter_frequency ;
extern volatile uint8_t counter_dutycycle ;
extern volatile uint8_t onoff_flag ;
char msg[16];
#endif