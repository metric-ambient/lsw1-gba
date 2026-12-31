#include "functions.h"
#include "globals.h"

struct Obj {
    unsigned char unk00[0x58];
    unsigned int flags;
    unsigned char unk5C[0x80];
    unsigned short timer;
    unsigned char unkDE[3];
    unsigned char state;
    unsigned char unkE2;
    unsigned char unkE3;
    unsigned char unkE4[0x10];
    unsigned char unkF4;
    unsigned char unkF5;
};

extern unsigned int gUnknown_030031C4;

void sub_0802B1F0(struct Obj *obj)
{
    switch (obj->state) {
    case 0:
        {
            unsigned short t = obj->timer--;
            if (t == 0)
                obj->state = 1;
        }
        break;
    case 1:
        obj->flags |= 2;
        if (gUnknown_030031C4 == 2 && (gUnknown_03002BEC == 0xC || gUnknown_03002BEC == 0x25)) {
            if (obj->unkF5 == 0 && obj->unkF4 != 0)
                sub_08004458(obj->unkF4, obj->unkF5);
            sub_080047B4();
        } else {
            sub_08004458(obj->unkF4, obj->unkF5);
        }
        break;
    }
    obj->unkE3 = 0;
}
