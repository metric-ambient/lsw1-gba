#include "functions.h"

struct Obj {
    unsigned char pad0[0x24];
    int unk24;
    int unk28;
    unsigned char pad2C[0x2c];
    unsigned int flags;
    unsigned char pad5C[3];
    unsigned char unk5F;
    unsigned char pad60[0x80];
    unsigned char unkE0;
    unsigned char unkE1;
    unsigned char padE2;
    unsigned char unkE3;
};

struct Spawn {
    unsigned char pad0[4];
    unsigned char unk4;
    unsigned char unk5;
    unsigned char unk6;
    unsigned char unk7;
};

extern unsigned char gUnknown_08047FE4[];

void sub_080020FC(void *, int);
void sub_08037548(void *, int, int, int);

void sub_0800B770(struct Spawn *s)
{
    struct Obj *o = (struct Obj *)sub_08004A5C(s->unk4, s->unk5);

    if (o == 0)
        return;
    o->unk24 = 0;
    o->unk28 = 0;
    sub_08002138(o, 0xf);
    if (o->flags & 0x40000000)
        o->unk5F = gUnknown_08047FE4[s->unk7] << 1;
    else if ((int)o->flags < 0)
        o->unk5F = gUnknown_08047FE4[s->unk7] << 5;
    else
        o->unk5F = gUnknown_08047FE4[s->unk7];
    if (s->unk6 == 0x19 && o->unkE0 == 0x61) {
        o->unkE1 = 0x29;
        sub_080020FC(o, 0);
        return;
    }
    if (s->unk6 == 7)
        sub_080020FC(o, 4);
    else
        sub_080020FC(o, 0x46);
    o->unkE3 |= 4;
    sub_08037548(o, s->unk6, gUnknown_08047FE4[s->unk7], 0);
}
