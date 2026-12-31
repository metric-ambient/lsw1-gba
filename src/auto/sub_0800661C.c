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

void sub_0800661C(int index)
{
    unsigned int bit;
    struct S03002C54 *e = &gUnknown_03002C50.entries[index];
    int w = e->unk4[0] > 31 ? 32 : e->unk4[0];
    int h = e->unk4[1] > 31 ? 32 : e->unk4[1];

    sub_08006698(w, h, 0, 0, e->unk4[0], e->unk4 + 2, 0, 0, 32, e->unk8);
    bit = 2 << index;
    gUnknown_03002C50.flags |= bit;
}
