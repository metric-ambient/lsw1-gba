#include "functions.h"

struct Entry {
    unsigned short unk0;
    unsigned short unk2;
    unsigned char unk4[0x28];
};

struct Unk03004920 {
    unsigned char unk0[8];
    struct Entry *unk8[4];
};

extern struct Unk03004920 gUnknown_03004920;

void sub_08015D30(int a, int b)
{
    if (gUnknown_03004920.unk8[a][b].unk0 != 0xffff) {
        sub_0801E658(gUnknown_03004920.unk8[a][b].unk0, gUnknown_03004920.unk8[a][b].unk2, 0);
        gUnknown_03004920.unk8[a][b].unk0 |= 0xffff;
    }
}
