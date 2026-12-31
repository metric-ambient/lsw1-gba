#include "functions.h"

struct Sub08026B94Keys {
    unsigned short held;
    unsigned short unk2;
    unsigned short pressed;
};

struct Sub08026B94Obj {
    unsigned char _00[0x32];
    unsigned char unk32;
};

extern unsigned int gUnknown_0300368C[];
extern struct Sub08026B94Keys gKeyState;
extern struct Sub08026B94Obj *gUnknown_03006AF0;
int sub_0801BEB8(int);
void sub_08026F3C(void);
void sub_08027064(void);
void sub_080275B4(void);

void sub_08026B94(void)
{
    switch (gUnknown_0300368C[4]) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        sub_08026F3C();
        break;
    case 5:
        if (gKeyState.pressed & 1) {
            sub_08027450();
        } else if (gKeyState.pressed & 2) {
            sub_0801BEB8(2);
            sub_080274E8(3);
        } else if (gKeyState.pressed & 0xC0) {
            sub_0801BEB8(0);
            sub_080275B4();
        }
        break;
    case 13:
    case 14:
    case 15:
    case 16:
        sub_08027064();
        break;
    case 17:
        sub_08013DB4(gUnknown_03006AF0->unk32);
        break;
    }
}
