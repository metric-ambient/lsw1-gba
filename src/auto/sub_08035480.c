#include "functions.h"

struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char pad0[0xC];
    struct Vec pos;
    struct Vec prev;
    unsigned char pad1C[0x40 - 0x1C];
    int unk40;
    unsigned char pad44[0x58 - 0x44];
    unsigned int unk58;
    unsigned char pad5C[0x68 - 0x5C];
    struct Obj *unk68;
    unsigned char pad6C[0xB5 - 0x6C];
    unsigned char unkB5_0 : 2;
    unsigned char unkB5_2 : 2;
    unsigned char unkB5_4 : 4;
    unsigned char padB6[0xD8 - 0xB6];
    short unkD8;
    short unkDA;
    unsigned char padDC[0xE2 - 0xDC];
    unsigned char unkE2;
};

void sub_08000494(struct Obj *);

static inline void SetFrameClamped(struct Obj *obj, unsigned int frame, unsigned int count)
{
    if (frame < count)
        sub_08000D00(obj, frame);
}

void sub_08035480(struct Obj *obj)
{
    struct Obj *parent = obj->unk68;
    unsigned int frame;
    int hp;
    int max;

    obj->prev = obj->pos = parent->pos;
    obj->unk40 = parent->unk40;
    obj->unkB5_2 = parent->unkB5_2;
    hp = obj->unk68->unkD8;
    max = obj->unk68->unkDA;
    if (hp == max)
        frame = 10;
    else
        frame = (unsigned int)(sub_08047BE4(hp << 16, max) * 11) >> 16;
    SetFrameClamped(obj, frame, 11);
    if ((obj->unk68->unk58 & 2) || obj->unk68->unkE2 == 0x19)
        sub_08000494(obj);
}
