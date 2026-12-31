#include "functions.h"

void sub_08000F78(void *, int, int, int);

struct Obj {
    char pad0[0xC];
    int x;
    int y;
    char pad14[0x4C];
    void (*func)(void *);
};

void sub_080239DC(void *arg)
{
    struct Obj *o = arg;

    sub_08000F78(o, o->x, o->y - 0xA00000, 0x14);
    o->func = sub_08023B64;
}
