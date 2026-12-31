#include "functions.h"

extern int gUnknown_030036BC[];
extern unsigned short gKeyState;
extern unsigned char gUnknown_030069E4;
extern unsigned char gUnknown_030069E8;
extern int gUnknown_0300368C[];
extern void sub_08020B94(void);
extern void sub_080211C0(void);

void sub_08020C60(void)
{
    sub_08020F5C();
    if (gUnknown_030036BC[0] == 4 && (gKeyState & 0x30F) != 0)
        sub_08013DEC(4, gUnknown_030036BC[1], 0);
    if (gUnknown_030069E4 != 0)
        sub_08020D38();
    else if (gUnknown_030069E8 != 0)
        sub_08020D94();
    switch (gUnknown_0300368C[4]) {
    case 0:
        sub_08020FF0();
        sub_08020B94();
        break;
    case 1:
        sub_080211C0();
        sub_08020B94();
        break;
    case 2:
        sub_08021294();
        sub_08020B94();
        break;
    case 3:
        sub_080210E0();
        sub_08020B94();
        break;
    case 4:
        sub_0801BE48();
        if (gUnknown_030036BC[0] == 4)
            sub_08013DEC(4, gUnknown_030036BC[1], 0);
        else
            sub_08013DB4(3);
        break;
    }
}
