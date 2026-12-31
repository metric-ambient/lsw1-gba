#include "functions.h"

void sub_0800074C(void *, const void *);

struct Pos {
    int x;
    int y;
};

struct Obj {
    unsigned char unk00[0x0C];
    int unk0C;
    int unk10;
    unsigned char unk14[0x2C];
    int unk40;
    unsigned char unk44[0x14];
    int unk58;
    unsigned char unk5C;
    unsigned char unk5D[2];
    unsigned char unk5F;
    unsigned char unk60[8];
    struct Obj *unk68;
    unsigned char unk6C[0x0C];
    unsigned char unk78;
    unsigned char unk79[0x17];
    void *unk90;
    unsigned char unk94[0x1F];
    unsigned char unkB3;
    unsigned char unkB4;
    unsigned char unkB5_0 : 2;
    unsigned char unkB5_2 : 2;
    unsigned char unkB5_4 : 4;
    unsigned char unkB6[9];
    unsigned char unkBF;
    unsigned char unkC0[0x1C];
    unsigned short unkDC;
    unsigned char unkDE[0x12];
    unsigned short unkF0;
    unsigned char unkF2[0x22];
    unsigned char unk114;
};

extern const unsigned char gUnknown_08047FDC[];
extern const unsigned char gUnknown_080560EC[];
extern const unsigned char gUnknown_0805616C[];

void sub_08035A2C(struct Obj *obj)
{
    struct Pos pos;
    struct Obj *parent;
    unsigned char idx;

    obj->unkB5_2 = obj->unk68->unkB5_2;
    obj->unkBF = 5;
    sub_08001080(obj->unk68, 2, &pos);
    obj->unk0C = pos.x;
    obj->unk10 = pos.y;
    obj->unk40 = obj->unk68->unk40;
    obj->unkDC = 0x1C;
    obj->unk58 = 0x0100001D;
    parent = obj->unk68;
    if (parent->unk58 < 0)
        idx = gUnknown_08047FDC[((parent->unk5F + 0x10) & 0xFF) >> 5];
    else
        idx = gUnknown_08047FDC[parent->unk5F];
    sub_0800074C(obj, gUnknown_080560EC + idx * 16);
    if (gUnknown_0805616C[idx] & 1)
        obj->unkB3 |= 0x20;
    if (gUnknown_0805616C[idx] & 2)
        obj->unkB3 |= 0x10;
    obj->unkF0 |= 0x1000;
    obj->unk90 = sub_080093B8;
    if (obj->unk68->unk5C == 1)
        obj->unk114 = 0x28;
    else
        obj->unk114 = 0x3C;
    obj->unk78 = 10;
}
