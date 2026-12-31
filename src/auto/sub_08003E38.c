#include "functions.h"
#include "globals.h"

void sub_08003E38(void *arg, unsigned short a, int b, int c)
{
    unsigned char *p = arg;
    unsigned short v = a << 8;

    *(unsigned short *)(p + 0x4C) = v;
    *(unsigned short *)(p + 0x50) = b;
    *(unsigned short *)(p + 0x54) = c;
    *(unsigned int *)(p + 0xD4) |= 0x40;
}
