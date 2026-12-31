#include "functions.h"
#include "globals.h"

struct Sub0801FC1CState
{
    int handle;
    int unk4;
    short unk8;
    short unkA;
};

extern int gUnknown_03006AFC[];
extern const unsigned int gUnknown_0804C904;
extern const unsigned char gUnknown_08E00A38[];
extern struct Sub0801FC1CState gUnknown_030069A0;
extern unsigned char gUnknown_030000A0[];
extern int gUnknown_0300368C[];
extern int gUnknown_030036BC[];

void sub_08009F98(const unsigned char *a, int b, int c);
int sub_0802D28C(int arg0, int arg1, void *arg2, int arg3);

void sub_0801FC1C(void)
{
    unsigned int v;
    int mode;

    sub_0801C210(0);
    sub_0801E224();
    if (gUnknown_03006AFC[1] == 0) {
        sub_0800554C(0);
        sub_08005648(0x1000);
    }
    sub_080054F4(0);
    sub_080054F4(2);
    v = gUnknown_0804C904;
    sub_080053D4(1, v);
    sub_08005674(1);
    sub_0800E9B4(v);
    sub_0800EABC(2, 9, 0, -1);
    sub_08006AF0(1, 0, 0);
    sub_08009F98(gUnknown_08E00A38, 0, 16);
    sub_08005DCC((unsigned char *)gUnknown_08E2EC2C, 0, 16);
    gUnknown_030069A0.unk4 = 0;
    gUnknown_030069A0.handle = sub_0802D28C(50, 12, gUnknown_030000A0, 0);
    gUnknown_0300368C[4] = 0;
    mode = gUnknown_030036BC[0];
    if ((unsigned int)(mode - 8) > 2) {
        gUnknown_030069A0.unk8 = mode;
        gUnknown_030069A0.unkA = gUnknown_030036BC[1];
    }
    sub_0801FEF8();
    if (gUnknown_03006AFC[1] == 0) {
        sub_08029D14();
        sub_080187F8(0x3f, 2);
    }
}
