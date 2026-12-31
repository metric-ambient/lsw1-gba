#include "functions.h"

struct S08037060_Obj {
    unsigned char unk0[0xE1];
    unsigned char unkE1;
    unsigned char unkE2[0x3A];
    unsigned short unk11C;
};

struct S03006B1C {
    unsigned char unk0[0x46C];
    unsigned int unk46C;
};

extern struct S03006B1C gUnknown_03006B1C;

void sub_080020FC(struct S08037060_Obj *, int);

void sub_08037060(struct S08037060_Obj *obj)
{
    obj->unkE1 = 0x2D;
    sub_080020FC(obj, 0);
    obj->unk11C = RandomRange(0x1E, 0x3C);
    if (gUnknown_03006B1C.unk46C & 0x1000000)
        obj->unk11C >>= 1;
}
