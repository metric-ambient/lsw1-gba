#include "functions.h"

void sub_08019B10(unsigned short r0)
{
    short x1;
    short x2;
    short y1;
    short y2;

    x1 = 0;
    x2 = 0xF0;
    y1 = 0;
    y2 = 0xA0;

    *(volatile unsigned short *)0x04000048 = y1;
    *(volatile unsigned short *)0x0400004A = 0x3F;
    *(volatile unsigned short *)0x04000040 = x2;
    *(volatile unsigned short *)0x04000044 = y2;
    *(volatile unsigned short *)0x04000000 |= 0x2000;
    *(volatile unsigned short *)0x04000050 = r0 | 0xC0;
    sub_080125F8();
    *(volatile unsigned short *)0x04000054 = y1;

    do {
        sub_080125F8();
        y1 += 2;
        y2 -= 2;
        x1 += 3;
        x2 -= 3;
        *(volatile unsigned short *)0x04000040 = (x1 << 8) | x2;
        *(volatile unsigned short *)0x04000044 = (y1 << 8) | y2;
    } while (y1 < 0x50);

    *(volatile unsigned short *)0x04000000 &= 0xDFFF;
}
