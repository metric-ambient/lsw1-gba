#include "functions.h"

struct Obj08000F50 {
    unsigned char unk0[0x24];
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
};

void sub_08000F50(void *arg)
{
    struct Obj08000F50 *o = arg;
    o->unk2C = 0;
    o->unk30 = 0;
    o->unk24 = 0;
    o->unk28 = 0;
}
