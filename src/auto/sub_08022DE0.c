#include "functions.h"

struct Entry0804CBB0 {
    int unk0;
    int unk4;
};

extern const unsigned int gUnknown_0804CBE8;
extern const unsigned int gUnknown_0804CBEC;
extern const unsigned char gUnknown_08E195C4[];
extern const struct Entry0804CBB0 gUnknown_0804CBB0[];
extern unsigned char gUnknown_03006B1C[];
extern int gUnknown_030036BC;
extern int gUnknown_0300368C[];
extern unsigned char gUnknown_03004980[];

void sub_08022DE0(void)
{
    unsigned int v;

    sub_0801E458(0);
    sub_0800554C(0);
    sub_08005648(0x1000);
    sub_080053D4(0, gUnknown_0804CBE8);
    v = gUnknown_0804CBEC;
    sub_080053D4(1, v);
    sub_08005AE8(0, (void *)gUnknown_08E195C4, 0, 0, 0, 0);
    sub_08005674(1);
    sub_0800E9B4(v);
    sub_08023078(gUnknown_0804CBB0[gUnknown_03006B1C[0x283]].unk0);
    if (gUnknown_030036BC == 2)
        sub_080187F8(0x3f, 2);
    else
        sub_080187F8(0x3f, 0);
    sub_08031644(0, 0x1e);
    gUnknown_0300368C[4] = 0;
    gUnknown_03006B1C[0x281] = gUnknown_03004980[9];
    gUnknown_03006B1C[0x280] = gUnknown_03004980[8];
    sub_0802C910();
}
