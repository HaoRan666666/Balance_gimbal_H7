#ifndef SHOOT_H
#define SHOOT_H

#include "dji_motor.h"
/**
 * @brief 发射初始化,会被RobotInit()调用
 * 
 */
void ShootInit();

/**
 * @brief 发射任务
 * 
 */
void ShootTask();

void Current_detect(DJIMotorInstance* loader);
#endif // SHOOT_H