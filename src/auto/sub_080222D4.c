#include "functions.h"

struct Sub080222D4State
{
    unsigned char pad00[0x10];
    unsigned int mode;
    int timer;
};

struct Sub080222D4Menu
{
    unsigned char pad00[0x14];
    signed char cursor;
};

struct Sub080222D4Keys
{
    unsigned short pad0[2];
    unsigned short pressed;
};

extern struct Sub080222D4State gUnknown_0300368C;
extern struct Sub080222D4Menu *gUnknown_030069F4;
extern unsigned char gUnknown_03006B1C[];
extern struct Sub080222D4Keys gKeyState;
extern const unsigned char gUnknown_08E3039C[];
extern const unsigned char gUnknown_08E17FF0[];

void sub_080068B4(int, int, int, short);
void sub_080225F0(void);
int sub_0801BEB8(int);

void sub_080222D4(void)
{
    switch (gUnknown_0300368C.mode) {
    case 0:
        if (--gUnknown_0300368C.timer == -1) {
            sub_08005AE8(1, (void *)gUnknown_08E3039C, 1, 0, 0, 0);
            sub_080068B4(1, 0, 0, 20);
            sub_08005B3C(2, (void *)gUnknown_08E17FF0, 0x259, 0, 0, 0);
            sub_080068B4(2, 0, 0x600000, 20);
            gUnknown_0300368C.mode = 1;
            gUnknown_0300368C.timer = 20;
            sub_0802256C();
            sub_080225F0();
            sub_080226AC();
        }
        break;
    case 1:
        if (--gUnknown_0300368C.timer == -1)
            gUnknown_0300368C.mode = 3;
        break;
    case 2:
        if (--gUnknown_0300368C.timer == -1) {
            switch (gUnknown_030069F4->cursor) {
            case 1:
                gUnknown_03006B1C[0x445] = 1;
            case 0:
                sub_08013DEC(0x13, 0, 0);
                sub_08029DEC();
                break;
            case 2:
                sub_08013DEC(4, 0, 0);
                break;
            case 3:
                sub_08013DEC(3, 1, 0);
                break;
            }
        }
        break;
    case 3:
        if (gKeyState.pressed & 0x40) {
            sub_0801BEB8(0);
            gUnknown_030069F4->cursor--;
            if (gUnknown_030069F4->cursor < 0)
                gUnknown_030069F4->cursor = 2;
            sub_08022784();
        } else if (gKeyState.pressed & 0x80) {
            sub_0801BEB8(0);
            gUnknown_030069F4->cursor++;
            if (gUnknown_030069F4->cursor > 2)
                gUnknown_030069F4->cursor = 0;
            sub_08022784();
        } else if (gKeyState.pressed & 2) {
            sub_0801BEB8(2);
            gUnknown_0300368C.timer = 20;
            gUnknown_030069F4->cursor = 3;
            gUnknown_0300368C.mode = 2;
            sub_08022718();
            sub_080227E8();
        } else if (gKeyState.pressed & 1) {
            if (gUnknown_030069F4->cursor == 1 && sub_0802CBD0() == 0) {
                sub_0801BEB8(0x11);
            } else {
                sub_0801BEB8(1);
                gUnknown_0300368C.timer = 20;
                gUnknown_0300368C.mode = 2;
                sub_08022718();
                sub_080227E8();
            }
        }
        break;
    }
}
