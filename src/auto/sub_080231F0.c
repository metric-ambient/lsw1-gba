#include "functions.h"

struct Struct_0300368C {
    unsigned char pad00[0x10];
    unsigned int f10;
    int f14;
};

struct Ui {
    unsigned char unk00[0x38];
    int unk38;
    unsigned char unk3C[4];
    int unk40;
    unsigned char unk44[4];
    int unk48;
};

struct Keys {
    unsigned short unk0;
    unsigned short unk2;
    unsigned short unk4;
};

struct Entry71698 {
    unsigned char unk0[3];
    unsigned char unk3;
};

extern struct Struct_0300368C gUnknown_0300368C;
extern unsigned char gUnknown_03006B1C[];
extern struct Keys gKeyState;
extern struct Ui *gUnknown_030069FC;
extern void *const gUnknown_0804CC00[][7];
extern unsigned char gUnknown_08E1B068[];
extern const int gUnknown_080716D0[];
extern const struct Entry71698 gUnknown_08071698[];

void sub_080068B4(int, int, int, int);
void sub_0801BEB8(int);
void sub_0802369C(void);

void sub_080231F0(void)
{

    switch (gUnknown_0300368C.f10) {
    case 0:
        if (--gUnknown_0300368C.f14 == -1) {
            sub_08005B3C(1, gUnknown_0804CC00[gUnknown_03006B1C[0x291]][gUnknown_03006B1C[0x283]], 0, 0, 0, 0);
            sub_080068B4(1, 0, 0, 0x14);
            sub_08005B3C(2, gUnknown_08E1B068, 0x12D, 0, 0, 0);
            sub_080068B4(2, 0, 0xA00000, 0x14);
            sub_08023A1C();
            gUnknown_0300368C.f10 = 1;
            gUnknown_0300368C.f14 = 0x14;
            sub_08046784(gUnknown_03006B1C[0x281], 1);
        }
        break;
    case 1:
        if (--gUnknown_0300368C.f14 == -1)
            gUnknown_0300368C.f10 = 2;
        break;
    case 2:
        if (gKeyState.unk4 & 1) {
            if (sub_0802CB9C(gUnknown_080716D0[gUnknown_03006B1C[0x291]] + gUnknown_030069FC->unk40 + gUnknown_030069FC->unk38)) {
                sub_0801BEB8(1);
                gUnknown_03006B1C[0x293] = gUnknown_08071698[gUnknown_080716D0[gUnknown_03006B1C[0x291]] + gUnknown_030069FC->unk40 + gUnknown_030069FC->unk38].unk3;
                gUnknown_030069FC->unk48 = 0x11;
            } else {
                sub_0801BEB8(0x11);
                break;
            }
        } else if (gKeyState.unk4 & 0xC0) {
            sub_0802369C();
            break;
        } else if (gKeyState.unk4 & 2) {
            sub_0801BEB8(2);
            gUnknown_030069FC->unk48 = 0x13;
        } else {
            break;
        }
        gUnknown_0300368C.f10 = 3;
        break;
    case 3:
        sub_08023B9C();
        sub_080068B4(1, 0, 0x480000, 0x14);
        sub_080068B4(2, 0, 0, 0x14);
        gUnknown_0300368C.f14 = 0x14;
        gUnknown_0300368C.f10 = 4;
        break;
    case 4:
        if (gUnknown_0300368C.f14 == 1 && gUnknown_030069FC->unk48 == 0x13)
            sub_08029DEC();
        if (gUnknown_0300368C.f14 == 0) {
            if (gUnknown_030069FC->unk48 == 0x13)
                sub_08013DEC(0x13, 0, 0);
            else
                sub_08013DB4(gUnknown_030069FC->unk48);
        }
        gUnknown_0300368C.f14--;
        break;
    }
}
