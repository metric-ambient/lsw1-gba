#include "functions.h"

struct Settings {
    unsigned char unk0[8];
    unsigned char unk8;
    unsigned char unk9;
    unsigned char unkA[3];
    unsigned char unkD_0 : 6;
    unsigned char unkD_6 : 1;
    unsigned char unkD_7 : 1;
};

extern unsigned char gUnknown_03006AD4[];
extern struct Settings gUnknown_03004980;
extern int gUnknown_0300368C[];
extern int gUnknown_03006AFC[];
extern unsigned char gUnknown_03006B1C[];
extern const unsigned int gUnknown_0804E834;
extern const unsigned int gUnknown_0804E838;
extern unsigned char gUnknown_0892B018[];

void sub_08025A70(void);
void sub_08025B4C(void);

void sub_0802539C(void)
{
    unsigned char *opt;
    unsigned int v;
    int q;
    int n;

    sub_0801E458(0);
    sub_0801E224();
    opt = gUnknown_03006AD4;
    q = sub_08047BE4(gUnknown_03004980.unk9, 25);
    n = 0;
    opt[0] = q;
    opt[1] = sub_08047BE4(gUnknown_03004980.unk8, 12);
    opt[2] = gUnknown_03004980.unkD_7;
    opt[3] = gUnknown_03004980.unkD_6;
    gUnknown_0300368C[4] = n;
    if (gUnknown_03006AFC[1] == 0) {
        sub_0800554C(0);
        sub_08005648(0x1000);
    }
    sub_08046784(gUnknown_03006B1C[0x281], 1);
    sub_080053D4(1, gUnknown_0804E834);
    v = gUnknown_0804E838;
    sub_080053D4(0, v);
    sub_080054F4(2);
    sub_0800569C(0, 0x23);
    sub_08005870(0, 0, 0, 0x20, 0x40, 0x23);
    sub_08005870(1, 0, 0, 0x20, 0x40, 0x23);
    sub_08005DCC(gUnknown_0892B018, 0, 0x10);
    sub_0800E9B4(v);
    sub_0800EABC(2, 9, 0, -1);
    sub_08006AF0(0, 0, 0);
    sub_08006AF0(1, 0, 0);
    sub_08025A70();
    sub_08025B4C();
    if (gUnknown_03006AFC[1] == 0)
        sub_080187F8(0x3F, 2);
}
