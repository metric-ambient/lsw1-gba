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

void sub_080069E8(int index, int dx, int dy)
{
    gUnknown_03002C50.entries[index].unk1C += dx;
    gUnknown_03002C50.entries[index].unk20 += dy;
    gUnknown_03002C50.entries[index].unk14 += dx;
    gUnknown_03002C50.entries[index].unk18 += dy;
    gUnknown_03002C50.entries[index].unk40 |= 0x8000;
}
