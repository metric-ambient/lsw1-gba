#include "functions.h"

extern unsigned char gUnknown_030033E3[];
extern unsigned int gUnknown_030036A4[];
extern unsigned int gUnknown_03006B14;

void sub_0800BD90(unsigned char *arg0)
{
    unsigned char i;

    for (i = 0; i < 1; i++)
        gUnknown_030033E3[i] = arg0[4];
    sub_08013DEC(0xF, arg0[5], 0);
    gUnknown_030036A4[3] = 0xFF;
    if (gUnknown_03006B14 & 1)
        gUnknown_03006B14 &= ~1;
}
