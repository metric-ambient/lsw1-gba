#include "functions.h"

struct GameState {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char unk2;
    unsigned char unk3;
    unsigned char unk4;
    unsigned char pad5[3];
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int pad18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int pad2C[2];
    int unk34;
    unsigned char pad38;
    unsigned char unk39;
    unsigned char unk3A;
    unsigned char unk3B;
    unsigned char unk3C;
    unsigned char pad3D[7];
    int unk44;
    int unk48;
};

extern struct GameState *gUnknown_03006AF8;
extern struct GameState gUnknown_03006A2C;
extern unsigned int gUnknown_0300368C[];
extern unsigned char gUnknown_03006690[];
extern unsigned char gUnknown_03006B1C[];
extern const unsigned int gUnknown_0804F0D0;
extern const unsigned int gUnknown_0804F0D8;
extern void **const gUnknown_0804F380[];
extern const unsigned char gUnknown_0804F3D2[];
extern const unsigned char gUnknown_0892AC50[];

void sub_08029B2C(unsigned char);
void sub_08029764(void);

void sub_080295F0(void)
{
    unsigned short fill;
    unsigned short *src = &fill;
    unsigned char saved;
    struct GameState *s;

    *src = 0;
    CpuSet(src, (void *)0x06000000, 0x01008000);
    sub_0800554C(0);
    sub_08005648(0x1000);
    sub_080053D4(0, gUnknown_0804F0D0);
    sub_080053D4(2, gUnknown_0804F0D8);
    sub_08005674(0);
    sub_08005674(1);
    sub_08005674(2);
    sub_08005674(3);
    sub_08005AE8(0, *gUnknown_0804F380[gUnknown_0300368C[1]], 4, 0, 0, 0);
    saved = gUnknown_03006690[5];
    sub_0801C210(gUnknown_0804F3D2[gUnknown_0300368C[1]]);
    gUnknown_03006690[5] = saved;
    sub_0801C1D8();
    sub_08046784(0, 0);
    sub_08046784(gUnknown_03006B1C[0x281], 1);
    gUnknown_03006AF8 = &gUnknown_03006A2C;
    gUnknown_03006A2C.unk0 = 0;
    gUnknown_03006A2C.unk1 = 0;
    gUnknown_03006A2C.unk2 = 0;
    gUnknown_03006A2C.unk4 = 0;
    sub_08009F6C((int)gUnknown_0892AC50, 0x30, 0x10);
    gUnknown_03006AF8->unk39 = 0x32;
    gUnknown_03006AF8->unk3A = 0xC;
    gUnknown_03006AF8->unk3B = 0xC;
    gUnknown_03006AF8->unk3C = 0xDC;
    s = gUnknown_03006AF8;
    s->unk48 = 0;
    s->unk1C = 2;
    s->unk20 = 1;
    s->unk24 = 3;
    s->unk28 = 0;
    s->unk34 = 0;
    s->unk8 = 10;
    s->unkC = 0x84;
    s->unk10 = 1;
    s->unk14 = 3;
    s->unk44 = 0;
    sub_08029B2C(s->unk0++);
    gUnknown_0300368C[4] = 0;
    sub_080187F8(0x3F, 2);
    sub_08029764();
}
