#include "functions.h"

struct Unk03006AFC {
    int unk00;
    int unk04;
};

struct Unk0300368C {
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
};

extern void *gUnknown_030072F0;
extern unsigned char gUnknown_03006A2C[];
extern struct Unk03006AFC gUnknown_03006AFC;
extern struct Unk0300368C gUnknown_0300368C;
extern unsigned char gUnknown_03006B1C[];
extern const unsigned int gUnknown_080709F0;
extern const unsigned int gUnknown_080709EC;
extern const unsigned int gUnknown_080709E8;
extern unsigned char gUnknown_0892B018[];
extern const unsigned char gUnknown_08E007D8[];

void sub_08009F98(const void *, int, int);

void sub_0803F670(void)
{
    unsigned int bg1;

    sub_0801E458(0);
    gUnknown_030072F0 = gUnknown_03006A2C;
    sub_0802534C();
    if (gUnknown_03006AFC.unk04 == 0) {
        sub_0800554C(0);
        sub_08005648(0x1000);
    }
    sub_080053D4(0, gUnknown_080709F0);
    bg1 = gUnknown_080709EC;
    sub_080053D4(1, bg1);
    sub_080053D4(2, gUnknown_080709E8);
    sub_08005674(0);
    sub_08005674(1);
    sub_08005674(2);
    sub_080054C4(0);
    sub_080054C4(1);
    sub_080054C4(2);
    sub_0800569C(1, 0);
    sub_08006AF0(1, 0, -160);
    sub_08006AF0(2, 0, 150);
    sub_08006988(0, 0, 0);
    sub_08005DCC(gUnknown_0892B018, 0, 16);
    sub_0800E9B4(bg1);
    sub_08046784(0, 1);
    sub_08009F98(gUnknown_08E007D8, 0, 16);
    gUnknown_0300368C.unk10 = 0;
    gUnknown_0300368C.unk14 = 1;
    if (gUnknown_03006AFC.unk04 == 0) {
        sub_08029D14();
        sub_080187F8(0x3F, 2);
    }
    if (gUnknown_0300368C.unk04 != 9)
        gUnknown_0300368C.unk04 = gUnknown_03006B1C[0x467];
    else
        sub_0802C98C(9, 1);
}
