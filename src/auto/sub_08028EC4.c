#include "functions.h"

struct Obj {
    unsigned char pad00[0x58];
    unsigned int flags;
    unsigned char kind;
    unsigned char pad5D[3];
    void *callback;
    unsigned char pad64[0x7A];
    unsigned short unkDE;
};

struct Group {
    unsigned char pad00[0x2C];
    struct Obj *icons[4];
    unsigned char pad3C[0x18];
    struct Obj *frames[4];
    struct Obj *label;
    unsigned char pad68[0xC];
    unsigned int score;
    unsigned char pad78[4];
    void *sparks[7];
    unsigned char pad98[6];
    unsigned short counters[4];
};

struct Unk03006B1C {
    unsigned char pad000[0x292];
    unsigned char level;
    unsigned char pad293[0x119];
    int total;
};

struct Unk0300368C {
    unsigned char pad00[0x10];
    int unk10;
};

extern struct Group *gUnknown_03006AF4;
extern struct Unk03006B1C gUnknown_03006B1C;
extern struct Unk0300368C gUnknown_0300368C;
extern const unsigned short gUnknown_0804EF3E[][4];
extern const unsigned short gUnknown_0804EFAE[];
extern const int gUnknown_0804EC84[];

void sub_0801BEB8(int);
void sub_08000DA4(void *, int, int);
void sub_08000F24(void *);
void sub_08027F08(void);
void sub_0800F454(int);
void *sub_0801D0AC(int);

void sub_08028EC4(struct Obj *obj)
{
    unsigned short *counter;
    unsigned int i;
    unsigned int rank;

    counter = 0;
    sub_0801BEB8(4);
    switch (obj->kind - 1) {
    case 0x15:
        counter = &gUnknown_03006AF4->counters[0];
        break;
    case 0x16:
        counter = &gUnknown_03006AF4->counters[1];
        break;
    case 0x17:
        counter = &gUnknown_03006AF4->counters[2];
        break;
    case 0x18:
        counter = &gUnknown_03006AF4->counters[3];
        break;
    }
    if (*counter > 0x31) {
        *counter -= 5;
        gUnknown_03006AF4->score += 5;
        gUnknown_03006B1C.total += 5;
    } else if (*counter != 0) {
        *counter -= 1;
        gUnknown_03006AF4->score += 1;
        gUnknown_03006B1C.total += 1;
    } else {
        switch (obj->kind - 1) {
        case 0x15:
            gUnknown_03006AF4->frames[0]->flags &= ~1;
            gUnknown_03006AF4->icons[0]->flags &= ~1;
            break;
        case 0x16:
            gUnknown_03006AF4->frames[1]->flags &= ~1;
            gUnknown_03006AF4->icons[1]->flags &= ~1;
            break;
        case 0x17:
            gUnknown_03006AF4->frames[2]->flags &= ~1;
            gUnknown_03006AF4->icons[2]->flags &= ~1;
            break;
        case 0x18:
            gUnknown_03006AF4->frames[3]->flags &= ~1;
            gUnknown_03006AF4->icons[3]->flags &= ~1;
            break;
        }
        for (i = 0; i <= 6; i++) {
            sub_08000DA4(gUnknown_03006AF4->sparks[i], -20, -20);
            sub_08000F24(gUnknown_03006AF4->sparks[i]);
            ((struct Obj *)gUnknown_03006AF4->sparks[i])->callback = 0;
            ((struct Obj *)gUnknown_03006AF4->sparks[i])->unkDE = 0;
        }
        obj->callback = 0;
        gUnknown_0300368C.unk10++;
        sub_08027F08();
    }
    rank = 0;
    for (i = 0; ; i++) {
        if (i <= 4 && gUnknown_03006AF4->score >= gUnknown_0804EF3E[gUnknown_03006B1C.level][i]) {
            rank = i + 1;
        } else {
            sub_0800EABC(0, gUnknown_0804EFAE[rank + 1], 0, 0);
            break;
        }
    }
    sub_0800F454(gUnknown_03006AF4->score);
    sub_0801D47C(gUnknown_03006AF4->label, sub_0801D0AC(0x45));
    sub_0801D4DC(gUnknown_03006AF4->label, (short)gUnknown_0804EC84[153], (short)gUnknown_0804EC84[154]);
}
