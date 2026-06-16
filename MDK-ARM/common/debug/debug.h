#ifndef __DEBUG_H__
#define __DEBUG_H__
#include<usart.h>
#include<stdio.h>
#include<stdarg.h>
#include<string.h>

#define DEBUG_ENABLE

#ifdef DEBUG_ENABLE
//过滤文件名中的路径
#define file_name strrchr(__FILE__, '/') ? strrchr(__FILE__, '/') + 1 : __FILE__
#define _file_name strrchr(file_name, '\\') ? strrchr(file_name, '\\') + 1 : file_name
#define debug_printf(format, ...)  printf("[%s:%d] " format, _file_name, __LINE__, ##__VA_ARGS__)
#else
#define debug_printf(...)
#endif
#endif
