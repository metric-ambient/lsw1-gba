#include "functions.h"

struct LevelInfo {
    unsigned char pad[0x68];
    unsigned short *unk68;
    unsigned char pad2[0x10];
};

extern unsigned int gUnknown_03002F24;
extern const struct LevelInfo gUnknown_0804CDC0[];
extern unsigned int gUnknown_0300368C[];

void sub_080252E0(void)
{
    gUnknown_03002F24 = 0;
    if (gUnknown_0804CDC0[gUnknown_0300368C[2]].unk68 != 0)
        sub_0800A258(gUnknown_0804CDC0[gUnknown_0300368C[2]].unk68);
}
