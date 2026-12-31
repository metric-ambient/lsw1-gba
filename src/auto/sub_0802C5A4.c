#include "functions.h"

struct AnimSet {
    unsigned char unk0[0x14];
    void *unk14;
    void *unk18;
    void *unk1C;
};

struct Actor {
    char pad0[0x58];
    int unk58;
    char pad5C[0x84];
    unsigned char unkE0;
    unsigned char unkE1;
};

extern struct AnimSet gUnknown_0805203C[];

void sub_08000C7C(void *, void *, void *, int);
void sub_080393C4(void *, int);

void sub_0802C5A4(struct Actor *o)
{
    switch (o->unkE1)
    {
    case 4:
        sub_08000C7C(o, &gUnknown_0805203C[o->unkE0], gUnknown_0805203C[o->unkE0].unk14, 0);
        o->unk58 |= 0x10;
        sub_08002138(o, 0x16);
        o->unk58 &= ~0x40000;
        break;
    case 22:
        if (o->unk58 & 0x40000)
        {
            if (gUnknown_0805203C[o->unkE0].unk18)
            {
                sub_08000C7C(o, &gUnknown_0805203C[o->unkE0], gUnknown_0805203C[o->unkE0].unk18, 0);
                if (o->unkE0 == 0)
                    sub_080393C4(o, 0x2a);
            }
            else
            {
                o->unk58 &= ~0x10;
            }
            o->unk58 &= ~0x40000;
            sub_08002138(o, 0);
        }
        break;
    case 5:
        if (o->unk58 & 0x8000)
        {
            if (gUnknown_0805203C[o->unkE0].unk18)
                sub_08000C7C(o, &gUnknown_0805203C[o->unkE0], gUnknown_0805203C[o->unkE0].unk1C, 0);
            o->unk58 &= ~0x10;
            sub_08002138(o, 0);
            o->unk58 &= ~0x8000;
        }
        break;
    case 1:
        o->unk58 |= 2;
        break;
    case 0:
        break;
    }
}
