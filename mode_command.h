#ifndef MODE_COMMAND_H
#define MODE_COMMAND_H
typedef enum {
    MODE_FREQUENCY,
    MODE_DUTY_CYCLE
} PWM_Mode;

volatile PWM_Mode mode = 0 ;
volatile uint8_t counter_frequency = 0;
volatile uint8_t counter_dutycycle = 0;
#endif