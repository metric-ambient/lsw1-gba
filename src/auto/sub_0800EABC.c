#include "functions.h"

struct Slot {
    unsigned char unk0[6];
    unsigned char unk6;
    unsigned char unk7[0xd];
    unsigned char unk14[0x14];
};

struct Unk03003250 {
    struct Slot *unk0;
    unsigned char *unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    unsigned int unk18;
    unsigned char unk1C[0x10];
    int unk2C;
};

extern struct Unk03003250 gUnknown_03003250;
extern struct Slot gUnknown_030031D8[];

void sub_0800EABC(int index, int x, int y, int d)
{
    gUnknown_03003250.unk0 = &gUnknown_030031D8[index];
    gUnknown_03003250.unk4 = gUnknown_030031D8[index].unk14;
    gUnknown_03003250.unk18 = gUnknown_03003250.unk0->unk6;
    if (gUnknown_03003250.unk2C == 1) {
        gUnknown_03003250.unk8 = x;
        gUnknown_03003250.unkC = y;
        gUnknown_03003250.unk14 = 0;
    } else {
        gUnknown_03003250.unk8 = x & 0xf;
        gUnknown_03003250.unkC = y & 0xf;
        gUnknown_03003250.unk14 = (x >> 4) << 12;
    }
    gUnknown_03003250.unk10 = d;
}
