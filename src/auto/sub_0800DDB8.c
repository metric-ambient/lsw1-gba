#include "functions.h"

struct Arg0800DDB8 {
    unsigned char unk0[4];
    unsigned char unk4;
    unsigned char unk5;
    unsigned char unk6;
    unsigned char unk7;
};

struct Obj0800DDB8 {
    unsigned char unk0[0x105];
    unsigned char unk105;
    unsigned char unk106;
};

void sub_0800DDB8(void *arg)
{
    struct Arg0800DDB8 *a = arg;
    struct Obj0800DDB8 *p = (struct Obj0800DDB8 *)sub_08004A5C(a->unk4, a->unk5);
    if (p) {
        p->unk106 = a->unk7;
        p->unk105 = a->unk6;
    }
}
