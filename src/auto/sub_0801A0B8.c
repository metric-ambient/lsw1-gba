#include "functions.h"

struct State {
    unsigned char unk000[0x248];
    void *buf248;
    void *buf24C;
    void *buf250;
    void *buf254;
    void *buf258;
    void *buf25C;
    unsigned char unk260[0x3C];
    int unk29C;
    unsigned char unk2A0[3];
    unsigned char unk2A3[4];
    unsigned char unk2A7[0x166];
    unsigned char unk40D;
    unsigned char unk40E;
    unsigned char unk40F;
};

extern struct State gUnknown_030049F0;
extern unsigned char gUnknown_03004E90[];
extern unsigned char gUnknown_03005E90[];

void sub_0801A0B8(void)
{
    unsigned int i;
    unsigned char *p;
    unsigned char v;
    int zero;

    zero = 0;
    gUnknown_030049F0.unk29C = zero;
    i = zero;
    v = 1;
    for (p = gUnknown_030049F0.unk2A3; i < 4; i++)
        *p++ = v;
    gUnknown_030049F0.buf248 = sub_08013538(0x2000);
    gUnknown_030049F0.buf24C = sub_08013538(0x1000);
    gUnknown_030049F0.buf258 = sub_080135D0(0x800);
    gUnknown_030049F0.buf25C = sub_080135D0(0x400);
    gUnknown_030049F0.buf250 = gUnknown_03004E90;
    gUnknown_030049F0.buf254 = gUnknown_03005E90;
    gUnknown_030049F0.unk40D = 0x10;
    gUnknown_030049F0.unk40E = 0x10;
    gUnknown_030049F0.unk40F = 0;
}
