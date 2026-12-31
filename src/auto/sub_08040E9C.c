#include "functions.h"

extern unsigned char gUnknown_080702E8[];
extern unsigned char gUnknown_080715A4[];
extern unsigned char gUnknown_080714A6[];
extern unsigned char gUnknown_0807148D[];
extern unsigned char gUnknown_08070A4C[];
extern unsigned int gUnknown_0807126C[];
extern void sub_080157AC(void *arg0);
extern void sub_08000BF4(void *arg0, unsigned int arg1);
extern void *sub_0802D28C(int arg0, int arg1, int arg2, int arg3);

struct Obj {
    unsigned char unk00[0xAC];
    struct Obj *unkAC;
    unsigned char unkB0[0x0C];
    unsigned short unkBC;
};

struct Sprite {
    unsigned int unk0;
    unsigned int unk4;
};

struct Slot {
    struct Sprite *sprite;
    struct Obj *obj;
    int unk8;
    int unkC;
    int unk10;
};

void sub_08040E9C(struct Slot *slot, int arg1, int arg2)
{
    slot->sprite = (struct Sprite *)sub_0802D3AC((unsigned int)gUnknown_080702E8, 2, slot->unk10 * 3 + 1, 0x10, slot->unk10 * 9 + 0x50);
    slot->sprite->unk4 |= 0x02000010;
    slot->obj = sub_0802D28C(slot->unk10 * 24 + 10, gUnknown_080715A4[0x10 - arg1], 0, 0);
    sub_080157AC(slot->obj);
    slot->obj->unkAC = 0;
    slot->obj->unkBC &= 0xFDFF;
    if (arg2 == 1) {
        sub_08000BF4(slot->obj, (unsigned int)&gUnknown_08070A4C[gUnknown_080714A6[slot->unkC - 0x2C] << 4]);
        sub_08015A70(slot->obj, gUnknown_0807126C[gUnknown_080714A6[slot->unkC - 0x2C]], 0);
    } else {
        sub_08000BF4(slot->obj, (unsigned int)&gUnknown_08070A4C[gUnknown_0807148D[slot->unkC - 0x2C] << 4]);
        sub_08015A70(slot->obj, gUnknown_0807126C[gUnknown_0807148D[slot->unkC - 0x2C]], 0);
    }
}
