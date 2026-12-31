#include "functions.h"

struct S03004920 {
    unsigned char unk0[8];
    void *unk8[1];
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    unsigned char unk1C[0xC];
    void *unk28[4];
};

extern struct S03004920 gUnknown_03004920;

void sub_08015B28(void);

void sub_08015AA8(void)
{
    int i;

    gUnknown_03004920.unkC = sub_080135D0(0x5C);
    gUnknown_03004920.unk10 = sub_080135D0(0x60);
    gUnknown_03004920.unk14 = sub_08012B88(gUnknown_03004920.unkC, 1, 0x5C);
    gUnknown_03004920.unk18 = sub_08012B88(gUnknown_03004920.unk10, 1, 0x60);

    for (i = 0; i < 4; i++)
        gUnknown_03004920.unk28[i] = sub_080135D0(4);

    for (i = 0; i < 1; i++)
        gUnknown_03004920.unk8[i] = sub_080135D0(0x2C);

    sub_08015B28();
}
