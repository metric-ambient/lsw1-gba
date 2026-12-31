#include "functions.h"

void sub_080192B4(unsigned short a)
{
    short v = 0xf0;

    *(volatile unsigned short *)0x04000048 = 0;
    *(volatile unsigned short *)0x0400004A = 0x3f;
    *(volatile unsigned short *)0x04000040 = (v << 8) | 0xf0;
    *(volatile unsigned short *)0x04000044 = 0xa0;
    *(volatile unsigned short *)0x04000000 |= 0x2000;
    *(volatile unsigned short *)0x04000050 = a | 0xc0;
    do {
        sub_080125F8();
        v -= 3;
        *(volatile unsigned short *)0x04000040 = (v << 8) | 0xf0;
    } while (v >= 0);
    *(volatile unsigned short *)0x04000054 = 0x10;
    *(volatile unsigned short *)0x04000000 &= 0xDFFF;
}
