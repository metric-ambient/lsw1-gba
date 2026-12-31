#include "functions.h"

void sub_08019704(unsigned short mode)
{
    short top = 0x50;
    short bottom;

    *(volatile unsigned short *)0x04000048 = 0;
    *(volatile unsigned short *)0x0400004A = 0x3F;
    *(volatile unsigned short *)0x04000040 = 0xF0;
    bottom = 0x50;
    *(volatile unsigned short *)0x04000044 = (top << 8) | bottom;
    *(volatile unsigned short *)0x04000000 |= 0x2000;
    *(volatile unsigned short *)0x04000050 = mode | 0xC0;
    do {
        sub_080125F8();
        top -= 2;
        bottom += 2;
        *(volatile unsigned short *)0x04000044 = (top << 8) | bottom;
    } while (top >= 0);
    *(volatile unsigned short *)0x04000054 = 0x10;
    *(volatile unsigned short *)0x04000000 &= ~0x2000;
}
