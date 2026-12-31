#include "functions.h"

struct Sub41B70Obj {
    unsigned char unk0[4];
    unsigned int unk4;
    unsigned char unk8[8];
    int unk10;
    unsigned char unk14[0x2C];
    struct Sub41B70Obj *unk40;
};

struct Sub41B70 {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char unk2[6];
    struct Sub41B70Obj *unk8;
    unsigned char unkC[4];
    struct Sub41B70Obj *unk10;
    struct Sub41B70Obj *unk14;
    unsigned char unk18;
    unsigned char unk19;
};

extern const unsigned char gUnknown_08071648[];
extern const unsigned int gUnknown_080709B8[];
struct Unk03006B1C {
    unsigned char unk000[0x28B];
    unsigned char unk28B;
    unsigned char unk28C[0x14];
    unsigned char unk2A0;
    unsigned char unk2A1;
    signed char unk2A2;
};

extern struct Unk03006B1C gUnknown_03006B1C;

void sub_08041B70(struct Sub41B70 *arg0)
{
    arg0->unk8->unk40 = 0;
    switch (arg0->unk18) {
    case 0:
        if (arg0->unk1 == 0)
            arg0->unk18 = 1;
        else
            arg0->unk8->unk10 = gUnknown_08071648[0x10 - arg0->unk1] << 16;
        break;
    case 1:
        if (gUnknown_03006B1C.unk2A0 == 0) {
            arg0->unk18 = 3;
        } else if (arg0->unk19 != gUnknown_03006B1C.unk2A2) {
            arg0->unk19 = gUnknown_03006B1C.unk2A2;
            sub_0803F544((struct UnkStruct_0803F544 *)arg0->unk10,
                gUnknown_080709B8[(unsigned char)sub_08047BE4(arg0->unk19, 10)], 2);
            arg0->unk10->unk4 |= 0x02000010;
            sub_0803F544((struct UnkStruct_0803F544 *)arg0->unk14,
                gUnknown_080709B8[(unsigned char)sub_08047C5C(arg0->unk19, 10)], 2);
            arg0->unk14->unk4 |= 0x02000010;
        }
        break;
    case 3:
        gUnknown_03006B1C.unk28B = 4;
        sub_0802D640();
        break;
    }
}
