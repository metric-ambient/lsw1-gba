#include "functions.h"

struct Info
{
    unsigned char unk00[4];
    unsigned char unk04;
    unsigned char unk05[7];
};

struct Obj
{
    unsigned char unk00[0xe0];
    unsigned char kind;
    unsigned char unkE1[0xf];
    unsigned short flags;
    unsigned char unkF2[0x27];
    unsigned char unk119;
};

extern struct Info gUnknown_0804F614[];

void sub_0800C5A0(unsigned char *p)
{
    struct Obj *obj = (struct Obj *)sub_08004A5C(p[4], p[5]);

    if (obj == 0)
        return;
    if (p[6] != 0x1b)
        obj->unk119 = p[6];
    else
        obj->unk119 = gUnknown_0804F614[obj->kind].unk04;
    if (obj->unk119 == 9 || obj->unk119 == 0x17)
        obj->flags |= 0x10;
    else if (obj->kind != 0x45 && obj->kind != 0x47 && obj->kind != 0x46)
        obj->flags &= ~0x10;
}
