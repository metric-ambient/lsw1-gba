#include "functions.h"

void sub_0801917C(unsigned short level)
{
    short w = 0xF0;
    *(volatile unsigned short *)0x04000048 = level;
    *(volatile unsigned short *)0x0400004A = 0x3F - level;
    *(volatile unsigned short *)0x04000040 = w;
    *(volatile unsigned short *)0x04000044 = 0x8C;
    *(volatile unsigned short *)0x04000000 |= 0x2000;
    *(volatile unsigned short *)0x04000050 = level | 0xC0;
    sub_080125F8();
    *(volatile unsigned short *)0x04000054 = 0;
    do {
        sub_080125F8();
        w -= 6;
        *(volatile unsigned short *)0x04000040 = w;
    } while (w >= 0);
    *(volatile unsigned short *)0x04000000 &= ~0x2000;
}
