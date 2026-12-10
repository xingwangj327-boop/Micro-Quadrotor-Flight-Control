#include "../include/sys.h"  
//////////////////////////////////////////////////////////////////////////////////	 
//本程序只供学习使用，未经作者许可，不得用于其它任何用途
//ALIENTEK STM32F407开发板
//系统时钟初始化	
//包括时钟设置/中断管理/GPIO设置等
//正点原子@ALIENTEK
//技术论坛:www.openedv.com
//创建日期:2014/5/2
//版本： V1.2
//版权所有，盗版必究。
//Copyright(C) 广州市星翼电子科技有限公司 2014-2024
//All rights reserved
//********************************************************************************
//修改说明
//无
//////////////////////////////////////////////////////////////////////////////////  


#ifdef  USE_FULL_ASSERT
//当编译提示出错的时候此函数用来报告错误的文件和所在行
//file：指向源文件
//line：指向在文件中的行数
void assert_failed(uint8_t* file, uint32_t line)
{ 
	while (1)
	{
	}
}
#endif

//THUMB指令不支持汇编内联
//采用如下方法实现执行汇编指令WFI  
#if defined(__CC_ARM)

__asm void WFI_SET(void)
{
    WFI;
}

__asm void INTX_DISABLE(void)
{
    CPSID I
    BX LR
}

__asm void INTX_ENABLE(void)
{
    CPSIE I
    BX LR
}

__asm void MSR_MSP(u32 addr)
{
    MSR MSP, r0
    BX r14
}

#elif defined(__ICCARM__)

void WFI_SET(void)
{
    __WFI();
}

void INTX_DISABLE(void)
{
    __disable_irq();
}

void INTX_ENABLE(void)
{
    __enable_irq();
}

#endif
















