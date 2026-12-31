#include "globals.h"

void sub_080072A4(unsigned char *, void *, int, void *);

struct BgEntry
{
    unsigned char unk0_0 : 2;
    unsigned char charBase : 2;
    unsigned char unk1[99];
};

int sub_08005C74(int idx, unsigned char *hdr, unsigned short tile)
{
    int ret = 0;
    struct BgEntry *e = (struct BgEntry *)(gUnknown_03002C54 + idx * 100);
    unsigned char *p = hdr + 2;
    unsigned char *vram;
    int n;
    int len;
    int off;

    if (*hdr & 1)
        off = 0x200;
    else if (*hdr & 2)
        off = 0x20;
    else
        off = 0;
    p += off;

    if (*hdr & 4)
    {
        volatile unsigned int *dma;

        n = *(unsigned short *)p;
        p += 2;
        dma = (volatile unsigned int *)0x040000D4;
        dma[0] = (unsigned int)p;
        dma[1] = 0x06000000;
        dma[2] = 0x80000000 | (n / 2);
        (void)dma[2];
    }

    if (*hdr & 0x10)
    {
        if (*hdr & 8)
        {
            ret = (int)p;
            len = ((unsigned short *)p)[0] * ((unsigned short *)p)[1];
            if (len & 1)
                len++;
            if (hdr[1] & 1)
                len /= 2;
            p += len * 2 + 4;
        }
        vram = (unsigned char *)0x06000000 + (e->charBase << 14);
        if (!(*hdr & 0x80))
            vram += tile << 5;
        else
            vram += tile << 6;
        n = *(unsigned short *)p;
        p += 2;
        sub_080072A4(hdr, p, n, vram);
    }
    return ret;
}
