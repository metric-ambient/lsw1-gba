#include "functions.h"
#include "globals.h"

struct UnkStruct_0803F544 {
    unsigned int unk0;
    unsigned int unk4;
};

struct Sub41F94 {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char unk2[2];
    struct UnkStruct_0803F544 *unk4[4];
};

extern const unsigned int gUnknown_08070988[];

void sub_08041F94(struct Sub41F94 *arg0)
{
    arg0->unk1 = 0x10;
    arg0->unk0 = 4;
    sub_0803F544(arg0->unk4[0], gUnknown_08070988[((signed char *)gUnknown_03006F8C)[0]], 0);
    arg0->unk4[0]->unk4 |= 0x02000010;
    sub_0803F544(arg0->unk4[1], gUnknown_08070988[10], 0);
    arg0->unk4[1]->unk4 |= 0x02000010;
    sub_0803F544(arg0->unk4[2], gUnknown_08070988[(signed char)(((signed char *)gUnknown_03006F8C)[1] / 10)], 0);
    arg0->unk4[2]->unk4 |= 0x02000010;
    sub_0803F544(arg0->unk4[3], gUnknown_08070988[(signed char)(((signed char *)gUnknown_03006F8C)[1] % 10)], 0);
    arg0->unk4[3]->unk4 |= 0x02000010;
}
