#include "functions.h"

struct Obj {
    unsigned char unk0[0xB3];
    unsigned char unkB3_0 : 4;
    unsigned char unkB3_4 : 1;
};

void sub_08034314(struct Obj *obj)
{
    obj->unkB3_4 = sub_08017444(0, 1);
}
