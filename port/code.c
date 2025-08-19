#include "stdint.h"
#include "MEMSET.c"
#include "portmacro.h"
#include "FreeRTOS.h"
// #include "task.h"
// #include "list.h"
// #include "tasks.c"
// #include "port.c"
// #include "list.c"
float arr=10.1;
struct X{
    uint16_t a;
    uint8_t b;
    uint8_t d;
    float c;
}x;

void sum(uint32_t par)
{
    // vTaskStartScheduler();
    float si = sizeof(x);
    uint32_t tem=0xAABBCCDD;
    uint8_t *ptr=(uint8_t*)&tem;
    uint8_t val = *(ptr+1);
    return ;
}