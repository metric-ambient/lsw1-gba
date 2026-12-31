#include "functions.h"

struct Obj0803F108 {
    unsigned char unk0[0x58];
    unsigned int unk58;
    unsigned char unk5C[0xE1 - 0x5C];
    unsigned char unkE1;
};

void sub_0803F108(void *arg)
{
    struct Obj0803F108 *o = arg;
    o->unk58 |= 8;
    sub_0803F1DC((struct Sub0803F1DC *)o);
    o->unkE1 = 3;
}
