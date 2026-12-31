#include "functions.h"
#include "globals.h"

extern void sub_08009F98(int a, int b, int c);
extern int sub_0800EF10(int a0, int a1, int a2, const unsigned char *a3, int flags);
extern void *sub_0802D28C(int arg0, int arg1, int arg2, int arg3);

extern unsigned int gUnknown_03006AFC[];
extern unsigned int gUnknown_0300368C[];
extern unsigned char gUnknown_030000B0[];
extern const unsigned int gUnknown_0804CAF8;
extern const unsigned char gUnknown_0804CAFC[];
extern const unsigned char gUnknown_08E00A38[];

void sub_08020560(void)
{
    unsigned int pal;
    const unsigned char *text;

    sub_0801E224();
    if (gUnknown_03006AFC[1] == 0) {
        sub_0800554C(0);
        sub_08005648(0x1000);
    }
    sub_080054F4(0);
    sub_080054F4(2);
    pal = gUnknown_0804CAF8;
    sub_080053D4(1, pal);
    sub_08005674(1);
    sub_0800E9B4(pal);
    sub_0800EABC(2, 9, 0, -1);
    text = gUnknown_0804CAFC;
    sub_0800EF10(0x2E0, 0x78, 8, text, 1);
    sub_08006AF0(1, 0, 0);
    sub_08009F98((int)gUnknown_08E00A38, 0, 0x10);
    gUnknown_030069C0[1] = 0;
    gUnknown_030069C0[0] = (int)sub_0802D28C(0x46, 0x3A, (int)gUnknown_030000B0, 0);
    gUnknown_030069C0[1] = 0;
    gUnknown_030069C0[5] = 0;
    gUnknown_030069C0[2] = 0;
    gUnknown_030069C0[3] = 0;
    sub_0801C3BC();
    gUnknown_0300368C[4] = 0;
    sub_08020898();
    if (gUnknown_03006AFC[1] == 0) {
        sub_08029D14();
        sub_080187F8(0x3f, 2);
    }
}
