#include "functions.h"

struct Pause {
    unsigned char pad[0x30];
    signed char cursor;
    unsigned char pad31;
    unsigned char unk32;
    unsigned char pad33;
    unsigned char busy;
};

struct Keys {
    unsigned short held;
    unsigned short unk2;
    unsigned short pressed;
};

extern struct Pause *gUnknown_03006AF0;
extern int gUnknown_0300368C[];
extern struct Keys gKeyState;

void sub_08026C2C(void);
void sub_08026F3C(void);
void sub_0801BEB8(int);
void sub_08027520(void);
void sub_080275B4(void);
void sub_08027064(void);

void sub_08026ABC(void)
{
    if (gUnknown_03006AF0->busy) {
        sub_08026C2C();
        return;
    }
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
            sub_0801BEB8(1);
            if (((unsigned char *)gUnknown_03006AF0)[gUnknown_03006AF0->cursor])
                sub_08027520();
            else {
                sub_080273E0();
                sub_080274E8(0x12);
            }
        } else if (gKeyState.pressed & 2) {
            sub_0801BEB8(2);
            sub_080274E8(3);
        } else if (gKeyState.pressed & 0xc0) {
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
