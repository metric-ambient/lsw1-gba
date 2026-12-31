#include "functions.h"

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    unsigned int state;
    int timer;
} S0300368C;

struct Entry0804C7A8 {
    int unk0;
    char *name;
    int unk8;
    int unkC;
    int unk10;
};

extern S0300368C gUnknown_0300368C;
extern unsigned char gUnknown_03006B1C[];
extern int gUnknown_03006B14;
extern unsigned char gUnknown_08E328C8[];
extern unsigned char gUnknown_08E07FDC[];
extern const unsigned int gUnknown_080709EC[];
extern const struct Entry0804C7A8 gUnknown_0804C7A8[];
extern struct { int a; unsigned short keys; } gKeyState;

extern void sub_080068B4(int a, int b, int c, short d);
extern void sub_0801BEB8(int);
extern char *sub_0801D0AC(int);

void sub_0803F7AC(void)
{
    char *str;
    int n;

    switch (gUnknown_0300368C.state) {
    case 0:
        n = --gUnknown_0300368C.timer;
        if (n == -1) {
            sub_08005B3C(0, gUnknown_08E328C8, 1, 0, 0, 0);
            sub_080068B4(0, 0, 0xA00000, 20);
            sub_080068B4(1, 0, 0, 20);
            sub_0803FAF8();
            sub_080053D4(1, gUnknown_080709EC[0]);
            sub_0800EABC(0, 9, 0, n);
            str = sub_0801D0AC(0x231);
            sub_0800ECF4(200, 72, 14, 135, 120, (unsigned char **)&str, 0);
            gUnknown_0300368C.state = 1;
            gUnknown_0300368C.timer = 20;
        }
        break;
    case 1:
        if (--gUnknown_0300368C.timer == -1) {
            sub_0802D06C();
            gUnknown_0300368C.state = 2;
        }
        break;
    case 4:
        if (--gUnknown_0300368C.timer == -1) {
            if (sub_0804297C() && gUnknown_0300368C.unk4 != 9 && gUnknown_03006B1C[0x29E] == 1) {
                gUnknown_03006B1C[0x29E] = 0;
                sub_08013DEC(0x15, 9, 0);
            } else if (gUnknown_03006B14 & 0x100) {
                sub_08013DEC(0x16, 0, 0);
            } else if (gUnknown_03006B1C[0x293] == 0x2C) {
                sub_08013DEC(0x16, 1, 0);
            } else if (sub_0804297C()) {
                sub_08013DEC(0x16, 2, 0);
            } else {
                sub_08029DEC();
                sub_080429D8();
            }
        }
        break;
    case 3:
        sub_0802D00C();
        sub_08046784(gUnknown_03006B1C[0x281], 1);
        if ((gKeyState.keys & 1) || (gKeyState.keys & 8)) {
            sub_0801BE48();
            sub_0801BEB8(1);
            gUnknown_0300368C.timer = 20;
            gUnknown_0300368C.state = 4;
            sub_080068B4(0, 0, 0, 20);
            sub_080068B4(1, 0, 0xFF600000, 20);
            sub_080068B4(2, 0, 0xFFF60000, 20);
            sub_0803FC18();
        }
        break;
    case 2:
        sub_0802D00C();
        if ((gKeyState.keys & 1) || (gKeyState.keys & 8)) {
            sub_08046784(gUnknown_03006B1C[0x281], 1);
            sub_0801C210(12);
            gUnknown_0300368C.state = 3;
            sub_08005674(1);
            sub_0800EABC(0, 9, 0, -1);
            str = sub_0801D0AC(0x232);
            sub_0800ECF4(200, 72, 14, 135, 120, (unsigned char **)&str, 0);
            sub_0800EABC(0, 9, 0, -1);
            str = sub_0801D0AC((int)gUnknown_0804C7A8[gUnknown_0300368C.unk4].name);
            sub_0800ECF4(400, 148, 110, 90, 120, (unsigned char **)&str, 1);
            sub_0803FB74();
            sub_08005B3C(2, gUnknown_08E07FDC, 46, 0, 0, 0);
        }
        break;
    }
}
