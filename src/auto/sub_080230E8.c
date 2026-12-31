#include "functions.h"

struct Unk030069FC {
    unsigned char filler0[0x38];
    int unk38;
    int unk3C;
    int unk40;
};

extern struct Unk030069FC *gUnknown_030069FC;
extern struct Unk030069FC gUnknown_03006A2C;
extern int gUnknown_03006AFC[];
extern int gUnknown_0300368C[];
extern int gUnknown_030036BC;
extern unsigned char gUnknown_03006B1C[];
extern const unsigned int gUnknown_0804CC54;
extern const unsigned int gUnknown_0804CC58;
extern unsigned char gUnknown_0892B018[];

extern void sub_08009F98(unsigned char *a, int b, int c);
extern void sub_08023CBC(void);
extern void sub_080234A0(void);

void sub_080230E8(void)
{
    sub_0801E458(0);
    gUnknown_030069FC = &gUnknown_03006A2C;
    sub_0802534C();
    if (gUnknown_03006AFC[1] == 0) {
        sub_0800554C(0);
        sub_08005648(0x1000);
    }
    sub_080054F4(0);
    sub_080053D4(1, gUnknown_0804CC54);
    sub_08005674(1);
    sub_080053D4(2, gUnknown_0804CC58);
    sub_08005674(2);
    sub_08005DCC(gUnknown_0892B018, 0, 0x10);
    sub_08006AF0(1, 0, 0x48);
    sub_08009F98(gUnknown_0892B018 + 4, 1, 0xF);
    gUnknown_030069FC->unk40 = 0;
    gUnknown_030069FC->unk38 = 0;
    gUnknown_030069FC->unk3C = 0;
    sub_080237B8();
    sub_08023CBC();
    sub_080234A0();
    gUnknown_0300368C[4] = 0;
    gUnknown_0300368C[5] = 1;
    if (gUnknown_03006AFC[1] == 0) {
        sub_08029D14();
        sub_080187F8(0x3F, 2);
    }
    if (gUnknown_030036BC != 0x13 && gUnknown_030036BC != 0x11)
        sub_0801C210(0);
    sub_08046784(gUnknown_03006B1C[0x281], 1);
}
