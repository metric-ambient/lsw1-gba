#include "functions.h"

struct Trigger {
    unsigned char pad[4];
    unsigned char a;
    unsigned char b;
    unsigned char on;
};

struct Obj {
    unsigned char pad[0xf2];
    unsigned short flags;
};

void sub_0800C638(struct Trigger *t)
{
    struct Obj *obj = (struct Obj *)sub_08004A5C(t->a, t->b);
    if (obj != 0) {
        if (t->on != 0)
            obj->flags |= 0x88;
        else
            obj->flags &= ~0x88;
    }
}
