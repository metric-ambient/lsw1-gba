#include "functions.h"

struct Sub0801C970Slot {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
};

struct Vec {
    int x;
    int y;
};

struct Sub0801C970Obj {
    unsigned char _00[0xC];
    struct Vec pos;
};

struct Sub0801C970Pair {
    unsigned short unk0;
    unsigned short unk2;
};

extern struct Sub0801C970Slot gUnknown_03006698[];
extern const struct Sub0801C970Pair gUnknown_0804C3F8[];
extern const struct Sub0801C970Pair gUnknown_0804C018[];
int sub_0801CB9C(struct Vec pos, int z);

int sub_0801C970(struct Sub0801C970Obj *obj, int type, int slot)
{
    int t = sub_0801BFB8(type, 0, 0);
    gUnknown_03006698[slot].unk8 = sub_0801CB9C(obj->pos, gUnknown_03006698[slot].unk4);
    gUnknown_03006698[slot].unkC = gUnknown_0804C018[gUnknown_0804C3F8[type].unk2].unk2;
    gUnknown_03006698[slot].unk4 = t;
    return t;
}
