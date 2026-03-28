#ifndef UPDATE_H
#define UPDATE_H
#include <stdint.h>
const uint8_t PR2_Table[20] = {
    249, 124, 82, 61, 49, 40, 34, 30, 26, 24, 
    21,  19,  17, 15, 13, 11, 9,  7,  5,  4  
};
const uint8_t Freq_Labels[20] = {
    1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 
    12, 14, 16, 18, 20, 25, 30, 38, 45, 50 
};
void update_pwm_duty(uint8_t percent);
#endif