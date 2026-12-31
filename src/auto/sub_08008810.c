#include "functions.h"

struct Keys {
    unsigned short held;
    unsigned short unk2;
    unsigned short pressed;
};

struct Obj {
    unsigned char unk00[0x58];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char unk5D[0xE2 - 0x5D];
    unsigned char unkE2;
};

struct Trigger {
    unsigned char unk00[0xE8];
    unsigned short unkE8;
    unsigned char unkEA[3];
    unsigned char unkED;
    unsigned char unkEE;
    unsigned char unkEF;
    unsigned char unkF0;
};

extern int sub_08008948(struct Trigger *self, struct Obj *other);
extern int sub_08010E58(void);
extern struct Keys gKeyState;
extern unsigned char gUnknown_03006B1C[];
extern unsigned char gUnknown_0300332C[];
extern struct Obj *gUnknown_0300340C;

void sub_08008810(struct Trigger *self, struct Obj *other)
{
    unsigned int i;
    unsigned char *src;
    unsigned char *dst;
    struct Obj *obj;

    if (sub_08008948(self, other) != 0)
        return;
    if (other->unk5C != 1)
        return;
    if (gKeyState.held & 4)
        return;
    if (gUnknown_03006B1C[0x29A] & 4)
        return;
    if (gUnknown_03006B1C[0x29A] & 1)
        return;
    if (other->unkE2 == 0x19 || other->unkE2 == 0x0A || other->unkE2 == 0x3E || other->unkE2 == 0x3F)
        return;
    if (self->unkED != 0) {
        if (!(gKeyState.pressed & 0x40))
            return;
        if (sub_08010E58() == 0)
            return;
        if (gKeyState.held & 0x302)
            return;
    }
    for (i = 0; i < 1; i++) {
        unsigned char c = *(self->unkEA + i);
        gUnknown_0300332C[0xB7 + i] = c;
    }
    if (self->unkEE != 0)
        sub_08004458(0, self->unkEE);
    if (self->unkF0 == 0) {
        gUnknown_03006B1C[0x29D] = (&gUnknown_0300332C[0xC0])[(signed char)gUnknown_0300332C[0xBF]];
        gUnknown_03006B1C[0x293] = sub_08042934(self->unkE8);
        sub_08042808();
        gUnknown_03006B1C[0x29A] |= 4;
        obj = gUnknown_0300340C;
        obj->unk58 |= 0x40;
        sub_08000F50(obj);
    }
}
