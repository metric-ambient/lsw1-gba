#include "globals.h"

struct BgCnt {
    unsigned int priority : 2;
    unsigned int charBase : 2;
    unsigned int unused : 2;
    unsigned int mosaic : 1;
    unsigned int colorMode : 1;
    unsigned int screenBase : 5;
    unsigned int wrap : 1;
    unsigned int size : 2;
};

struct BgState {
    struct BgCnt cnt;
    unsigned char pad4[8];
    unsigned int tilemap;
    unsigned int tiles;
};

void sub_08005408(int bg, struct BgCnt cnt)
{
    struct BgState *s = (struct BgState *)(gUnknown_03002C54 + bg * 100);
    // FAKE: volatile access keeps the control value in its stack slot
    volatile struct BgCnt *c = &cnt;
    s->cnt = *c;
    s->tilemap = c->screenBase * 0x800 + 0x06000000;
    s->tiles = c->charBase * 0x4000 + 0x06000000;
    *(volatile unsigned short *)(0x04000008 + bg * 2) = *(volatile unsigned short *)c;
}
