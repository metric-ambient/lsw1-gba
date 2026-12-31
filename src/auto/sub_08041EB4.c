#include "functions.h"

struct Hud {
    unsigned char filler0;
    unsigned char unk1;
    unsigned char filler2[2];
    struct UnkStruct_0803F544 *digits[4];
    unsigned char state;
};

struct Counter {
    signed char unk0;
    signed char unk1;
    unsigned char filler2[2];
    unsigned char unk4;
};

extern unsigned char gUnknown_03006B1C[];
extern struct Counter gUnknown_03006F8C;
extern const unsigned int gUnknown_080709B8[];

void sub_08041EB4(struct Hud *hud)
{
    switch (hud->state) {
    case 0:
        if (hud->unk1 == 0)
            hud->state = 1;
        break;
    case 1:
        if (gUnknown_03006B1C[0x2A6] == 0) {
            hud->state = 3;
            break;
        }
        if (gUnknown_03006F8C.unk4 == 1) {
            sub_0803F544(hud->digits[0], gUnknown_080709B8[gUnknown_03006F8C.unk0], 0);
            sub_0803F544(hud->digits[1], gUnknown_080709B8[10], 0);
            sub_0803F544(hud->digits[2], gUnknown_080709B8[(signed char)(gUnknown_03006F8C.unk1 / 10)], 0);
            sub_0803F544(hud->digits[3], gUnknown_080709B8[(signed char)(gUnknown_03006F8C.unk1 % 10)], 0);
        }
        break;
    case 3:
        gUnknown_03006B1C[0x28B] = 4;
        sub_0802D640();
        break;
    }
}
