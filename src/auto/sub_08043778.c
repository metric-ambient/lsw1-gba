#include "functions.h"

struct Spawn {
    int unk0;
    unsigned short unk4;
    unsigned short unk6;
    unsigned char unk8;
    unsigned char unk9;
    unsigned char unkA;
    unsigned char unkB;
};

struct Actor {
    char pad0[0xC];
    int unkC;
    int unk10;
    char pad14[0x2C];
    int unk40;
    char pad44[0x14];
    int unk58;
    unsigned char unk5C;
    char pad5D[3];
    void (*unk60)(struct Obj *);
    char pad64[0x28];
    void (*unk8C)(void);
    char pad90[0x21];
    unsigned char unkB1;
    char padB2[3];
    unsigned char unkB5;
    char padB6[9];
    unsigned char unkBF;
    char padC0[0x14];
    int unkD4;
    char padD8[9];
    unsigned char unkE1;
    unsigned char unkE2;
    char padE3[0xD];
    int unkF0;
    char padF4[4];
    unsigned char unkF8;
    unsigned char unkF9;
    char padFA[2];
    unsigned char unkFC;
    unsigned char unkFD;
    unsigned char unkFE;
    char padFF[0xA];
    unsigned char unk109;
};

extern unsigned char gUnknown_030001C8[];
extern const unsigned char gUnknown_08327F60[];
extern const unsigned char gUnknown_0837D4F0[];

struct Actor *sub_08000234(void);
void sub_08000C7C(void *, void *, const void *, int);
void sub_080156D8(void *, const void *);
void sub_08009B38(void);

struct Actor *sub_08043778(unsigned char a, unsigned char b)
{
    struct Spawn *s;
    struct Actor *o;
    int t;

    s = sub_08004A14(a, b);
    o = sub_08000234();
    sub_08000D7C(o, s->unk4 << 16, s->unk6 << 16);
    o->unk5C = s->unk0;
    o->unk58 = 0x01004011;
    o->unkD4 |= 0x80;
    sub_08000C7C(o, gUnknown_030001C8, gUnknown_08327F60, 0);
    t = o->unkB1;
    t &= ~0xC;
    t &= ~0x20;
    o->unkB1 = t;
    o->unkB5 |= 0xC;
    sub_080156D8(o, gUnknown_0837D4F0);
    o->unkE1 = 0;
    o->unkE2 = 8;
    o->unk60 = sub_08043BC8;
    o->unkFC = 0;
    o->unkFD = 0;
    o->unkFE = s->unk8;
    o->unkF0 = s->unk9 * 30;
    o->unk40 = sub_0801419C(o->unkC, o->unk10);
    o->unk8C = sub_08009B38;
    o->unk58 = (o->unk58 | 0x400C) & ~0x800;
    o->unk109 = s->unk8;
    o->unkF9 = s->unkA;
    o->unkF8 = s->unkB;
    sub_080144F4(o);
    o->unkBF = 0x80;
    return o;
}
