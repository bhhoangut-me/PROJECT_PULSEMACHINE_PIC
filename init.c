#include "init.h"
#include "bsp.h"
#include "lcd.h"
void init(){
    //Set up Digital Pin
    ANSEL = 0;
    ANSELH = 0;
    //Set up LCD Pin
    TRISD = 0x00;
    TRISAbits.TRISA0 = 0;
    TRISAbits.TRISA1 = 0;
    // Set up EXTERNAL INTERRUPT 
    TRISB = 0xFF ;
    INTCONbits.RBIE = 1;
    INTCONbits.GIE = 1;
    INTCONbits.RBIF = 0;
    IOCBbits.IOCB0 = 1;
    IOCBbits.IOCB2 = 1;
    IOCBbits.IOCB4 = 1;
    // Set up TIMER2
    PR2 = 249;           
    CCPR1L = 125;         
    CCP1CON = 0x0C;       
    TRISCbits.TRISC2 = 0;       
    T2CON = 0b00000101;        
    LCD_Init();
}