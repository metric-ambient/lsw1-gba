#include "functions.h"

extern unsigned char gUnknown_03006B1C[];
extern unsigned char gUnknown_03006AD4[];
extern unsigned char gUnknown_03004980[];
extern unsigned char gUnknown_03006690[];

void sub_08025914(void)
{
    int flag;
    unsigned char *p;
    int v;

    flag = 0;
    p = gUnknown_03006B1C;
    if (p[0x281] == 0)
        flag = 1;
    if (gUnknown_03006AD4[0] != 10)
        v = gUnknown_03006AD4[0] * 25;
    else
        v = 0xFF;
    p[0x281] = v;
    sub_0801BE08(gUnknown_03006B1C[0x281]);
    gUnknown_03004980[9] = gUnknown_03006B1C[0x281];
    if (flag) {
        unsigned char old = gUnknown_03006690[5];
        gUnknown_03006690[5] = 0;
        sub_0801C210(old);
    }
}
