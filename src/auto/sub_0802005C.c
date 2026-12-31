#include "functions.h"

struct Sub2005CCamera {
    void *object;
    int value1;
    int value2;
};

struct Sub2005CKeys {
    unsigned short held;
    unsigned short unk2;
    unsigned short pressed;
};

extern struct Sub2005CCamera gUnknown_030069AC;
extern int gUnknown_0300368C[];
extern struct Sub2005CKeys gKeyState;
extern int gUnknown_03004980[];
extern unsigned char gUnknown_03006B1C[];

void sub_080202AC(unsigned char);
void sub_08000DA4(void *, int, int);

void sub_0802005C(void)
{
    int row;
    int col;

    row = gUnknown_030069AC.value2 / 8 + gUnknown_030069AC.value1;
    col = row % 64;
    if (--gUnknown_0300368C[5] == -1) {
        gUnknown_0300368C[5] = 2;
        if ((gKeyState.held & 0x80) && gUnknown_030069AC.value1 == 0x13 && col <= 0x35)
            sub_080202AC(0);
        else if ((gKeyState.held & 0x40) && gUnknown_030069AC.value1 == 0 && col > 0)
            sub_080202AC(1);
        else if (gKeyState.held & 0x20)
            sub_0802031C(1);
        else if (gKeyState.held & 0x10)
            sub_0802031C(0);
        if (sub_08011F3C(&gUnknown_030069AC.value1, 0, 0x13, 0, 0))
            sub_08000DA4(gUnknown_030069AC.object, 0x3C, gUnknown_030069AC.value1 * 8 + 3);
    }
    if (gKeyState.pressed & 1) {
        gUnknown_03004980[14] = 0;
        sub_0801731C();
        gUnknown_03006B1C[0x293] = col + 1;
        gUnknown_03006B1C[0x445] = 1;
        sub_08042808();
    } else if (gKeyState.pressed & 2) {
        sub_08013DEC(7, 0, gUnknown_0300368C[2]);
    } else if (gKeyState.pressed & 4) {
        sub_0802C428();
        gUnknown_03006B1C[0x293] = 1;
        sub_08042808();
    }
}
