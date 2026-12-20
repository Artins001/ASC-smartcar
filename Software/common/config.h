#ifndef __CONFIG_H__
#define __CONFIG_H__

/*========== 系统配置 ==========*/

#define FOSC 11059200UL    // 晶振频率，暂定11.0592MHz
#define TIMER_DIV 12UL

/*========== PWM配置 ==========*/

#define PWM_MAX 100        // 最大占空比
#define PWM_MIN 0          // 最小占空比
#define PWM_STEPS 50
#define PWM_IRQ_HZ 5000UL

/*========== 电机配置 ==========*/

#define BASE_SPEED 40      // 默认基础占空比
#define TURN_SPEED 20      // 转弯调整量
#define MAX_SPEED 80       // 最大允许占空比

/*========== 按键配置 ==========*/

#define KEY_SCAN_MS 10     // 按键扫描周期
#define KEY_DEBOUNCE_MS 20 // 按键消抖时间

/*========== 循迹配置 ==========*/

#define TRACK_PERIOD_MS 10 // 循迹控制周期

#endif