#include "functions.h"

struct Ent116BC {
    struct Ent116BC *next;
    unsigned char pad4[0x58 - 4];
    unsigned int flags;
    unsigned char kind;
    unsigned char pad5D[0xd4 - 0x5d];
    unsigned int flagsD4;
    unsigned char padD8[0xf7 - 0xd8];
    unsigned char unkF7;
};

extern struct Ent116BC *gUnknown_0300340C;
extern struct Ent116BC *gUnknown_030024EC;

void sub_080116BC(void)
{
    struct Ent116BC *e;
    struct Ent116BC *next;

    if (gUnknown_0300340C->flagsD4 & 0x4000000) {
        for (e = gUnknown_030024EC; e != 0; e = next) {
            next = e->next;
            if (e->kind == 0xb && e->unkF7 == 5)
                e->flags |= 2;
        }
        gUnknown_0300340C->flagsD4 &= ~0x4000000;
    }
}
