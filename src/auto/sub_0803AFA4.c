#include "functions.h"

struct Obj {
    unsigned char unk0[8];
    int unk8;
    unsigned int unkC;
    unsigned int unk10;
    unsigned char unk14[0x20];
    unsigned int unk34;
    unsigned int unk38;
    unsigned char unk3C[0x1C];
    int unk58;
    unsigned char unk5C;
    unsigned char unk5D[0x85];
    unsigned char unkE2;
};

int sub_0803AFA4(void *arg)
{
    struct Obj *obj = arg;
    unsigned int r;
    if (obj->unk5C != 1 && obj->unkE2 == 0x2c)
        r = sub_080015E0(obj->unkC, obj->unk10, obj->unk34, obj->unk38, obj->unk8 << 2);
    else
        r = sub_080015E0(obj->unkC, obj->unk10, obj->unk34, obj->unk38, obj->unk8 + (obj->unk8 >> 2));
    if (obj->unk58 & 0x40000000)
        r = ((r + 8) & 0xff) >> 4;
    else if (obj->unk58 >= 0)
        r = ((r + 16) & 0xff) >> 5;
    return r;
}
