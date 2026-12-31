#include "functions.h"

struct Node {
    unsigned char pad00[0x10];
    int unk10;
    unsigned char pad14[0x44];
    unsigned int unk58;
    unsigned char pad5C[4];
    void *unk60;
};

struct Mgr {
    unsigned char pad00[4];
    void *unk04[9];
    void *unk28[15];
    unsigned int unk64;
    unsigned int unk68;
};

extern struct Mgr *gUnknown_030069D8;
extern int gUnknown_0300368C[];

void sub_08000FA4(void *node, int x, int y, int z);

void sub_080211C0(void)
{
    unsigned int i;

    if (sub_08021078() == 0)
        return;
    if (((struct Node *)gUnknown_030069D8->unk28[gUnknown_030069D8->unk64 - 1])->unk10 >= 0x2D0000)
        return;
    for (i = 0; i < gUnknown_030069D8->unk68; i++) {
        ((struct Node *)gUnknown_030069D8->unk04[i])->unk60 = sub_0802178C;
        sub_08000FA4(gUnknown_030069D8->unk04[i], 0xEB0000,
                     ((struct Node *)gUnknown_030069D8->unk04[i])->unk10, 0xA0000);
    }
    if (((struct Node *)gUnknown_030069D8->unk04[gUnknown_030069D8->unk68 - 1])->unk58 & 1)
        return;
    if (gUnknown_0300368C[3] == 0x231) {
        gUnknown_0300368C[4] = 4;
    } else if (sub_08021078() != 0) {
        gUnknown_0300368C[4] = 0;
        gUnknown_0300368C[3]++;
    }
    gUnknown_030069D8->unk68 = 0;
}
