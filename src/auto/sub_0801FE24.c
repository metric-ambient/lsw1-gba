#include "functions.h"

extern unsigned int gUnknown_030069A0[];
extern unsigned int gUnknown_030036BC;
extern unsigned int gUnknown_0300368C[];
extern unsigned char gUnknown_03006B1C[];

void sub_0801FE24(void)
{
    switch (gUnknown_030069A0[1]) {
    case 0:
        if (gUnknown_030036BC == 6)
            sub_08024BFC();
        sub_0802C428();
        sub_08029DEC();
        sub_08013DEC(8, 0, gUnknown_0300368C[2]);
        break;
    case 1:
        sub_08013DEC(9, 0, gUnknown_0300368C[2]);
        break;
    case 2:
        break;
    case 3:
        if (gUnknown_03006B1C[0x29A] & 2)
            gUnknown_03006B1C[0x29A] &= ~2;
        else
            gUnknown_03006B1C[0x29A] |= 2;
        sub_08005674(1);
        sub_0801FEF8();
        break;
    case 4:
        if (gUnknown_03006B1C[0x29A] & 0x10)
            gUnknown_03006B1C[0x29A] &= ~0x10;
        else
            gUnknown_03006B1C[0x29A] |= 0x10;
        sub_08005674(1);
        sub_0801FEF8();
        break;
    }
}
