#include "functions.h"

struct Stage {
    void *items[5];
    int flags[1];
};

struct State {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    unsigned int unk10;
    int unk14;
};

struct MainStruct {
    unsigned char unk00;
    unsigned char unk01;
    unsigned char unk02[2];
    unsigned char unk04;
    unsigned char unk05;
    unsigned char unk06[0x3E - 0x06];
    unsigned char unk3E;
    unsigned char unk3F[0x54 - 0x3F];
    unsigned int unk54;
};

struct Keys {
    unsigned short unk0;
    unsigned short unk2;
    unsigned short unk4;
};

extern struct State gUnknown_0300368C;
extern struct MainStruct *gUnknown_03006AF8;
extern struct Keys gKeyState;
extern unsigned char gUnknown_03006B1C[];
extern const unsigned char gUnknown_0804F414[];
extern struct Stage *gUnknown_0804F380[];
extern unsigned int gUnknown_0804F0D0;

void sub_0802982C(void);
void sub_08029B2C(int arg0);
void sub_0801C19C(unsigned int arg0);
void sub_08029764(void);

void sub_08029908(void)
{
    struct MainStruct *p;
    void *item;
    int kind;

    switch (gUnknown_0300368C.unk10) {
    case 0:
        p = gUnknown_03006AF8;
        if (p->unk04 != 0) {
            sub_0802982C();
            break;
        }
        if (p->unk3E > 3) {
            if (gKeyState.unk4 & 3) {
                sub_08029C64();
                break;
            }
        } else {
            if (gKeyState.unk4 & 3) {
                sub_08029B2C(p->unk00++);
                break;
            }
        }
        if (gUnknown_03006AF8->unk05 != 0) {
            gUnknown_03006AF8->unk05--;
            break;
        }
        gUnknown_03006AF8->unk05 = RandomRange(0x1E, 0x50);
        kind = gUnknown_0804F414[RandomRange(0, 3) + gUnknown_03006AF8->unk01 * 4 + gUnknown_0300368C.unk4 * 16];
        if (kind != 0xB9) {
            sub_0801BFB8(kind, RandomRange(0, gUnknown_03006B1C[0x280]), RandomRange(-60, 60));
        }
        break;
    case 2:
        p = gUnknown_03006AF8;
        if (p->unk01 <= 4 && (item = gUnknown_0804F380[gUnknown_0300368C.unk4]->items[p->unk01]) != 0) {
            sub_0801C19C(p->unk54);
            sub_08018840(0x3F, 2);
            sub_080053D4(0, gUnknown_0804F0D0);
            sub_08005AE8(0, item, 4, 0, 0, 0);
            sub_08018670(1, 2);
            gUnknown_0300368C.unk10 = 1;
            gUnknown_0300368C.unk14 = 0x20;
        } else {
            gUnknown_0300368C.unk10 = 0;
            gUnknown_03006AF8->unk04 = 1;
        }
        break;
    case 1:
        sub_080187F8(0x3F, 2);
        if (gUnknown_0804F380[gUnknown_0300368C.unk4]->flags[gUnknown_03006AF8->unk00 - 1] == -1) {
            sub_08029B2C(gUnknown_03006AF8->unk00++);
        }
        gUnknown_0300368C.unk10 = 0;
        sub_08029764();
        break;
    }
}
