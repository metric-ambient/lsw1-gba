#include "functions.h"

struct G {
    unsigned char pad0[0x291];
    unsigned char unk291;
    unsigned char pad292[0x3B0 - 0x292];
    unsigned short unk3B0;
    unsigned short unk3B2;
    unsigned short unk3B4;
    unsigned short unk3B6[3];
    unsigned short unk3BC[3];
    unsigned short unk3C2[3];
};

extern struct G gUnknown_03006B1C;

void sub_080426DC(void)
{
    gUnknown_03006B1C.unk3B6[gUnknown_03006B1C.unk291] = 0;
    gUnknown_03006B1C.unk3BC[gUnknown_03006B1C.unk291] = 0;
    gUnknown_03006B1C.unk3C2[gUnknown_03006B1C.unk291] = 0;
    gUnknown_03006B1C.unk3B0 = 0;
    gUnknown_03006B1C.unk3B2 = 0;
    gUnknown_03006B1C.unk3B4 = 0;
}
