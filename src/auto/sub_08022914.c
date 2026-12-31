#include "functions.h"

extern unsigned int gUnknown_0300368C[];
extern unsigned int gUnknown_030036BC[];
extern unsigned short gKeyState[];
extern signed char *gUnknown_030069F8;
extern unsigned char gUnknown_03006B1C[];

void sub_0801BEB8(int);
void sub_08022D4C(void);
void sub_08022DB0(void);

void sub_08022914(void)
{
    unsigned int *st = gUnknown_0300368C;

    switch (st[4]) {
    case 0:
        if (--st[5] == -1)
            st[4] = 2;
        break;
    case 1:
        if (--st[5] == -1) {
            if (gUnknown_030036BC[0] == 4) {
                sub_08013DEC(4, gUnknown_030036BC[1], 0);
            } else {
                sub_08029DEC();
                sub_08013DB4(0xD);
            }
        }
        break;
    case 2:
        if (gKeyState[2] & 0x40) {
            sub_0801BEB8(0);
            (*gUnknown_030069F8)--;
            if (*gUnknown_030069F8 < 0)
                *gUnknown_030069F8 = 6;
            sub_08022D4C();
        } else if (gKeyState[2] & 0x80) {
            sub_0801BEB8(0);
            (*gUnknown_030069F8)++;
            if (*gUnknown_030069F8 > 6)
                *gUnknown_030069F8 = 0;
            sub_08022D4C();
        } else if (gKeyState[2] & 1) {
            sub_0801BEB8(1);
            gUnknown_03006B1C[0x283] = *gUnknown_030069F8;
            sub_0801D04C(gUnknown_03006B1C[0x283]);
            sub_08017918();
            sub_0802C960();
            st[5] = 20;
            sub_08022C98();
            sub_08022DB0();
            st[4] = 1;
        } else if ((gKeyState[2] & 2) && gUnknown_030036BC[0] == 4) {
            sub_0801BEB8(2);
            st[5] = 20;
            sub_08022C98();
            sub_08022DB0();
            st[4] = 1;
        }
        break;
    }
}
