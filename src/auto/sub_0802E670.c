#include "functions.h"
#include "globals.h"

struct Unk0300332C {
    unsigned char unk00[0x2C];
    unsigned short unk2C;
    unsigned char unk2E[0x4E];
};

extern struct Unk0300332C gUnknown_0300332C[];

void sub_0802E670(int index)
{
    gUnknown_0300332C[index].unk2C = 0x3200;
}
