#include "functions.h"

struct Ent {
    unsigned char pad0[0x58];
    unsigned int flags;
    unsigned char pad5c[0xc];
    struct Ent *parent;
    unsigned char pad6c[0x47];
    unsigned char b3lo : 4;
    unsigned char side : 1;
    unsigned char padb4[1];
    unsigned char lo : 2;
    unsigned char mode : 2;
    unsigned char padb6[9];
    unsigned char count;
};

void sub_08034970(struct Ent *e)
{
    e->side = sub_08017444(0, 1);
    e->mode = e->parent->mode;
    e->count = e->parent->count - 1;
    e->flags |= 0x2000000;
}
