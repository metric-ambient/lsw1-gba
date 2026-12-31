#include "functions.h"

struct Unk03006FB0 {
    unsigned char unk0[4];
    unsigned char unk4;
    unsigned char unk5[3];
    unsigned char *unk8;
};

extern struct Unk03006FB0 gUnknown_03006FB0;
extern unsigned char gUnknown_03006FBC[];

void sub_0802FF68(void)
{
    if (gUnknown_03006FB0.unk4 == 1 && gUnknown_03006FB0.unk8 != 0)
        *(unsigned int *)(gUnknown_03006FB0.unk8 + 0x58) |= 2;
    sub_080137A0(&gUnknown_03006FB0, 0, 12);
    sub_080137A0(gUnknown_03006FBC, 0, 10);
    sub_0801EC20();
    if (sub_08013D88() == 5) {
        sub_080005F4(0x80000);
    } else {
        sub_08024D20();
        sub_0801603C();
        sub_0801607C();
        sub_080068F8();
        sub_08012500(sub_080126B4);
    }
}
