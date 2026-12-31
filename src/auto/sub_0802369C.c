#include "functions.h"

struct Keys {
    unsigned short held;
    unsigned short unk2;
    unsigned short pressed;
};

struct Menu {
    unsigned char unk0[0x38];
    int cursor;
    int column;
    int scroll;
};

extern void sub_0801BEB8(int sound);
extern void sub_080235A4(void);

extern struct Keys gKeyState;
extern struct Menu *gUnknown_030069FC;
extern unsigned char gUnknown_03006B1C[];
extern const unsigned int gUnknown_0807168C[];

void sub_0802369C(void)
{
    if (gKeyState.pressed & 0x40) {
        if (gUnknown_030069FC->cursor > 0) {
            sub_0801BEB8(0);
            gUnknown_030069FC->cursor--;
        } else if (gUnknown_030069FC->cursor == 0 && gUnknown_030069FC->scroll != 0) {
            sub_0801BEB8(0);
            gUnknown_030069FC->scroll--;
        }
        if (gUnknown_030069FC->column > 0) {
            sub_0801BEB8(0);
            gUnknown_030069FC->column--;
        }
        sub_080235A4();
    } else if (gKeyState.pressed & 0x80) {
        if (gUnknown_030069FC->cursor <= 1) {
            sub_0801BEB8(0);
            gUnknown_030069FC->cursor++;
        } else if (gUnknown_030069FC->cursor == 2
                   && gUnknown_030069FC->scroll < gUnknown_0807168C[gUnknown_03006B1C[0x291]] - 3) {
            sub_0801BEB8(0);
            gUnknown_030069FC->scroll++;
        }
        if (gUnknown_030069FC->column < gUnknown_0807168C[gUnknown_03006B1C[0x291]]) {
            sub_0801BEB8(0);
            gUnknown_030069FC->column++;
        }
        sub_080235A4();
    }
}
