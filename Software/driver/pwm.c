#include <REGX52.H>
#include "pin.h"
#include "config.h"
#include "pwm.h"

#define PWM_COUNT ((FOSC + TIMER_DIV * PWM_IRQ_HZ / 2UL) \
                  / (TIMER_DIV * PWM_IRQ_HZ))

#if PWM_COUNT > 256UL || PWM_COUNT < 1UL
#error Timer0 reload value out of range
#endif

#define PWM_RELOAD (256UL - PWM_COUNT)

/* PWM计数器 */
static unsigned char pwm_count = 0;

/* 左右电机占空比 */
static volatile unsigned char duty_left = 0;
static volatile unsigned char duty_right = 0;

/* PWM初始化 */
void PWM_Init(void)
{
    TR0 = 0;

    PWMA = 0;
    PWMB = 0;

    TMOD &= 0xF0;
    TMOD |= 0x02;

    TH0 = PWM_RELOAD;
    TL0 = PWM_RELOAD;

    TF0 = 0;
    ET0 = 1;
    TR0 = 1;
}

/* 设置左右电机占空比，范围0~100 */
void PWM_SetDuty(unsigned char left,
                 unsigned char right)
{
    if (left > PWM_MAX)
        left = PWM_MAX;

    if (right > PWM_MAX)
        right = PWM_MAX;

    duty_left = left / 2;
    duty_right = right / 2;
}

/* 定时器0中断 */
void Timer0_ISR(void) interrupt 1
{
    pwm_count++;

    if (pwm_count >= PWM_STEPS)
    {
        pwm_count = 0;
    }

    PWMA = (pwm_count < duty_left);
    PWMB = (pwm_count < duty_right);
}