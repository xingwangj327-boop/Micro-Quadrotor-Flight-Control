#ifndef __SYSTEM_H
#define __SYSTEM_H

/* freertos 配置文件 */
#include "../../CONFIG/include/FreeRTOSConfig.h"

/*FreeRTOS相关头文件*/
#include "../../FreeRTOS/include/FreeRTOS.h"
#include "../../FreeRTOS/include/task.h"
#include "../../FreeRTOS/include/queue.h"
#include "../../FreeRTOS/include/timers.h"
#include "../../FreeRTOS/include/semphr.h"

/* Project includes */
#include "../../CONFIG/include/config.h"
#include "nvic.h"
#include "exti.h"

/*底层硬件驱动*/
#include "../../SYSTEM/include/sys.h"
#include "../../SYSTEM/include/delay.h"
#include "uart1.h"
#include "led.h"
#include "../../COMMUNICATE/include/ledseq.h"
#include "../../COMMUNICATE/include/radiolink.h"
#include "../../COMMUNICATE/include/usblink.h"
#include "../../CONFIG/include/config_param.h"
#include "../../COMMUNICATE/include/comm.h"
#include "../../COMMUNICATE/include/commander.h"
#include "../../FLIGHT/include/sensors.h"
#include "../../FLIGHT/include/stabilizer.h"
#include "watchdog.h"
#include "../../COMMUNICATE/include/pm.h"

/*扩展模块驱动*/
#include "module_detect.h"
#include "../../EXP_MODULES/include/module_mgt.h"

void systemInit(void);

#endif /* __SYSTEM_H */














