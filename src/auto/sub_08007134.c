#include "globals.h"

struct BgState {
    unsigned char unk00[0x14];
    int x;
    int y;
    unsigned char unk1C[0x24];
    unsigned short flags;
    unsigned char unk42[6];
    unsigned short pa;
    unsigned short pb;
    unsigned short pc;
    unsigned short pd;
    union { int v; unsigned short h[2]; } refX;
    union { int v; unsigned short h[2]; } refY;
    unsigned char unk58[0xC];
};

void sub_08007134(void)
{
    unsigned int i;
    struct BgState *bg;
    volatile unsigned short *reg;

    for (i = 0; i <= 3; i++) {
        bg = (struct BgState *)&gUnknown_03002C54[i * 100];
        if (!(bg->flags & 0x8000))
            continue;
        *(volatile unsigned short *)(0x04000010 + i * 4) = bg->x >> 16;
        *(volatile unsigned short *)(0x04000012 + i * 4) = bg->y >> 16;
        if (!(bg->flags & 2))
            continue;
        if (i == 2) {
            reg = (volatile unsigned short *)0x04000020;
            *reg++ = bg->pa;
            *reg++ = bg->pb;
            *reg++ = bg->pc;
            *reg++ = bg->pd;
            *reg = bg->refX.v;
            *(volatile unsigned short *)0x0400002A = (bg->refX.v & 0x0fff0000) >> 16;
            reg += 2;
            *reg++ = bg->refY.v;
            *reg = (bg->refY.v & 0x0fff0000) >> 16;
        } else if (i == 3) {
            reg = (volatile unsigned short *)0x04000030;
            *reg++ = bg->pa;
            *reg++ = bg->pb;
            *reg++ = bg->pc;
            *reg++ = bg->pd;
            *reg++ = bg->refX.v;
            *reg++ = (bg->refX.v & 0x0fff0000) >> 16;
            *reg++ = bg->refY.v;
            *reg = (bg->refY.v & 0x0fff0000) >> 16;
        }
    }
}
