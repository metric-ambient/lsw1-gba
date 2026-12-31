#include "functions.h"

extern void *gUnknown_030072F4;
extern unsigned char gUnknown_03006A2C[];
extern int gUnknown_03006AFC[];
extern const unsigned int gUnknown_08070A14;
extern const unsigned int gUnknown_08070A10;
extern const unsigned int gUnknown_08070A0C;
extern unsigned char gUnknown_0892B018[];
extern int gUnknown_0300368C[];

void sub_0803FC64(void)
{
    unsigned int v;

    sub_0801E458(0);
    gUnknown_030072F4 = gUnknown_03006A2C;
    sub_0802534C();
    if (gUnknown_03006AFC[1] == 0)
    {
        sub_0800554C(0);
        sub_08005648(0x1000);
    }
    sub_080053D4(1, gUnknown_08070A14);
    v = gUnknown_08070A10;
    sub_080053D4(0, v);
    sub_080053D4(2, gUnknown_08070A0C);
    sub_08005674(1);
    sub_08005674(0);
    sub_08005674(2);
    sub_080054C4(1);
    sub_080054C4(0);
    sub_080054C4(2);
    sub_0800569C(0, 0);
    sub_08006988(1, 0, 0);
    sub_08006AF0(0, 0, -0xa0);
    sub_08006AF0(2, 0, 0xa0);
    sub_08005DCC(gUnknown_0892B018, 0, 0x10);
    sub_0800E9B4(v);
    gUnknown_0300368C[4] = 0;
    gUnknown_0300368C[5] = 1;
    if (gUnknown_03006AFC[1] == 0)
    {
        sub_08029D14();
        sub_080187F8(0x3f, 2);
    }
    if (gUnknown_0300368C[1] == 0x236)
        gUnknown_0300368C[1] = RandomRange(gUnknown_0300368C[1], 0x241);
}
