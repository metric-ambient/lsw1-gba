#include "functions.h"

struct Sprite
{
    unsigned char unk00[0xA];
    unsigned char unk0A;
    unsigned char unk0B;
    unsigned char unk0C[3];
    unsigned char unk0F;
};

extern unsigned char gUnknown_0300701C[][16];
extern int gUnknown_030072EC;

void sub_0803F438(struct Sprite *s, int a, int b)
{
    unsigned int i;
    unsigned int j;
    int last;

    s->unk0F = 0;
    sub_08005870(3, s->unk0A, s->unk0B, a, b, 0);
    i = 0;
    last = 0;
    j = 0;
    for (; i <= 0x2c; i++) {
        if (gUnknown_0300701C[j++][15] != 0)
            last = i;
    }
    gUnknown_030072EC = last + 1;
}
