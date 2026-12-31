#include "functions.h"

void sub_080172A4(void)
{
    unsigned short zero;
    unsigned short *p = &zero;
    volatile unsigned int *dma;
    *p = 0;
    dma = (volatile unsigned int *)0x040000D4;
    dma[0] = (unsigned int)&zero;
    dma[1] = 0x05000000;
    dma[2] = 0x81000200;
    dma[2];
}
