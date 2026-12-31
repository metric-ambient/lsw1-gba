#include "functions.h"
#include "globals.h"

typedef struct {
    void **p0;
    int unk4;
    short unk8;
    unsigned short flags;
    unsigned char c;
    unsigned char max;
    unsigned char idx;
    unsigned char mode;
} S302;

struct AnimDef {
    void **frames;
    unsigned char *palette;
    unsigned int *gfx;
    int unkC;
    unsigned char max;
    unsigned char c;
    unsigned char flags;
    unsigned char pad13;
};

struct Unk03006A1C {
    unsigned char unk0[0xC];
    unsigned int *gfx;
};

extern const struct AnimDef gUnknown_08048070[];
extern struct Unk03006A1C gUnknown_03006A1C;

int sub_0801BEB8(int);

void sub_08003FCC(int mode)
{
    S302 *s = (S302 *)gUnknown_03002BC8;

    if ((s->flags & 8) || (s->mode == 0 && mode != 0)) {
        s->mode = mode;
        s->idx = 0;
        s->max = gUnknown_08048070[mode].max;
        s->c = gUnknown_08048070[mode].c;
        s->unk8 = gUnknown_08048070[mode].c;
        s->p0 = gUnknown_08048070[mode].frames;
        gUnknown_03006A1C.gfx = gUnknown_08048070[mode].gfx;
        sub_080053D4(3, *gUnknown_03006A1C.gfx);
        sub_08005DCC(gUnknown_08048070[mode].palette, 1, 1);
        {
            void **frames = s->p0;
            sub_08005B90(3, *(void **)((char *)frames + ((signed char)s->idx << 2)), 0x280, 1);
        }
        s->unk4 = sub_0801BEB8(gUnknown_08048070[mode].unkC);
        s->flags |= gUnknown_08048070[mode].flags;
        s->flags &= ~8;
        sub_0801A6F0(0);
        sub_08006DA4(3, 0, 0);
    }
}
