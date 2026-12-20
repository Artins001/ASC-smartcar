#include <REGX52.H>
#include "pin.h"
#include "config.h"
#include "timer.h"

void main(void)
{
    P1 = 0x80;

    Timer2_Init();

    EA = 1;  // 开启总中断

    while (1)
    {

    }
}