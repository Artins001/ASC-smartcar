#ifndef __PIN_H__
#define __PIN_H__

#include <REGX52.H>

/*========== 电机驱动 TB6612FNG ==========*/

// 左电机
sbit AIN1 = P1^0;
sbit AIN2 = P1^1;
sbit PWMA = P1^2;

// 右电机
sbit BIN1 = P1^3;
sbit BIN2 = P1^4;
sbit PWMB = P1^5;

// 驱动使能
sbit STBY = P1^6;

/*========== 红外循迹 TCRT5000 ==========*/

sbit IR_LEFT   = P2^0;
sbit IR_MIDDLE = P2^1;
sbit IR_RIGHT  = P2^2;

/*========== 独立按键 ==========*/

sbit KEY_START = P2^3;
sbit KEY_ADD   = P2^4;
sbit KEY_SUB   = P2^5;

/*========== OLED 预留 ==========*/

sbit OLED_SCL = P3^6;
sbit OLED_SDA = P3^7;

#endif