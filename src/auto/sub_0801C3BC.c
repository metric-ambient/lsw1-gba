#include "functions.h"

extern unsigned char gUnknown_03006B1C[];
extern volatile unsigned char gUnknown_03006690[];

void sub_0801C3BC(void)
{
    if (gUnknown_03006B1C[0x281] != 0) {
        sub_0804668C();
        gUnknown_03006690[6] &= 0xFE;
    }
}
