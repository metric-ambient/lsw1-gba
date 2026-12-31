#include "functions.h"

typedef struct {
    int mode;
    signed char idx;
} State;

extern unsigned short gKeyState[];
extern State *gUnknown_030069F0;
struct Unk03006B1C {
    unsigned char unk000[0x291];
    unsigned char level;
    unsigned char unk292;
    unsigned char choice;
    unsigned char unk294[2];
    unsigned char choices[0x1AF];
    unsigned char unk445;
};

extern struct Unk03006B1C gUnknown_03006B1C;
extern unsigned int gUnknown_030036A4[];
extern const unsigned char gUnknown_080716DC[];
extern const unsigned char gUnknown_0804F3C1[];

void sub_0801BEB8(int);
void sub_08021EC8(unsigned short);

void sub_08021D60(void)
{
    if (gKeyState[2] & 1) {
        sub_0802C140();
        sub_0801BEB8(1);
        if (gUnknown_03006B1C.unk445 != 0) {
            sub_08013DB4(0x10);
        } else {
            gUnknown_03006B1C.choice = gUnknown_03006B1C.choices[gUnknown_03006B1C.level];
            if (gUnknown_03006B1C.choice == gUnknown_080716DC[gUnknown_03006B1C.level]) {
                sub_08013DEC(0xf, gUnknown_0804F3C1[gUnknown_03006B1C.level], gUnknown_03006B1C.choice);
                gUnknown_030036A4[3] = gUnknown_03006B1C.choice;
            } else {
                sub_08042808();
            }
        }
    } else if (gKeyState[2] & 0x10) {
        if (gUnknown_030069F0->idx <= 1) {
            sub_0801BEB8(0);
            gUnknown_030069F0->idx++;
            sub_08021EC8(1);
        }
    } else if (gKeyState[2] & 0x20) {
        if (gUnknown_030069F0->idx > 0) {
            sub_0801BEB8(0);
            gUnknown_030069F0->idx--;
            sub_08021EC8(-1);
        }
    } else if (gKeyState[2] & 2) {
        sub_0801BEB8(2);
        sub_08013DB4(0x12);
    }
}
