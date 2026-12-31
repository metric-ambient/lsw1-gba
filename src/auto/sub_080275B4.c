#include "functions.h"

struct Sub080275B4Keys {
    unsigned short held;
    unsigned short unk2;
    unsigned short pressed;
};

struct Sub080275B4Obj {
    int unk_00;
    int unk_04;
    int unk_08;
    int unk_0C;
};

struct Sub080275B4Menu {
    int unk_00;
    struct Sub080275B4Obj *a;
    struct Sub080275B4Obj *b;
    unsigned char _0C[0x24];
    signed char sel;
};

struct Sub080275B4Item {
    int unk0;
    int value;
    int unk8;
};

extern struct Sub080275B4Keys gKeyState;
extern struct Sub080275B4Menu *gUnknown_03006AF0;
extern const struct Sub080275B4Item gUnknown_0804EACC[];

void sub_080275B4(void)
{
    unsigned short up = gKeyState.pressed & 0x40;

    if (up) {
        gUnknown_03006AF0->sel--;
        if (gUnknown_03006AF0->sel < 0)
            gUnknown_03006AF0->sel = 2;
    } else if (gKeyState.pressed & 0x80) {
        gUnknown_03006AF0->sel++;
        if (gUnknown_03006AF0->sel > 2)
            gUnknown_03006AF0->sel = 0;
    }
    sub_08000D7C(gUnknown_03006AF0->a, gUnknown_03006AF0->a->unk_0C, (gUnknown_0804EACC[gUnknown_03006AF0->sel].value + 3) << 16);
    sub_08000D7C(gUnknown_03006AF0->b, gUnknown_03006AF0->b->unk_0C, (gUnknown_0804EACC[gUnknown_03006AF0->sel].value + 3) << 16);
}
