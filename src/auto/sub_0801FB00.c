#include "functions.h"

struct TableEntry {
    char pad[8];
    unsigned short unk8;
    unsigned short unkA;
    unsigned short unkC;
    unsigned short unkE;
    unsigned char unk10;
    char pad2[3];
};

struct Obj {
    char pad[0x58];
    unsigned int unk58;
};

struct MainObj {
    struct Obj *unk0[15];
    struct Obj *unk3C[20];
    signed char idx;
    char pad8D[11];
    int unk98;
};

struct Unk08070A4C {
    unsigned char unk0[16];
};

extern struct MainObj *gUnknown_0300699C;
extern struct TableEntry gUnknown_0804C7A8[];
extern struct Unk08070A4C gUnknown_08070A4C[];
extern unsigned char gUnknown_03006B1C[];

extern void sub_0801BEB8(int);
extern struct Obj *sub_0802D28C(int arg0, int arg1, void *arg2, int arg3);
extern void sub_0802CA14(int, int);

void sub_0801FB00(void)
{
    unsigned char *save = gUnknown_03006B1C;
    unsigned int *studs = (unsigned int *)(save + 0x3AC);
    struct TableEntry *table = gUnknown_0804C7A8;

    if (*studs >= table[gUnknown_0300699C->idx].unkE) {
        sub_0801BEB8(1);
        *studs -= table[gUnknown_0300699C->idx].unkE;
        gUnknown_0300699C->unk0[gUnknown_0300699C->idx]->unk58 &= ~1;
        gUnknown_0300699C->unk0[gUnknown_0300699C->idx]->unk58 |= 2;
        gUnknown_0300699C->unk0[gUnknown_0300699C->idx] = sub_0802D28C(
            table[gUnknown_0300699C->idx].unk8,
            table[gUnknown_0300699C->idx].unkA,
            &gUnknown_08070A4C[table[gUnknown_0300699C->idx].unkC],
            gUnknown_0300699C->idx + 1);
        gUnknown_0300699C->unk3C[gUnknown_0300699C->idx]->unk58 |= 2;
        gUnknown_0300699C->unk3C[gUnknown_0300699C->idx] = 0;
        sub_0802CA14(gUnknown_0300699C->idx, 1);
        sub_0801F8BC();
        sub_0801BEB8(table[gUnknown_0300699C->idx].unk10);
        gUnknown_0300699C->unk98 = 1;
    } else {
        sub_0801BEB8(0x11);
    }
}
