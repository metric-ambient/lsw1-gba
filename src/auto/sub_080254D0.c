#include "functions.h"

struct MenuState {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int state;
    int timer;
};

extern struct MenuState gUnknown_0300368C;
extern unsigned short gKeyState[];

extern void sub_0801BEB8(int);
extern void sub_08025B4C(void);
extern void sub_08025714(void);
extern void sub_08025798(void);

void sub_080254D0(void)
{

    switch (gUnknown_0300368C.state) {
    case 0:
        if (gUnknown_0300368C.timer != 0) {
            gUnknown_0300368C.timer--;
        } else {
            gUnknown_0300368C.state = 1;
            sub_08025B4C();
        }
        break;
    case 1:
        if (gUnknown_0300368C.timer != 0) {
            gUnknown_0300368C.timer--;
        } else {
            gUnknown_0300368C.state = 2;
        }
        break;
    case 2:
        if (gKeyState[2] & 2) {
            sub_0801BEB8(2);
            gUnknown_0300368C.state = 3;
            sub_08025B4C();
        } else if (gKeyState[2] & 1) {
            sub_0801BEB8(1);
            if ((unsigned int)(gUnknown_0300368C.unk8 - 4) <= 1)
                gUnknown_0300368C.state = 4;
            else
                gUnknown_0300368C.state = 3;
            sub_08025B4C();
        } else if (gKeyState[2] & 0xc0) {
            sub_08025714();
        } else if (gKeyState[2] & 0x30) {
            sub_08025798();
        }
        break;
    case 3:
        if (gUnknown_0300368C.timer != 0) {
            gUnknown_0300368C.timer--;
        } else {
            switch (gUnknown_0300368C.unk4) {
            case 0:
                sub_08005870(0, 0, 0, 0x20, 0x40, 0x23);
                sub_08013DB4(0x12);
                break;
            case 1:
                sub_08013DB4(6);
                break;
            }
        }
        break;
    case 4:
        if (gUnknown_0300368C.timer != 0) {
            gUnknown_0300368C.timer--;
        } else if (gUnknown_0300368C.unk8 == 5) {
            sub_08013DEC(0xe, gUnknown_0300368C.unk4, 0);
        } else if (gUnknown_0300368C.unk8 == 4) {
            sub_08013DB4(2);
        }
        break;
    case 5:
        if (gUnknown_0300368C.timer == 0)
            sub_08013DB4(7);
        else
            gUnknown_0300368C.timer--;
        break;
    }
}
