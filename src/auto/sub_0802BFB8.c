#include "functions.h"

struct Save {
    unsigned char unk0[0x292];
    unsigned char unk292;
    unsigned char unk293[2];
    unsigned char unk295;
    unsigned char unk296[3];
    unsigned char unk299[0x113];
    unsigned int unk3AC;
    unsigned char unk3B0[6];
    unsigned short unk3B6[3];
    unsigned short unk3BC[3];
    unsigned short unk3C2[3];
    unsigned char unk3C8[34];
    unsigned short unk3EA[14];
    unsigned short unk406[14];
    unsigned short unk422[14];
    unsigned char unk43E[2];
    unsigned int unk440;
    unsigned char unk444[2];
    unsigned char unk446;
    unsigned char unk447;
    unsigned char unk448;
    unsigned char unk449;
};

struct Slot {
    unsigned char unk0[0xC];
    unsigned short unkC;
    unsigned char unkE[0x6E];
};

struct Game {
    struct Slot slots[1];
    unsigned char unk7C[0x10];
    unsigned int unk8C;
    unsigned char unk90[0x29];
    unsigned char cur;
    unsigned char unkBA[0x13];
    unsigned char unkCD;
    unsigned char unkCE;
};

extern struct Game gUnknown_0300332C;
extern struct Save gUnknown_03006B1C;
extern const unsigned char gUnknown_080716DC[];

void sub_0802BFB8(void)
{
    unsigned int i;

    sub_0802E308(0);
    gUnknown_0300332C.slots[gUnknown_0300332C.cur].unkC = 0;
    gUnknown_03006B1C.unk292 = 0;
    gUnknown_03006B1C.unk296[0] = gUnknown_080716DC[0];
    gUnknown_03006B1C.unk296[1] = gUnknown_080716DC[1];
    gUnknown_03006B1C.unk296[2] = gUnknown_080716DC[2];
    gUnknown_03006B1C.unk3AC = 0;
    gUnknown_03006B1C.unk295 = 0;
    for (i = 0; i <= 2; i++)
        gUnknown_03006B1C.unk3B6[i] = 0;
    for (i = 0; i <= 2; i++)
        gUnknown_03006B1C.unk3BC[i] = 0;
    for (i = 0; i <= 2; i++)
        gUnknown_03006B1C.unk3C2[i] = 0;
    for (i = 0; i <= 13; i++)
        gUnknown_03006B1C.unk3C8[i + 20] = 0;
    for (i = 0; i <= 13; i++)
        gUnknown_03006B1C.unk3EA[i] = 0;
    for (i = 0; i <= 13; i++)
        gUnknown_03006B1C.unk406[i] = 0;
    for (i = 0; i <= 13; i++)
        gUnknown_03006B1C.unk422[i] = 0;
    gUnknown_03006B1C.unk440 = 0;
    for (i = 0; i <= 13; i++)
        gUnknown_03006B1C.unk3C8[i + 6] = 0;
    gUnknown_03006B1C.unk446 = 0;
    gUnknown_03006B1C.unk447 = 0;
    gUnknown_03006B1C.unk448 = 0;
    gUnknown_03006B1C.unk449 = 0;
    gUnknown_0300332C.unkCD = 7;
    gUnknown_0300332C.unkCE = 0x18;
    gUnknown_0300332C.unk8C &= ~0x97;
}
