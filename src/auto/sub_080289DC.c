#include "functions.h"

struct Ent {
    void *anim;
    int x;
    int y;
    int unkC;
    int unk10;
    unsigned char unk14;
};

struct Obj {
    unsigned char pad0[0x58];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char pad5D[3];
    void *unk60;
    unsigned char pad64[0x51];
    unsigned char unkB5_0 : 2;
    unsigned char unkB5_2 : 2;
    unsigned char unkB5_4 : 4;
};

struct Results {
    unsigned int o[27];
    unsigned char pad6C[6];
    unsigned char unk72;
    unsigned char pad73;
    unsigned int unk74;
    unsigned char pad78[4];
    unsigned int unk7C[7];
    unsigned char pad98[0xE];
    unsigned char unkA6;
};

extern struct Results *gUnknown_03006AF4;
extern const struct Ent gUnknown_0804EC84[];
extern const unsigned short gUnknown_0804EFAE[];
extern const unsigned char gUnknown_0892B33C[];
extern const unsigned char gUnknown_08E007D8[];
extern const unsigned char gUnknown_0892B2FC[];
extern unsigned char gUnknown_08E010DC[];
extern unsigned char gUnknown_08E02A80[];

void sub_08009F98(const void *src, int slot, int count);
void *sub_0802D28C(int x, int y, void *anim, int arg3);
void *sub_0802D408(int id, int x, int y, int arg3);
void sub_0800074C(void *obj, void *anim);
void sub_0800F454(int value);
void *sub_0801D0AC(int id);
void sub_08000C7C(void *obj, void *anim, void *data, int arg3);

void sub_080289DC(void)
{
    unsigned int i;
    struct Obj *obj;

    sub_08009F98(gUnknown_0892B33C, 0, 0x10);
    sub_08009F98(gUnknown_08E007D8, 0x10, 0x10);
    sub_08009F98(gUnknown_0892B2FC, 0x70, 0x10);

    for (i = 0; i <= 16; i++) {
        gUnknown_03006AF4->o[i] = (unsigned int)sub_0802D28C(gUnknown_0804EC84[i].x, gUnknown_0804EC84[i].y,
                                                             gUnknown_0804EC84[i].anim, gUnknown_0804EC84[i].unk14);
        sub_0800074C((void *)gUnknown_03006AF4->o[i], gUnknown_0804EC84[i].anim);
        ((struct Obj *)gUnknown_03006AF4->o[i])->unk58 |= 0x10;
        ((struct Obj *)gUnknown_03006AF4->o[i])->unk5C = i + 1;
    }

    sub_0800EABC(0, gUnknown_0804EFAE[0], 0, 0);
    sub_0800F454(0);

    for (i = 17; i <= 26; i++) {
        if (i == 20)
            continue;
        obj = (struct Obj *)(gUnknown_03006AF4->o[i] = (unsigned int)sub_0802D408(0x45, gUnknown_0804EC84[i].x, gUnknown_0804EC84[i].y, 1));
        obj->unk5C = i + 1;
    }

    if (gUnknown_03006AF4->unk72 != 0)
        sub_0800EABC(0, gUnknown_0804EFAE[gUnknown_03006AF4->unk72 - 1], 0, 0);
    sub_0800F454(gUnknown_03006AF4->unk72);
    sub_0800F47C(5);

    obj = (struct Obj *)(gUnknown_03006AF4->o[20] = (unsigned int)sub_0802D408(0x46, gUnknown_0804EC84[20].x, gUnknown_0804EC84[20].y, 1));
    obj->unk5C = 21;

    for (i = 0; i <= 6; i++) {
        gUnknown_03006AF4->unk7C[i] = (unsigned int)sub_0802D28C(-20, -20, gUnknown_0804EC84[3].anim,
                                                                 gUnknown_0804EC84[3].unk14);
        sub_0800074C((void *)gUnknown_03006AF4->unk7C[i], gUnknown_0804EC84[3].anim);
        ((struct Obj *)gUnknown_03006AF4->unk7C[i])->unk58 |= 0x10;
        // FAKE: always true inside the loop; the test reproduces the original's extra compare
        if (i <= 6)
            ((struct Obj *)gUnknown_03006AF4->unk7C[i])->unkB5_2 = 3;
    }

    sub_0800F454(gUnknown_03006AF4->unk74);
    sub_0801D47C((void *)gUnknown_03006AF4->o[25], sub_0801D0AC(0x45));
    sub_0801D4DC((void *)gUnknown_03006AF4->o[25], (short)gUnknown_0804EC84[25].x,
                 (short)gUnknown_0804EC84[25].y);
    ((struct Obj *)gUnknown_03006AF4->o[25])->unk60 = sub_08029128;

    if (gUnknown_03006AF4->unkA6 != 0) {
        sub_0800EABC(0, gUnknown_0804EFAE[gUnknown_03006AF4->unkA6 + 1], 0, 0);
        sub_0801D47C((void *)gUnknown_03006AF4->o[26], sub_0801D0AC(gUnknown_03006AF4->unkA6 + 0x29));
        sub_0801D4DC((void *)gUnknown_03006AF4->o[26], (short)gUnknown_0804EC84[26].x,
                     (short)gUnknown_0804EC84[26].y);
        ((struct Obj *)gUnknown_03006AF4->o[26])->unk60 = sub_08029128;
    } else {
        ((struct Obj *)gUnknown_03006AF4->o[26])->unk58 &= ~1;
        ((struct Obj *)gUnknown_03006AF4->o[26])->unk60 = 0;
    }

    sub_08000C7C((void *)gUnknown_03006AF4->o[0], gUnknown_0804EC84[0].anim, gUnknown_08E010DC, 0);
    sub_08000C7C((void *)gUnknown_03006AF4->o[1], gUnknown_0804EC84[1].anim, gUnknown_08E02A80, 0);

    ((struct Obj *)gUnknown_03006AF4->o[7])->unkB5_2 = 2;
    ((struct Obj *)gUnknown_03006AF4->o[8])->unkB5_2 = 2;
    ((struct Obj *)gUnknown_03006AF4->o[9])->unkB5_2 = 2;
    ((struct Obj *)gUnknown_03006AF4->o[10])->unkB5_2 = 2;
    ((struct Obj *)gUnknown_03006AF4->o[11])->unkB5_2 = 3;
    ((struct Obj *)gUnknown_03006AF4->o[12])->unkB5_2 = 3;
    ((struct Obj *)gUnknown_03006AF4->o[13])->unkB5_2 = 3;
    ((struct Obj *)gUnknown_03006AF4->o[14])->unkB5_2 = 3;

    ((struct Obj *)gUnknown_03006AF4->o[21])->unk58 &= ~1;
    ((struct Obj *)gUnknown_03006AF4->o[22])->unk58 &= ~1;
    ((struct Obj *)gUnknown_03006AF4->o[23])->unk58 &= ~1;
    ((struct Obj *)gUnknown_03006AF4->o[24])->unk58 &= ~1;
    ((struct Obj *)gUnknown_03006AF4->o[11])->unk58 &= ~1;
    ((struct Obj *)gUnknown_03006AF4->o[12])->unk58 &= ~1;
    ((struct Obj *)gUnknown_03006AF4->o[13])->unk58 &= ~1;
    ((struct Obj *)gUnknown_03006AF4->o[14])->unk58 &= ~1;
}
