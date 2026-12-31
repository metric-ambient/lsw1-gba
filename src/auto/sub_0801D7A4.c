#include "functions.h"

struct Menu {
    unsigned char pad0[0x10];
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    void *unk24;
    void *unk28;
    unsigned char pad2C[0x30 - 0x2C];
    unsigned char unk30;
    unsigned char pad31;
    unsigned char unk32;
    unsigned char unk33;
    unsigned char pad34;
    unsigned char unk35;
    unsigned char pad36[0x38 - 0x36];
    int unk38;
    unsigned char pad3C[0x40 - 0x3C];
    int unk40;
    void *unk44;
    void *unk48;
};

void sub_0801DA04(int, struct Menu *);
void sub_0801DD6C(struct Menu *);

void sub_0801D7A4(struct Menu *menu)
{
    unsigned int i;

    sub_0800EABC(menu->unk14, menu->unk18, menu->unk1C, menu->unk20);
    menu->unk30 = 0;
    menu->unk35 = 0;
    menu->unk44 = sub_08013538(menu->unk32 * 4);
    menu->unk48 = sub_08013538(menu->unk33 * 4);
    menu->unk24 = sub_08013538(menu->unk32 * 4);
    menu->unk28 = sub_08013538(menu->unk32 * 4);
    for (i = 0; i < menu->unk32; i++)
        ((void **)menu->unk44)[i] = 0;
    if (menu->unk10 == -1)
        sub_0801DA04(menu->unk38, menu);
    else
        sub_0801DCDC(menu->unk10, (int)menu);
    sub_0801DD6C(menu);
    menu->unk40 = 1;
    sub_0801DE20(menu);
}
