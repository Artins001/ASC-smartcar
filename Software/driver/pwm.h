#ifndef __PWM_H__
#define __PWM_H__

void PWM_Init(void);

void PWM_SetDuty(unsigned char left,
                 unsigned char right);

#endif