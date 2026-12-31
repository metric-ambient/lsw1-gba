#include "functions.h"

struct Actor {
    char pad0[0x14];
    int unk14;
    int unk18;
    char pad1C[8];
    int unk24;
    int unk28;
    char pad2C[0x14];
    int unk40;
    int unk44;
    char pad48[0x10];
    int unk58;
    unsigned char unk5C;
    char pad5D[0xF];
    struct Actor *unk6C;
    char pad70[8];
    unsigned char unk78;
    char pad79[0x5B];
    int unkD4;
    char padD8[0xA];
    unsigned char unkE2;
};

extern const unsigned char gUnknown_08057380[];

void sub_08002F54(struct Actor *, int, int, int);

void sub_08002DF8(struct Actor *o)
{
    int z;
    int ground;
    int flags;
    int vy;
    struct Actor *p;

    z = o->unk40;
    if (o->unk58 & 0x2000)
    {
        p = o->unk6C;
        ground = p->unk40 + (p->unk78 << 16);
    }
    else
    {
        ground = sub_0801419C(o->unk14, o->unk18);
    }
    flags = o->unkD4;
    o->unkD4 = flags & 0xF7FFFDFF;
    if (ground < z || o->unk44 != 0)
    {
        if (flags & 0x8000)
        {
            if (!(flags & 0x1000) && o->unk44 == 0 && !(gUnknown_08057380[o->unkE2] & 0x10))
            {
                if (ground < z && z - ground <= 0x80000)
                {
                    sub_08002F54(o, z, ground, -0x40000);
                    return;
                }
                else if (ground > z && ground - z <= 0x80000)
                {
                    sub_08002F54(o, z, ground, 0x40000);
                    return;
                }
            }
            o->unkD4 |= 0x200;
            if (flags & 0x200)
            {
                o->unk44 += -0xE666;
                if (o->unk44 < -0x80000)
                    o->unk44 = -0x80000;
            }
        }
        z = o->unk40 + o->unk44;
        vy = o->unk44;
        if (vy < 0 && ground >= z && ground - z <= -vy)
        {
            z = ground;
            if ((o->unkD4 & 0x2000) && vy < -0x30000)
            {
                o->unk44 = (vy >> 3) - vy;
                o->unkD4 |= 0x08000000;
            }
            else
            {
                o->unk44 = 0;
            }
            if (o->unk5C == 13)
            {
                o->unk24 = 0;
                o->unk28 = 0;
            }
        }
        o->unk40 = z;
    }
    if (z < ground && o->unk44 < 0)
        o->unk44 = 0;
}
