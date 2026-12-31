#include "functions.h"

struct MenuState {
    int unk00;
    int unk04;
    unsigned int mode;
    int unk0C;
    int state;
    int timer;
};

struct Keys {
    unsigned short held;
    unsigned short unk2;
    unsigned short pressed;
};

struct Obj {
    unsigned char unk00[0x58];
    unsigned int unk58;
};

struct Objs {
    unsigned char unk00[8];
    struct Obj *unk08;
    struct Obj *unk0C;
    unsigned char unk10[4];
    struct Obj *unk14;
    struct Obj *unk18;
};

struct Unk03006A00 {
    unsigned char unk00[0x10];
    unsigned int unk10;
};

struct Unk03004980 {
    unsigned char unk00[0x38];
    int unk38;
};

extern struct MenuState gUnknown_0300368C;
extern struct Keys gKeyState;
extern unsigned char gUnknown_03006B1C[];
extern struct Unk03006A00 gUnknown_03006A00;
extern struct Objs *gUnknown_03006AEC;
extern struct Unk03004980 gUnknown_03004980;

void sub_0802CD60(void);
void sub_0801BEB8(int);
int sub_0802D09C(int);
unsigned char *sub_0801D0AC(int);
int sub_08017BC4(int);

void sub_08025D54(void)
{
    unsigned char *text;

    switch (gUnknown_0300368C.state) {
    case 0:
        gUnknown_0300368C.state = 1;
        sub_080263FC();
        break;
    case 1:
        if (gUnknown_0300368C.timer == 0) {
            sub_0802CD20();
            gUnknown_0300368C.state = 2;
            sub_080263FC();
        } else {
            gUnknown_0300368C.timer--;
        }
        break;
    case 2:
        sub_0802CD60();
        if (gUnknown_03006B1C[0x465]) {
            sub_0801BEB8(1);
            gUnknown_0300368C.state = 4;
            sub_080263FC();
        } else if (gKeyState.pressed & 2) {
            sub_0801BEB8(2);
            gUnknown_0300368C.state = 3;
            sub_080263FC();
        } else if (gKeyState.pressed & 1) {
            sub_0801BEB8(1);
            gUnknown_0300368C.state = 4;
            sub_080263FC();
        } else if (gKeyState.pressed & 0xC0) {
            sub_08026184();
        }
        break;
    case 3:
        if (gUnknown_0300368C.timer == 0) {
            sub_08029DEC();
            sub_08013DEC(5, 2, gUnknown_03006A00.unk10);
        } else {
            gUnknown_0300368C.timer--;
        }
        break;
    case 4:
        if (gUnknown_0300368C.timer == 0) {
            if (gUnknown_03006B1C[0x465]) {
                if (gUnknown_03006B1C[0x466] == 0x3D) {
                    sub_08029DEC();
                    sub_08013DEC(0xF, 6, 0);
                } else {
                    sub_08013DEC(0x17, sub_0802D09C(gUnknown_03006B1C[0x466]), 0);
                }
            } else {
                switch (gUnknown_0300368C.mode) {
                case 0:
                    sub_08013DEC(5, 2, gUnknown_03006A00.unk10);
                    sub_08029DEC();
                    break;
                case 1:
                    if (gUnknown_03006B1C[0x445]) {
                        sub_08029DEC();
                        sub_08024BFC();
                        sub_08013DB4(0x12);
                    } else {
                        gUnknown_0300368C.state = 7;
                        sub_080263FC();
                    }
                    break;
                case 2:
                    sub_08013DEC(4, 1, 0);
                    break;
                }
            }
        } else {
            gUnknown_0300368C.timer--;
        }
        break;
    case 7:
        gUnknown_0300368C.state = 8;
        sub_080263FC();
        break;
    case 8:
        if (gUnknown_0300368C.timer == 0) {
            sub_0802D06C();
            gUnknown_0300368C.state = 9;
            sub_080263FC();
        } else {
            gUnknown_0300368C.timer--;
        }
        break;
    case 9:
        sub_0802D00C();
        if (gKeyState.pressed & 0x30)
            sub_080261D0();
        if (gKeyState.pressed & 1) {
            sub_0801BEB8(1);
            gUnknown_0300368C.timer = 20;
            if (gUnknown_03006B1C[0x445] == 0 && gUnknown_0300368C.mode == 3) {
                gUnknown_0300368C.state = 5;
                gUnknown_03006AEC->unk14->unk58 &= ~1;
                gUnknown_03006AEC->unk18->unk58 &= ~1;
                gUnknown_03006AEC->unk08->unk58 &= ~1;
                gUnknown_03006AEC->unk0C->unk58 &= ~1;
                sub_08005870(0, 0, 0, 0x20, 0x40, 0);
                text = sub_0801D0AC(0x35);
                sub_0800ECF4(0xC8, 0x42, 0xCD, 0x91, 0x78, &text, 0);
                gUnknown_0300368C.state = 5;
            } else {
                gUnknown_0300368C.state = 10;
                sub_080263FC();
            }
        }
        break;
    case 5:
        if (--gUnknown_0300368C.timer == 18) {
            sub_08017BC4(gUnknown_03004980.unk38);
            sub_0802C960();
        } else if (gUnknown_0300368C.timer == 0) {
            gUnknown_0300368C.timer = 20;
            sub_08005870(0, 0, 0, 0x20, 0x40, 0);
            text = sub_0801D0AC(0x36);
            sub_0800ECF4(0xC8, 0x42, 0xCD, 0x91, 0x78, &text, 0);
            gUnknown_0300368C.state = 6;
        }
        break;
    case 6:
        if (--gUnknown_0300368C.timer == -1) {
            gUnknown_0300368C.state = 10;
            sub_080263FC();
        }
        break;
    case 10:
        if (gUnknown_0300368C.timer == 0) {
            if (gUnknown_0300368C.mode == 3) {
                sub_08029DEC();
                sub_08024BFC();
                sub_08013DB4(0x12);
            } else {
                gUnknown_0300368C.mode = 1;
                gUnknown_0300368C.state = 0;
                sub_080263FC();
            }
        } else {
            gUnknown_0300368C.timer--;
        }
        break;
    }
}
