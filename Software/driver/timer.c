#include <REGX52.H>
#include "config.h"
#include "timer.h"

#define TIMER2_COUNT ((FOSC + TIMER_DIV * 500UL) / (TIMER_DIV * 1000UL))
#define TIMER2_RELOAD (65536UL - TIMER2_COUNT)

volatile unsigned int system_ms = 0;

void Timer2_Init(void)
{
    T2CON = 0x00;

    RCAP2H = TIMER2_RELOAD >> 8;
    RCAP2L = TIMER2_RELOAD & 0xFF;

    TH2 = RCAP2H;
    TL2 = RCAP2L;

    TF2 = 0;
    ET2 = 1;
    TR2 = 1;
}

void Timer2_ISR(void) interrupt 5
{
    TF2 = 0;

    system_ms++;
}