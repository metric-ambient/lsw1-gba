#include "functions.h"

struct Obj {
    unsigned char pad0[0x58];
    unsigned int flags;
};

struct Holder {
    unsigned char pad0[0x14];
    struct Obj *o14;
    struct Obj *o18;
    struct Obj *o1C;
    struct Obj *o20;
    struct Obj *o24;
    unsigned char pad28[0x10];
    int unk38;
    int unk3C;
    int unk40;
};

struct Unk03006B1C {
    unsigned char unk000[0x291];
    unsigned char level;
    unsigned char unk292[0x14A];
    unsigned char unk3DC[14];
    unsigned short unk3EA[14];
    unsigned short unk406[14];
    unsigned short unk422[14];
};

extern struct Unk03006B1C gUnknown_03006B1C;
extern struct Holder *gUnknown_030069FC;
extern const int gUnknown_080716D0[];
extern const int gUnknown_0804CBF0[];

struct Obj *sub_0802D408(int, int, int, int);
void sub_0800F454(int);

void sub_08023CBC(void)
{
    int idx;

    idx = gUnknown_080716D0[gUnknown_03006B1C.level] + gUnknown_030069FC->unk40 + gUnknown_030069FC->unk38;
    sub_0800EABC(0, 9, 0, 0);

    gUnknown_030069FC->o14 = sub_0802D408(gUnknown_0804CBF0[gUnknown_03006B1C.unk3DC[idx]], 0x3c, 0x128, 1);
    gUnknown_030069FC->o14->flags &= ~1;
    sub_0800F454(sub_0802CB20(idx));
    sub_0800F47C(5);

    gUnknown_030069FC->o1C = sub_0802D408(0x46, 0x93, 0x128, 1);
    gUnknown_030069FC->o1C->flags &= ~1;
    sub_0800F454(gUnknown_03006B1C.unk422[idx]);

    gUnknown_030069FC->o18 = sub_0802D408(0x45, 0x75, 0x128, 1);
    gUnknown_030069FC->o18->flags &= ~1;
    sub_0800F454(gUnknown_03006B1C.unk406[idx]);

    gUnknown_030069FC->o20 = sub_0802D408(0x45, 0xb2, 0x128, 1);
    gUnknown_030069FC->o20->flags &= ~1;
    sub_0800F454(gUnknown_03006B1C.unk3EA[idx]);

    gUnknown_030069FC->o24 = sub_0802D408(0x45, 0xd2, 0x128, 1);
    gUnknown_030069FC->o24->flags &= ~1;
}
