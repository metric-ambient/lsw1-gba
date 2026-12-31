#include "functions.h"

struct Menu {
    unsigned char filler0[0x78];
    unsigned char unk78;
    unsigned char filler79;
    unsigned char unk7A;
};

struct Keys {
    unsigned char filler0[6];
    unsigned char unk6;
};

extern struct Menu *gUnknown_030069D8;
extern unsigned char gUnknown_03006B1C[];
extern struct Keys gUnknown_03006690;
extern const unsigned char gUnknown_0804CB2C[];

void sub_08020B94(void)
{
    if (gUnknown_030069D8->unk7A != 0) {
        gUnknown_030069D8->unk7A--;
        if (gUnknown_030069D8->unk7A == 0) {
            sub_08046784(gUnknown_03006B1C[0x281], 1);
            sub_0801C404(gUnknown_0804CB2C[gUnknown_030069D8->unk78]);
            gUnknown_030069D8->unk7A = 0;
            gUnknown_030069D8->unk78++;
            if (gUnknown_030069D8->unk78 > 4)
                gUnknown_030069D8->unk78 = 0;
        }
    } else if (((volatile struct Keys *)&gUnknown_03006690)->unk6 & 0x12) { // FAKE: key byte is reread on each access
        ((volatile struct Keys *)&gUnknown_03006690)->unk6 &= ~0x12; // FAKE: key byte is reread on each access
        sub_08046784(0, 0);
        gUnknown_030069D8->unk7A = 1;
    } else {
        sub_08046784(gUnknown_03006B1C[0x281], 1);
    }
}
