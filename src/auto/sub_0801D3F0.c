#include "functions.h"

extern unsigned char *gUnknown_03006718[];

unsigned char *sub_0801D3F0(void *arg0, int slot)
{
    unsigned char *p = sub_0801D35C(arg0);

    gUnknown_03006718[slot] = p;
    p[0x5c] = slot;
    return p;
}
