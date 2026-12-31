#include "functions.h"

struct Sub0801F09CState {
    unsigned char pad0[0x8C];
    signed char unk8C;
    unsigned char pad8D[0x94 - 0x8D];
    unsigned char unk94;
    unsigned char unk95;
    unsigned char pad96[2];
    int unk98;
};

struct Sub0801F09CLevel {
    unsigned char pad0[0x11];
    unsigned char unk11;
    unsigned char pad12[2];
};

struct Sub0801F09CGame {
    unsigned char pad0[0x291];
    unsigned char unk291;
    unsigned char pad292;
    unsigned char unk293;
    unsigned char pad294[2];
    unsigned char unk296[0x3C8 - 0x296];
    unsigned short unk3C8;
    unsigned short unk3CA;
    unsigned short unk3CC;
};

struct Sub0801F09CMenu {
    unsigned char pad0[0xBE];
    unsigned char unkBE;
};

extern unsigned int gUnknown_0300368C[];
extern struct Sub0801F09CState *gUnknown_0300699C;
extern unsigned short gKeyState[];
extern int gUnknown_03004980[];
extern int gUnknown_030036A4[];
extern struct Sub0801F09CGame gUnknown_03006B1C;
extern struct Sub0801F09CMenu gUnknown_0300332C;
extern unsigned char gUnknown_08E07330[];
extern const unsigned char gUnknown_0804F3C1[];
extern const struct Sub0801F09CLevel gUnknown_0804C7A8[];

void sub_080068B4(int, int, int, short);
void sub_0801F480(void);
int sub_08017BC4(int);
void sub_0801BEB8(int);
void sub_0801F9E4(void);
void sub_0801FB00(void);

void sub_0801F09C(void)
{
    unsigned int *state = gUnknown_0300368C;
    int t;

    switch (state[4]) {
    case 0:
        if (--state[5] == -1) {
            sub_08005B3C(1, gUnknown_08E07330, 1, 0, 0, 0);
            t = gUnknown_0300699C->unk95;
            if (t != 3) {
                if (t == 2) {
                    sub_08005870(1, 7, 0x15, 3, 4, 0);
                } else if (t == 1) {
                    sub_08005870(1, 7, 0x15, 3, 4, 0);
                    sub_08005870(1, 4, 0x15, 3, 4, 0);
                }
            }
            sub_080068B4(1, 0, 0xA00000, 0x14);
            sub_0801F6F0();
            gUnknown_0300368C[4] = 1;
            gUnknown_0300368C[5] = 0x14;
        }
        break;
    case 1:
        t = --state[5];
        if (t == 0x12) {
            sub_080054C4(1);
            sub_080054C4(0);
        } else if (t == 0) {
            sub_0801F480();
            sub_0801F8BC();
            state[4] = 2;
        }
        break;
    case 3:
        if (--state[5] == -1) {
            if (gUnknown_0300699C->unk98 != 0) {
                sub_08017BC4(gUnknown_03004980[0xE]);
                sub_0802C960();
            }
            if (gUnknown_0300699C->unk94 == 1) {
                sub_08013DB4(0x10);
            } else {
                unsigned char *cur;
                int idx;

                sub_08029DEC();
                gUnknown_03006B1C.unk3C8 = 0;
                gUnknown_03006B1C.unk3CA = 0;
                gUnknown_03006B1C.unk3CC = 0;
                cur = &gUnknown_03006B1C.unk293;
                idx = gUnknown_03006B1C.unk291;
                if (*cur == gUnknown_03006B1C.unk296[idx]) {
                    sub_08013DEC(0xF, gUnknown_0804F3C1[idx], 0);
                    gUnknown_030036A4[3] = *cur;
                } else {
                    sub_08042808();
                }
            }
        }
        break;
    case 2:
        if ((gKeyState[2] & 1) || (gKeyState[2] & 8)) {
            if (sub_0802C9D4(gUnknown_0300699C->unk8C) && sub_0802CA5C(gUnknown_0300699C->unk8C)) {
                sub_0801BEB8(gUnknown_0804C7A8[gUnknown_0300699C->unk8C].unk11);
                sub_0801BEB8(1);
                sub_0801F9E4();
                state[5] = 0x1E;
                gUnknown_0300699C->unk94 = 0;
                state[4] = 3;
            } else if (sub_0802C9D4(gUnknown_0300699C->unk8C)) {
                sub_0801FB00();
            } else {
                sub_0801BEB8(0x11);
            }
        } else if (gKeyState[2] & 0xF0) {
            sub_0801BEB8(0);
            if (gKeyState[2] & 0x40) {
                gUnknown_0300699C->unk8C -= 5;
                if (gUnknown_0300699C->unk8C < 0)
                    gUnknown_0300699C->unk8C += 15;
            } else if (gKeyState[2] & 0x80) {
                gUnknown_0300699C->unk8C += 5;
                if (gUnknown_0300699C->unk8C > 14)
                    gUnknown_0300699C->unk8C -= 15;
            } else if (gKeyState[2] & 0x20) {
                gUnknown_0300699C->unk8C--;
                if ((gUnknown_0300699C->unk8C + 1) % 5 == 0)
                    gUnknown_0300699C->unk8C += 5;
            } else if (gKeyState[2] & 0x10) {
                gUnknown_0300699C->unk8C++;
                if (gUnknown_0300699C->unk8C % 5 == 0)
                    gUnknown_0300699C->unk8C -= 5;
                if (gUnknown_0300699C->unk8C < 0)
                    gUnknown_0300699C->unk8C += 15;
            }
            sub_0801FAA8();
        } else if (gKeyState[2] & 2) {
            gUnknown_0300332C.unkBE = 0;
            sub_0801BEB8(2);
            gUnknown_0300699C->unk94 = 1;
            sub_0801F7B4();
            sub_0801F88C();
            state[5] = 0x14;
            state[4] = 3;
        }
        break;
    }
}
