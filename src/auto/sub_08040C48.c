#include "functions.h"

struct Slot
{
    unsigned char unk00[0x18];
    unsigned char unk18;
    unsigned char unk19;
    unsigned char unk1A;
    unsigned char unk1B[0x3D];
};

extern struct Slot gUnknown_03006B1C[];

void sub_08040C48(int a)
{
    int i = sub_08040C00(0);
    if (i != -1) {
        gUnknown_03006B1C[i].unk1A = a;
        gUnknown_03006B1C[i].unk18 = 0;
    }
}
