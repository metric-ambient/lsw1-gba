#include "functions.h"

struct Entry {
    unsigned int unk0;
    unsigned int unk4;
    void *unk8;
    unsigned int unkC;
};

struct Obj {
    unsigned char unk0[0xB1];
    unsigned char unkB1_0 : 5;
    unsigned char unkB1_5 : 1;
    unsigned char unkB1_6 : 2;
    unsigned char unkB2[3];
    unsigned char unkB5_0 : 2;
    unsigned char unkB5_2 : 2;
    unsigned char unkB5_4 : 4;
};

struct State {
    struct Obj *obj;
    int index;
};

extern struct State gUnknown_030069B8;
extern const struct Entry gUnknown_0804C928[];

void sub_08009F98(void *, int, int);
void sub_08000BF4(void *, const struct Entry *);

void sub_080204CC(void)
{
    if (gUnknown_030069B8.obj != 0)
        sub_0800037C((unsigned int)gUnknown_030069B8.obj);
    gUnknown_030069B8.obj = sub_080002E4(0, 0x64, 0x9E, 0);
    gUnknown_030069B8.obj->unkB5_4 = 0;
    sub_08009F98(gUnknown_0804C928[gUnknown_030069B8.index].unk8, 0, 0x100);
    sub_08000BF4(gUnknown_030069B8.obj, &gUnknown_0804C928[gUnknown_030069B8.index]);
    sub_08000D00(gUnknown_030069B8.obj, 0);
    gUnknown_030069B8.obj->unkB1_5 = 1;
    gUnknown_030069B8.obj->unkB5_2 = 0;
}
