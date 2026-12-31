#include "functions.h"

extern unsigned char gUnknown_03006B1C[];
struct State {
    unsigned char fillerB0[0xB0];
    unsigned char *unkB0;
};

extern struct State gUnknown_0300332C;
struct Keys {
    unsigned char filler0[6];
    unsigned char unk6;
};

extern struct Keys gUnknown_03006690;

void sub_0801C734(void);
void sub_0801A370(int);
void sub_08007BA4(int);

void sub_08024888(void)
{
    unsigned char *obj;

    sub_0801C734();
    sub_0801A370(0);
    sub_0800E640();
    sub_08007BA4(0);
    sub_0803F378();
    if (gUnknown_03006B1C[0x45D] != 0)
        gUnknown_03006B1C[0x45D]--;
    obj = gUnknown_0300332C.unkB0;
    if (obj != 0 && (*(unsigned int *)(obj + 0x58) & 2))
        gUnknown_0300332C.unkB0 = 0;
    // FAKE: the key byte is read before the mask is built
    if (gUnknown_03006B1C[0x464] != 0 && (((volatile struct Keys *)&gUnknown_03006690)->unk6 & 0x12))
        sub_08004458(0, gUnknown_03006B1C[0x464]);
    gUnknown_03006B1C[0x462] = gUnknown_03006B1C[0x461];
    gUnknown_03006B1C[0x461] = 0;
}
