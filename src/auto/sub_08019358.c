#include "functions.h"

void sub_08019358(unsigned short blend)
{
    short left = 120;
    short right = 120;

    *(volatile unsigned short *)0x04000048 = 0;
    *(volatile unsigned short *)0x0400004A = 0x3F;
    *(volatile unsigned short *)0x04000040 = left;
    *(volatile unsigned short *)0x04000044 = 160;
    *(volatile unsigned short *)0x04000042 = (right << 8) | 0xF0;
    *(volatile unsigned short *)0x04000046 = 160;
    *(volatile unsigned short *)0x04000000 |= 0x6000;
    *(volatile unsigned short *)0x04000050 = blend | 0xC0;
    sub_080125F8();
    *(volatile unsigned short *)0x04000054 = 0;
    do {
        sub_080125F8();
        left -= 3;
        right += 3;
        *(volatile unsigned short *)0x04000040 = left;
        *(volatile unsigned short *)0x04000042 = (right << 8) | 0xF0;
    } while (left >= 0);
    *(volatile unsigned short *)0x04000000 &= 0x9FFF;
}
