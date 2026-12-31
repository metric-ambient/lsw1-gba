#include "functions.h"

struct Unk08003E78 {
    unsigned char filler0[0x4E];
    unsigned short unk4E;
    unsigned char filler50[2];
    unsigned short unk52;
    unsigned char filler54[2];
    unsigned short unk56;
    unsigned char filler58[0x7C];
    unsigned int unkD4;
};

void sub_08003E78(void *arg, unsigned short a, int b, int c)
{
    struct Unk08003E78 *p = arg;
    p->unk4E = a << 8;
    p->unk52 = b;
    p->unk56 = c;
    p->unkD4 |= 0x40;
}
