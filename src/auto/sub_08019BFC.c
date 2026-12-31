#include "functions.h"

void sub_08019BFC(unsigned short level)
{
    short left = 0;
    short right = 0xF0;
    short top = 0;
    short bottom = 0xA0;
    *(volatile unsigned short *)0x04000048 = 0x3F;
    *(volatile unsigned short *)0x0400004A = 0;
    *(volatile unsigned short *)0x04000040 = right;
    *(volatile unsigned short *)0x04000044 = bottom;
    *(volatile unsigned short *)0x04000000 |= 0x2000;
    *(volatile unsigned short *)0x04000050 = level | 0xC0;
    do {
        sub_080125F8();
        top += 2;
        bottom -= 2;
        left += 3;
        right -= 3;
        *(volatile unsigned short *)0x04000040 = (left << 8) | right;
        *(volatile unsigned short *)0x04000044 = (top << 8) | bottom;
    } while (top < 0x51);
    *(volatile unsigned short *)0x04000054 = 0x10;
    *(volatile unsigned short *)0x04000000 &= 0x9FFF;
}
