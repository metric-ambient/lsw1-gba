#include "functions.h"

struct Actor {
    unsigned char unk0[0x58];
    unsigned int flags;
    unsigned char unk5C;
    unsigned char unk5D;
    unsigned char unk5E;
    unsigned char unk5F[0x7D];
    unsigned short timer;
    unsigned char unkDE[2];
    unsigned char unkE0;
    unsigned char state;
    unsigned char unkE2[0xE];
    int unkF0;
    unsigned char unkF4;
    unsigned char unkF5[3];
    unsigned char unkF8;
    unsigned char unkF9;
    unsigned char unkFA;
    unsigned char unkFB;
    unsigned char unkFC;
    signed char dir;
    unsigned char unkFE;
    unsigned char unkFF;
    unsigned char unk100;
    unsigned char unk101[9];
    unsigned char unk10A;
};

extern const unsigned char gUnknown_0807025F[];

void sub_0801BEB8(int);

void sub_0803EB00(struct Actor *o)
{
    int mode = 0;
    unsigned char next;
    int dir;

    if (o->unkE0 == 1) {
        if (o->unk100 == 0) {
            if (o->dir == 1) {
                if (o->unkFF != 0) {
                    o->state = 4;
                    o->unk100 = 1;
                    if (o->flags & 1)
                        sub_0801BEB8(0x17);
                }
            } else {
                if (o->unkFF == 0) {
                    o->state = 4;
                    o->unk100 = 1;
                    if (o->flags & 1)
                        sub_0801BEB8(0x17);
                }
            }
            o->unkFF = 0;
        }
    } else if (o->unkE0 == 3) {
        if (o->unkFF != 0)
            o->unkFF--;
    }
    switch (o->state) {
    case 0:
        if (o->unkE0 == 7) {
            if ((o->dir == 1 && o->unkF4 == 0) || (o->dir == -1 && o->unkF4 != 0))
                o->state = 4;
        }
        break;
    case 1:
        o->flags = (o->flags & ~1) | 2;
        break;
    case 3:
        if (--o->timer != 0xFFFF)
            break;
        if (o->unkE0 == 5) {
            o->flags |= 4;
            o->state = 0;
        } else {
            o->state = 4;
        }
        break;
    case 4:
        sub_08000D00(o, gUnknown_0807025F[o->unk10A]);
        o->state = 0x1D;
        o->flags |= 0x02000010;
        break;
    case 0x1D:
        o->flags &= ~8;
        if ((o->flags & 0x2000000) && o->unkE0 <= 6)
            break;
        dir = o->dir;
        if (dir == 1 && (mode == 2 || mode == 5 || mode == 6)) {
            o->timer = o->unkF0;
            next = 3;
        } else {
            next = 0;
        }
        o->state = next;
        if (dir == 1) {
            sub_08004A14(o->unk5D, o->unk5E);
            sub_08004458(o->unkF9, o->unkF8);
            o->dir = -1;
        } else {
            sub_08004A14(o->unk5D, o->unk5E);
            sub_08004458(o->unkFB, o->unkFA);
            o->dir = 1;
            if (mode == 2 || mode == 6)
                o->flags |= 4;
        }
        o->unk100 = 0;
        break;
    }
}
