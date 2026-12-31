#include "functions.h"
#include "globals.h"

struct Sprite {
    unsigned char filler0[0x58];
    unsigned int unk58;
    unsigned char filler5C[0x57];
    unsigned char unkB3_0 : 4;
    unsigned char unkB3_4 : 1;
    unsigned char unkB3_5 : 3;
};

struct Menu {
    unsigned char filler0[0xC];
    struct Sprite *unkC;
    struct Sprite *unk10;
    unsigned char unk14;
};

extern struct Menu *gUnknown_030069F4;
extern char gUnknown_030000B8[];
extern unsigned char gUnknown_08E00A58[];
extern unsigned char gUnknown_08E00BA4[];

void *sub_0802D28C(int arg0, int arg1, int arg2, int arg3);
void sub_08000C7C(void *obj, void *buf, void *gfx, int arg3);

void sub_080225F0(void)
{
    int y = gUnknown_0804CB7C[0] + 0x6B;

    gUnknown_030069F4->unkC = sub_0802D28C(0x3D, y, (int)gUnknown_030000B8, 1);
    sub_08000C7C(gUnknown_030069F4->unkC, gUnknown_030000B8, gUnknown_08E00A58, 0);
    gUnknown_030069F4->unkC->unk58 |= 0x10;
    gUnknown_030069F4->unk10 = sub_0802D28C(0xB3, y, (int)gUnknown_030000B8, 1);
    sub_08000C7C(gUnknown_030069F4->unk10, gUnknown_030000B8, gUnknown_08E00A58, 0);
    gUnknown_030069F4->unk10->unkB3_4 = 1;
    gUnknown_030069F4->unk10->unk58 |= 0x10;
    sub_08009F6C((int)gUnknown_08E00BA4, 0x10, 0x10);
    gUnknown_030069F4->unk14 = 0;
}
