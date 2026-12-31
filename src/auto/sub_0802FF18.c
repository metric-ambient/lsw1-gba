#include "functions.h"

struct Actor {
    unsigned char unk0[0x58];
    unsigned int flags;
};

struct Player {
    unsigned char unk0[4];
    unsigned char mode;
    unsigned char unk5[3];
    struct Actor *actor;
};

struct Game {
    unsigned char unk0[0x10];
    int state;
    int next;
};

extern struct Player gUnknown_03006FB0;
extern struct Game gUnknown_0300368C;

void sub_0802FF18(void)
{
    if (gUnknown_03006FB0.mode == 1 && gUnknown_03006FB0.actor != 0)
        gUnknown_03006FB0.actor->flags &= ~1;
    sub_0801ED4C(10);
    gUnknown_0300368C.next = 10;
    gUnknown_0300368C.state = 3;
}
