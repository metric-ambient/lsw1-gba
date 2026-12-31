#include "globals.h"

void sub_080074B4(int a, int x, int y)
{
    unsigned char *p = gUnknown_03002C54 + a * 100;
    x <<= 8;
    *(unsigned short *)(p + 0x58) = x;
    y <<= 8;
    *(unsigned short *)(p + 0x5A) = y;
}
