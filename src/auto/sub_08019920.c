#include "functions.h"

void sub_08019920(unsigned short a)
{
    short left = 0x78;
    short top = 0x50;
    short right = 0x78;
    short bottom = 0x50;

    *(volatile unsigned short *)0x04000048 = 0x3f;
    *(volatile unsigned short *)0x0400004A = 0;
    *(volatile unsigned short *)0x04000040 = (left << 8) | right;
    *(volatile unsigned short *)0x04000044 = (top << 8) | bottom;
    *(volatile unsigned short *)0x04000000 |= 0x2000;
    *(volatile unsigned short *)0x04000050 = a | 0xc0;
    sub_080125F8();
    *(volatile unsigned short *)0x04000054 = 0;
    do {
        sub_080125F8();
        top -= 2;
        bottom += 2;
        left -= 3;
        right += 3;
        *(volatile unsigned short *)0x04000040 = (left << 8) | right;
        *(volatile unsigned short *)0x04000044 = (top << 8) | bottom;
    } while (top >= 0);
    *(volatile unsigned short *)0x04000000 &= 0xDFFF;
}
