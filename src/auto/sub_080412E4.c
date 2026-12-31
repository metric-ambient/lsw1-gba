#include "functions.h"

struct Sub412E4Obj {
    unsigned char unk0[0x10];
    int unk10;
};

struct Sub412E4Elem {
    void *unk0;
    struct Sub412E4Obj *unk4;
    unsigned char unk8[12];
};

struct Sub412E4 {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char unk2;
    unsigned char unk3;
    struct Sub412E4Elem unk4[4];
    unsigned char unk54;
};

extern void sub_0802D4B4(void *, int, int);
extern const unsigned char gUnknown_080715A4[];
extern unsigned char gUnknown_03006F94;
extern unsigned char gUnknown_03006FA0;
struct Sub412E4Global {
    unsigned char unk0[0x8C];
    unsigned int unk8C;
};

extern struct Sub412E4Global gUnknown_0300332C;
extern unsigned char *gUnknown_0300340C;
extern unsigned char gUnknown_03006B1C[];

void sub_080412E4(struct Sub412E4 *arg0)
{
    unsigned int i;

    if (arg0->unk1 != 0) {
        unsigned int j = 0;

        for (i = 0; i < arg0->unk54; i++) {
            struct Sub412E4Obj *obj = arg0->unk4[j++].unk4;
            obj->unk10 = gUnknown_080715A4[arg0->unk1] << 16;
        }
        if (arg0->unk1 != 0)
            return;
    }
    for (i = 0; i < arg0->unk54; i++) {
        sub_0802D4B4(arg0->unk4[i].unk0, 3, 4);
        sub_0802D488(arg0->unk4[i].unk4);
    }
    if (gUnknown_03006F94 != gUnknown_03006FA0) {
        gUnknown_0300332C.unk8C |= 8;
        *(unsigned int *)(gUnknown_0300340C + 0xD4) &= 0xDFFFFFFF;
    } else {
        sub_0802D368();
    }
    gUnknown_03006B1C[0x29A] &= 0xBF;
    arg0->unk2 = 0;
    arg0->unk0 = 5;
}
