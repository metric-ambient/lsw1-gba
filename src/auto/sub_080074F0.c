#include "functions.h"
#include "globals.h"

void sub_080074F0(int a, unsigned short b, unsigned short c)
{
    unsigned char *p = gUnknown_03002C54 + a * 100;
    *(unsigned short *)(p + 0x5C) = b;
    *(unsigned short *)(p + 0x5E) = c;
}
