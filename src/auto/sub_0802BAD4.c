#include "functions.h"

struct S0805171C {
    unsigned char unk0[0x1E];
    unsigned char unk1E;
    unsigned char unk1F[0x11];
};

extern struct S0805171C gUnknown_0805171C[];

int sub_0802BAD4(void *arg)
{
    unsigned char *p = arg;

    return gUnknown_0805171C[p[0xE0]].unk1E;
}
