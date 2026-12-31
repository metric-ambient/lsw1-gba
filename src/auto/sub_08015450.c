#include "functions.h"

struct S0300477C {
    unsigned char unk0[0x20];
    unsigned char unk20[2];
    unsigned char unk22;
};

extern struct S0300477C gUnknown_0300477C;

void sub_08015450(void)
{
    unsigned char *p = gUnknown_0300477C.unk0;
    unsigned int i;

    gUnknown_0300477C.unk22 = 0;
    for (i = 0; i < 0x20; i++)
        *p++ = 0;
}
