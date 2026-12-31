#include "functions.h"

struct State {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int state;
    int timer;
};

struct Keys {
    unsigned short held;
    unsigned short unk2;
    unsigned short pressed;
};

struct Sprite {
    unsigned char unk00[0x10];
    int unk10;
    unsigned char unk14[0x44];
    unsigned int unk58;
};

struct Scene {
    int unk0;
    struct Sprite *unk4;
    struct Sprite *unk8;
    unsigned char unkC[0x27];
    unsigned char unk33;
    unsigned char unk34;
};

extern struct State gUnknown_0300368C;
extern struct Keys gKeyState;
extern struct Scene *gUnknown_03006AF0;
extern unsigned char gUnknown_08E2B01C[];

int sub_0801BEB8(int);
unsigned char *sub_0801D0AC(int);

void sub_08026C2C(void)
{
    unsigned char *text;

    switch (gUnknown_0300368C.state) {
    case 6:
        sub_08027748();
        break;
    case 0:
        gUnknown_0300368C.timer = 3;
        sub_08005674(1);
        sub_08006988(1, 0, 0);
        sub_08005B3C(1, gUnknown_08E2B01C, 10, 0, 0, 0);
        sub_08027A6C();
        gUnknown_0300368C.state = 7;
        break;
    case 7:
        sub_08027918();
        break;
    case 9:
        sub_080279C8();
        break;
    case 8:
        if (gUnknown_0300368C.timer == 0) {
            sub_0802D00C();
            if ((gKeyState.pressed & 0x20) && gUnknown_0300368C.unk8 == 0) {
                sub_0801BEB8(0);
                gUnknown_0300368C.unk8 = 1;
                sub_08000D7C(gUnknown_03006AF0->unk4, 0x3B0000, gUnknown_03006AF0->unk4->unk10);
                sub_08000D7C(gUnknown_03006AF0->unk8, 0x610000, gUnknown_03006AF0->unk8->unk10);
            } else if ((gKeyState.pressed & 0x10) && gUnknown_0300368C.unk8 == 1) {
                sub_0801BEB8(0);
                gUnknown_0300368C.unk8 = 0;
                sub_08000D7C(gUnknown_03006AF0->unk4, 0x950000, gUnknown_03006AF0->unk4->unk10);
                sub_08000D7C(gUnknown_03006AF0->unk8, 0xBB0000, gUnknown_03006AF0->unk8->unk10);
            } else if (gKeyState.pressed & 1) {
                sub_0801BEB8(1);
                if (gUnknown_0300368C.unk8 != 0) {
                    gUnknown_0300368C.state = 11;
                    gUnknown_0300368C.timer = 40;
                    sub_080278C8();
                    sub_08005870(0, 0, 0, 0x20, 0x40, 0);
                    text = sub_0801D0AC(0x35);
                    sub_0800ECF4(0xC8, 0x42, 0xCD, 0x91, 0x78, &text, 0);
                    gUnknown_03006AF0->unk4->unk58 &= ~1;
                    gUnknown_03006AF0->unk8->unk58 &= ~1;
                } else {
                    gUnknown_0300368C.state = 9;
                }
            }
        } else {
            gUnknown_0300368C.timer--;
        }
        break;
    case 11:
        if (--gUnknown_0300368C.timer == 38) {
            sub_080273E0();
        } else if (gUnknown_0300368C.timer == 20) {
            sub_08005870(0, 0, 0, 0x20, 0x40, 0);
            text = sub_0801D0AC(0x36);
            sub_0800ECF4(0xC8, 0x42, 0xCD, 0x91, 0x78, &text, 0);
            gUnknown_0300368C.state = 12;
        }
        break;
    case 12:
        if (--gUnknown_0300368C.timer == -1)
            gUnknown_0300368C.state = 9;
        break;
    case 10:
        if (--gUnknown_0300368C.timer == -1) {
            if (gUnknown_0300368C.unk8 != 0) {
                sub_08013DB4(0x12);
            } else {
                sub_08005870(0, 0, 0, 0x20, 0x40, 0);
                sub_08005870(1, 0, 0, 0x20, 0x40, 0);
                sub_08005870(2, 0, 0, 0x20, 0x40, 0);
                sub_08006AF0(0, 0, 0xA0);
                sub_08006AF0(1, 0, 0xA0);
                sub_08006AF0(2, 0, 0xA0);
                gUnknown_03006AF0->unk33 = 0;
                gUnknown_03006AF0->unk34 = 0;
                gUnknown_0300368C.state = 0;
                gUnknown_0300368C.timer = 0;
            }
        }
        break;
    }
}
