#include "functions.h"

struct S080364A4_Obj {
    unsigned char unk0[0xE1];
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3[0xF];
    unsigned short unkF2;
    unsigned char unkF4[0x28];
    unsigned short unk11C;
};

void sub_0802AB54(struct S080364A4_Obj *);

void sub_080364A4(struct S080364A4_Obj *obj)
{
    sub_0802AB54(obj);
    obj->unkE1 = 0x24;
    obj->unkE2 = 0;
    obj->unkF2 |= 0x40;
    obj->unk11C = RandomRange(0x14, 0x28);
}
