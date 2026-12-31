#include "functions.h"

struct Slot {
    unsigned char unk0;
    unsigned char level;
    unsigned char unk2[2];
    unsigned short unk4;
    unsigned short unk6;
    unsigned int unk8;
};

struct Obj {
    unsigned char unk0[0xb5];
    unsigned char unkB5;
    unsigned char unkB6[6];
    unsigned short unkBC;
    unsigned char unkBE[6];
    struct Slot slots[1];
};

void sub_08000844(void *arg)
{
    struct Obj *obj = arg;
    int i;

    obj->unkBC |= 0x40;
    for (i = 0; i < 1; i++) {
        obj->slots[i].unk6 |= 0xffff;
        obj->slots[i].unk4 = 0;
        obj->slots[i].level = obj->unkB5 >> 4;
        obj->slots[i].unk8 = 0;
    }
}
