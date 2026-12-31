#include "globals.h"

struct Unk03006FD4 {
    unsigned char filler0[8];
    signed char unk8;
    unsigned char filler9[7];
};

void sub_08031780(int index)
{
    struct Unk03006FD4 *base = (struct Unk03006FD4 *)&gUnknown_03006FD4;
    base[index].unk8 &= ~1;
}
