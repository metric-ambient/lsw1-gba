#include "functions.h"

void sub_0800D3CC(unsigned char *arg0)
{
    unsigned int p = sub_08004A5C(arg0[4], arg0[5]);
    if (p != 0)
        *(unsigned int *)(p + 0xd4) &= ~0x20000000;
}
