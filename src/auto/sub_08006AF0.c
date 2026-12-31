#include "functions.h"

struct S03002C54 {
    unsigned char unk0[4];
    unsigned short *unk4;
    unsigned short *unk8;
    unsigned char unkC[8];
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    unsigned char unk24[0x1C];
    unsigned short unk40;
    unsigned char unk42[0x22];
};

struct S03002C50 {
    unsigned int flags;
    struct S03002C54 entries[4];
};

extern struct S03002C50 gUnknown_03002C50;

void sub_08006AF0(int index, int x, int y)
{
    gUnknown_03002C50.entries[index].unk1C = x << 16;
    gUnknown_03002C50.entries[index].unk20 = y << 16;
    gUnknown_03002C50.entries[index].unk14 = x << 16;
    gUnknown_03002C50.entries[index].unk18 = y << 16;
    gUnknown_03002C50.entries[index].unk40 |= 0x8000;
}
