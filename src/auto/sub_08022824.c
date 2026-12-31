#include "functions.h"

void sub_08022AA8(void);
void sub_080068B4(int, int, int, int);
void sub_08009F98(const unsigned char *, int, int);

extern unsigned char *gUnknown_030069F8;
extern unsigned char gUnknown_03006A2C[];
extern int gUnknown_03006AFC[];
extern int gUnknown_0300368C[];
extern const int gUnknown_0804CB8C;
extern unsigned char gUnknown_0892B018[];
extern unsigned char gUnknown_08E189C4[];

void sub_08022824(void)
{
    int val;

    sub_0801E458(0);
    gUnknown_030069F8 = gUnknown_03006A2C;
    sub_0802534C();
    if (gUnknown_03006AFC[1] == 0) {
        sub_0800554C(0);
        sub_08005648(0x1000);
    }
    val = gUnknown_0804CB8C;
    sub_080053D4(0, val);
    sub_08005674(0);
    sub_08005DCC(gUnknown_0892B018, 0, 0x10);
    sub_08005B3C(0, gUnknown_08E189C4, 0, 0, 0, 0);
    sub_080068B4(0, 0, 0xA40000, 0x14);
    sub_0800E9B4(val);
    sub_08009F98(gUnknown_0892B018 + 4, 1, 0xF);
    *gUnknown_030069F8 = sub_0801D084();
    sub_08022AA8();
    sub_08022BE4();
    gUnknown_0300368C[4] = 0;
    gUnknown_0300368C[5] = 0x14;
    if (gUnknown_03006AFC[1] == 0) {
        sub_08029D14();
        sub_080187F8(0x3f, 0);
    }
}
