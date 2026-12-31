#include "functions.h"

void sub_08019218(unsigned short mask)
{
    short x = 0xF0;

    *(volatile unsigned short *)0x04000048 = mask;
    *(volatile unsigned short *)0x0400004A = 0x3F - mask;
    *(volatile unsigned short *)0x04000040 = x;
    *(volatile unsigned short *)0x04000044 = 0x8C;
    *(volatile unsigned short *)0x04000000 |= 0x2000;
    *(volatile unsigned short *)0x04000050 = mask | 0xC0;
    sub_080125F8();
    *(volatile unsigned short *)0x04000054 = 0;
    do {
        sub_080125F8();
        x -= 0x50;
        *(volatile unsigned short *)0x04000040 = x;
    } while (x >= 0);
    *(volatile unsigned short *)0x04000000 &= 0xDFFF;
}
