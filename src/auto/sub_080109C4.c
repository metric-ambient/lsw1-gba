#include "functions.h"

struct Unk080109C4 {
    unsigned char filler0[0x58];
    unsigned int unk58;
    unsigned char filler5C[0x9C];
    unsigned char unkF8;
};

void sub_080109C4(void *arg, int mode)
{
    struct Unk080109C4 *p = arg;
    p->unk58 |= 0x10;
    if (mode == 0 || mode == 2)
        p->unkF8 = mode;
}
