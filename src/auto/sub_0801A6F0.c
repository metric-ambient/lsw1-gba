#include "functions.h"
#include "globals.h"

struct Unk030049F0 {
    unsigned char unk000[0x2A3];
    unsigned char unk2A3[8];
};

extern struct Unk030049F0 gUnknown_030049F0;
extern const unsigned char gUnknown_0804BFE8[];

void sub_0801A6F0(int index)
{
    gUnknown_030049F0.unk2A3[gUnknown_0804BFE8[index]] = 0;
}
