#include "functions.h"
#include "globals.h"

extern unsigned char gUnknown_03006B1C[];
extern unsigned char gUnknown_03004980[];

void sub_080259A0(void)
{
    gUnknown_03006B1C[0x280] = gUnknown_03006AD4[1] != 10 ? gUnknown_03006AD4[1] * 12 : 0x80;
    sub_0801BDCC(gUnknown_03006B1C[0x280]);
    gUnknown_03004980[8] = gUnknown_03006B1C[0x280];
}
