#include "functions.h"

extern unsigned char *gUnknown_080484B0[];

struct Obj {
    unsigned char pad0[4];
    unsigned char unk4;
};

void sub_0800C2BC(struct Obj *obj)
{
    sub_08005DCC(gUnknown_080484B0[obj->unk4], 0, 0x10);
}
