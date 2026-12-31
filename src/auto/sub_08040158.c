#include "functions.h"

struct Keys {
    unsigned short held;
    unsigned short unk2;
    unsigned short pressed;
};

extern void sub_080068B4(int bg, int a, int b, int c);
extern void sub_08040410(void);
extern unsigned char *sub_0801D0AC(int id);
extern void sub_0801BEB8(int sound);
extern void sub_080405E0(void);

extern int gUnknown_0300368C[];
extern struct Keys gKeyState;
extern unsigned char gUnknown_03006B1C[];
extern unsigned char gUnknown_08E0980C[];

void sub_08040158(void)
{
    unsigned char *text;

    switch (gUnknown_0300368C[4]) {
    case 0:
        if (--gUnknown_0300368C[5] == -1) {
            sub_08005B3C(1, gUnknown_08E0980C, 1, 0, 0, 0);
            sub_080068B4(1, 0, 0xA00000, 0x14);
            sub_080068B4(0, 0, 0, 0x14);
            sub_08040410();
            sub_08005674(0);
            sub_0800EABC(0, 9, 0, -1);
            if (gUnknown_0300368C[1] == 0)
                text = sub_0801D0AC(0x234);
            else
                text = sub_0801D0AC(0x231);
            sub_0800ECF4(200, 74, 6, 130, 120, &text, 0);
            gUnknown_0300368C[4] = 1;
            gUnknown_0300368C[5] = 20;
        }
        break;
    case 1:
        if (--gUnknown_0300368C[5] == -1) {
            sub_0802D06C();
            gUnknown_0300368C[4] = 2;
        }
        break;
    case 4:
        if (--gUnknown_0300368C[5] == -1) {
            sub_08029DEC();
            if (gUnknown_03006B1C[0x293] == 0x2C && gUnknown_0300368C[1] != 1 && gUnknown_0300368C[1] != 2)
                sub_08013DEC(0x16, 1, 0);
            else if (sub_0804297C() != 0 && gUnknown_0300368C[1] != 2)
                sub_08013DEC(0x16, 2, 0);
            else if (gUnknown_0300368C[2] != 0) {
                sub_08029DEC();
                sub_080429D8();
            }
            sub_08005674(0);
            sub_08005674(1);
            sub_08005674(2);
        }
        break;
    case 2:
        sub_0802D00C();
        if ((gKeyState.pressed & 1) || (gKeyState.pressed & 8)) {
            sub_0801BEB8(0xE);
            sub_08005674(0);
            sub_0800EABC(0, 9, 0, -1);
            text = sub_0801D0AC(0x235);
            sub_0800ECF4(200, 74, 6, 130, 120, &text, 0);
            gUnknown_0300368C[4] = 3;
            sub_0804048C();
        }
        break;
    case 3:
        sub_0802D00C();
        if ((gKeyState.pressed & 1) || (gKeyState.pressed & 8)) {
            sub_0801BE48();
            sub_0801BEB8(1);
            gUnknown_0300368C[5] = 20;
            gUnknown_0300368C[4] = 4;
            sub_080405E0();
            sub_080068B4(1, 0, 0, 0x14);
            sub_080068B4(0, 0, 0xFF600000, 0x14);
            sub_080068B4(2, 0, 0, 0x14);
        }
        break;
    }
}
