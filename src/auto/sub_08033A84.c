#include "functions.h"

struct P {
    int x;
    int y;
};

struct Obj {
    unsigned char pad0[0xc];
    struct P pos;
    unsigned char pad14[0x44];
    unsigned int flags;
    unsigned char pad5c[0xc];
    struct Obj *parent;
};

void sub_08033A84(struct Obj *obj)
{
    struct P pos;
    if (sub_08001080(obj->parent, 1, &pos) != 0) {
        obj->flags |= 1;
        obj->pos.x = pos.x;
        obj->pos.y = pos.y;
    } else {
        obj->flags |= 1;
        obj->pos.x = obj->parent->pos.x;
        obj->pos.y = obj->parent->pos.y;
    }
    if (obj->parent->flags & 0x40000)
        sub_08002138(obj, 1);
}
