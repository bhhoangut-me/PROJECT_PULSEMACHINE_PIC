#include "bsp.h"
#include "update.h"
#include "mode_command.h"
extern volatile uint8_t counter_frequency ;
extern volatile uint8_t counter_dutycycle ;
void update_pwm_duty(uint8_t percent) {
    uint16_t duty_val = (uint16_t)(((uint32_t)percent * 4 * (PR2 + 1)) / 100);
    CCPR1L = (uint8_t)(duty_val >> 2);
    CCP1CON &= 0xCF; 
    CCP1CON |= (uint8_t)((duty_val & 0x03) << 4);
}

