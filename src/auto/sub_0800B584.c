#include "functions.h"

extern unsigned int gUnknown_030031C4;

struct Actor {
    unsigned char unk00[0x58];
    unsigned int flags58;
    unsigned char kind5C;
    unsigned char unk5D[0x7B];
    short unkD8;
    unsigned char unkDA[7];
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3;
    unsigned char unkE4[0xE];
    unsigned short flagsF2;
    unsigned char unkF4[0x28];
    unsigned short unk11C;
    unsigned char unk11E;
    unsigned char unk11F;
    unsigned char unk120;
    unsigned char unk121;
    unsigned char unk122;
    unsigned char unk123[5];
    unsigned char unk128;
    unsigned char unk129;
    unsigned char unk12A;
    unsigned char unk12B;
};

void sub_080020FC(void *, int);

void sub_0800B584(unsigned char *def)
{
    struct Actor *obj;
    unsigned char kind;
    int extra;

    kind = 0;
    if (gUnknown_030031C4 == 1)
        gUnknown_030031C4 = 2;
    obj = (struct Actor *)sub_08004A5C(def[4], def[5]);
    if (obj == 0)
        return;
    if (obj->unkD8 == 0)
        return;
    if (gUnknown_030031C4 == 2)
        obj->flags58 |= 0x08000000;
    if (obj->flagsF2 & 8)
        obj->flagsF2 |= 0x2000;
    else
        obj->flagsF2 &= 0xDFFF;
    extra = 0;
    switch (def[10]) {
    case 0:
        kind = 7;
        break;
    case 1:
        kind = 8;
        break;
    case 2:
        kind = 9;
        break;
    case 3:
        extra = 8;
        kind = 0xb;
        break;
    case 4:
        extra = 8;
        kind = 0xc;
        break;
    case 6:
        extra = 8;
        kind = 0xe;
        break;
    case 5:
        kind = 0xd;
        break;
    }
    if (obj->kind5C != 1)
        obj->flagsF2 = (obj->flagsF2 & 0xFFF7) | extra;
    obj->unkE1 = kind;
    obj->unkE3 |= 2;
    obj->unk11F = def[6];
    obj->unk120 = def[7];
    obj->unk121 = def[8];
    obj->unk122 = def[9];
    obj->unk11C = def[11];
    obj->unk129 = 0;
    obj->unk12B = def[9];
    sub_080020FC(obj, 0);
    obj->flags58 |= 8;
    obj->flagsF2 &= 0xFFDF;
    obj->unk128 = def[15];
    obj->unk129 = 1;
    obj->unk12A = def[14];
}
