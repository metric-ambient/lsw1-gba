#include "globals.h"

struct Src {
    unsigned short unk0;
    unsigned short unk2;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
};

struct Entry {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char unk2;
    unsigned char unk3;
    unsigned short unk4;
    unsigned short unk6;
    struct Src *unk8;
    int unkC;
};

extern struct Entry gUnknown_03002E74[];
extern void *gUnknown_03002EB4[];

void *sub_080135D0(int);

void sub_08008354(struct Src *src, int b, int c)
{
    gUnknown_03002E74[gUnknown_03002E70].unk8 = src;
    gUnknown_03002E74[gUnknown_03002E70].unkC = b;
    gUnknown_03002E74[gUnknown_03002E70].unk4 = src->unk2;
    gUnknown_03002E74[gUnknown_03002E70].unk2 = 0;
    gUnknown_03002E74[gUnknown_03002E70].unk3 = src->unk10;
    gUnknown_03002E74[gUnknown_03002E70].unk0 = c;
    gUnknown_03002E74[gUnknown_03002E70].unk0 |= 7;
    gUnknown_03002EB4[gUnknown_03002E70] = sub_080135D0(src->unk4);
    if (src->unk8 == 0)
        gUnknown_03002E74[gUnknown_03002E70].unk0 &= ~2;
    gUnknown_03002E70++;
}
