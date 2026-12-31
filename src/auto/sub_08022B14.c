#include "functions.h"

struct Obj {
    unsigned char pad0[0x58];
    unsigned int flags;
    unsigned char pad5C[0x57];
    unsigned char unkB3_0 : 4;
    unsigned char unkB3_4 : 1;
};

struct State {
    unsigned char unk0;
    unsigned char pad1[0x1f];
    struct Obj *unk20;
    struct Obj *unk24;
};

extern struct State *gUnknown_030069F8;
extern const int gUnknown_0804CB90;
extern unsigned char gUnknown_030000C0[];
extern unsigned char gUnknown_08E00BA4[];
extern unsigned char gUnknown_08E00A58[];

extern void sub_08009F98(int a, int b, int c);
extern struct Obj *sub_0802D28C(int arg0, int arg1, int arg2, int arg3);
extern void sub_08000C7C(void *arg0, void *arg1, void *arg2, int arg3);

void sub_08022B14(void)
{
    sub_08009F98((int)gUnknown_08E00BA4, 0x70, 0x10);
    gUnknown_030069F8->unk20 = sub_0802D28C(-20, gUnknown_0804CB90 + 11, (int)gUnknown_030000C0, 7);
    sub_08000C7C(gUnknown_030069F8->unk20, gUnknown_030000C0, gUnknown_08E00A58, 0);
    gUnknown_030069F8->unk20->flags |= 0x10;
    gUnknown_030069F8->unk24 = sub_0802D28C(0x104, gUnknown_0804CB90 + 11, (int)gUnknown_030000C0, 7);
    sub_08000C7C(gUnknown_030069F8->unk24, gUnknown_030000C0, gUnknown_08E00A58, 0);
    gUnknown_030069F8->unk24->unkB3_4 = 1;
    gUnknown_030069F8->unk24->flags |= 0x10;
    gUnknown_030069F8->unk0 = 0;
    sub_08009F6C((int)gUnknown_08E00BA4, 0x10, 0x10);
}
