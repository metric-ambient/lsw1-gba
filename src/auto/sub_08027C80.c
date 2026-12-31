#include "functions.h"

void sub_08027F08(void);
void sub_08042754(void);
void sub_0802CC0C(int, int);
void sub_08017BC4(int);
void sub_0801BEB8(int);

struct Keys {
    unsigned short held;
    unsigned short unk2;
    unsigned short pressed;
};

extern int gUnknown_0300368C[];
extern unsigned char gUnknown_03006B1C[];
extern unsigned char *gUnknown_03006AF4;
extern int gUnknown_03004980[];
extern unsigned int gUnknown_03006B14;
extern struct Keys gKeyState;

void sub_08027C80(void)
{
    switch (gUnknown_0300368C[4]) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8:
    case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16:
    case 21: case 22:
        if (gUnknown_0300368C[5] == 0) {
            gUnknown_0300368C[4]++;
            sub_08027F08();
        }
        break;
    case 24:
        if (gUnknown_0300368C[5] != 0)
            break;
        sub_0802CB60(gUnknown_03006B1C[0x292], 1);
        sub_0802CC84(gUnknown_03006AF4[0xA6]);
        sub_08042754();
        if (gUnknown_03006B1C[0x445] == 0 && gUnknown_03006B1C[0x293] == 0x2C) {
            sub_0802CC0C(gUnknown_03006B1C[0x291], 1);
            switch (gUnknown_03006B1C[0x291]) {
            case 0:
                gUnknown_03006B1C[0x296] = 1;
                break;
            case 1:
                gUnknown_03006B1C[0x297] = 0x11;
                break;
            case 2:
                gUnknown_03006B1C[0x298] = 0x1B;
                break;
            }
            ((unsigned short *)(gUnknown_03006B1C + 0x3B6))[gUnknown_03006B1C[0x291]] = 0;
            ((unsigned short *)(gUnknown_03006B1C + 0x3BC))[gUnknown_03006B1C[0x291]] = 0;
            ((unsigned short *)(gUnknown_03006B1C + 0x3C2))[gUnknown_03006B1C[0x291]] = 0;
        }
        if (sub_0804297C() != 0 && sub_0802C9D4(9) == 0) {
            sub_0802C98C(9, 1);
            gUnknown_03006B1C[0x29E] = 1;
        }
        sub_08017BC4(gUnknown_03004980[0x38 / 4]);
        sub_0802C960();
        sub_08005674(0);
        sub_08005674(1);
        sub_08005674(2);
        sub_08005674(3);
        if (gUnknown_03006B14 & 0x80)
            sub_08013DEC(0x15, 0, 0);
        else if (sub_0804297C() != 0 && gUnknown_03006B1C[0x29E] == 1)
            sub_08013DEC(0x15, 9, 0);
        else if (gUnknown_03006B14 & 0x100)
            sub_08013DEC(0x16, 0, 0);
        else if (gUnknown_03006B1C[0x293] == 0x2C)
            sub_08013DEC(0x16, 1, 0);
        else if (sub_0804297C() != 0)
            sub_08013DEC(0x16, 2, 0);
        else
            sub_080429D8();
        break;
    }
    if (gUnknown_0300368C[4] == 0x17
        && ((gKeyState.pressed & 1) || (gKeyState.pressed & 8))) {
        sub_0801BEB8(1);
        sub_0801BE48();
        gUnknown_0300368C[4] = 0x18;
        sub_08027F08();
    }
    if (gUnknown_0300368C[5] != 0)
        gUnknown_0300368C[5]--;
}
