#include "functions.h"
#include "globals.h"

void sub_08007364(int index)
{
    unsigned char *p = gUnknown_03002C54 + index * 100;
    *(unsigned short *)(p + 0x58) = 0;
    *(unsigned short *)(p + 0x5c) = 0;
    *(unsigned short *)(p + 0x60) = 0;
}
