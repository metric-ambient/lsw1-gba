#include "functions.h"

struct UnkStruct_0803F544 {
    unsigned int unk0;
    unsigned int unk4;
};

struct Sub08041C6C {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char unk2[2];
    struct UnkStruct_0803F544 *unk4;
    unsigned int unk8;
    struct UnkStruct_0803F544 *unkC;
    struct UnkStruct_0803F544 *unk10;
    struct UnkStruct_0803F544 *unk14;
    unsigned char unk18;
    unsigned char unk19;
};

extern const unsigned char gUnknown_0807063C[];
extern const unsigned int gUnknown_08070988[];

void sub_08041C6C(struct Sub08041C6C *arg)
{
    arg->unk1 = 0x10;
    arg->unk0 = 4;
    sub_0803F544(arg->unk4, (unsigned int)gUnknown_0807063C, 2);
    arg->unk4->unk4 |= 0x02000010;
    sub_0803F544(arg->unkC, gUnknown_08070988[11], 2);
    arg->unkC->unk4 |= 0x02000010;
    sub_0803F544(arg->unk10, gUnknown_08070988[(unsigned char)sub_08047BE4(arg->unk19, 10)], 2);
    arg->unk10->unk4 |= 0x02000010;
    sub_0803F544(arg->unk14, gUnknown_08070988[(unsigned char)sub_08047C5C(arg->unk19, 10)], 2);
    arg->unk14->unk4 |= 0x02000010;
}
