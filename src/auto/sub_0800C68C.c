#include "functions.h"

struct S0800C68C_Obj {
    unsigned char unk0[0xF2];
    unsigned short unkF2;
};

void sub_0800C68C(unsigned char *arg0)
{
    struct S0800C68C_Obj *obj = (struct S0800C68C_Obj *)sub_08004A5C(arg0[4], arg0[5]);

    if (obj == 0)
        return;
    if (arg0[6] != 0)
    {
        obj->unkF2 |= 0x40;
        return;
    }
    obj->unkF2 &= ~0x40;
}
