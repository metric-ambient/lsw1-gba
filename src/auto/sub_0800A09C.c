#include "functions.h"
#include "globals.h"

struct Sub0800A09CPal {
    unsigned char _00[0x10];
    unsigned char unk10[0x20];
    const void *unk30;
};

extern unsigned int gUnknown_03006B14;
extern struct Sub0800A09CPal gUnknown_03003190;
extern unsigned char *gUnknown_03002F30;
extern const unsigned char gUnknown_080481E4[];
extern const unsigned char gUnknown_08048224[];
void *MemCopy(void *dst, const void *src, unsigned int n);
void CpuSet(const void *src, void *dest, unsigned int count);

void sub_0800A09C(void *src)
{
    if (gUnknown_03006B14 & 0x40) {
        gUnknown_03006B14 &= ~0x40;
        if (gUnknown_03003190.unk30 == gUnknown_080481E4)
            MemCopy(gUnknown_03003190.unk10, gUnknown_08048224, 0x20);
        sub_0800A680(gUnknown_03002F30 + 0x200, src, 0x200);
        if (gUnknown_03003190.unk30 == gUnknown_080481E4)
            MemCopy(gUnknown_03003190.unk10, gUnknown_03003190.unk30, 0x20);
    } else {
        volatile unsigned int *dma = (volatile unsigned int *)0x040000D4;
        dma[0] = (unsigned int)src;
        dma[1] = (unsigned int)(gUnknown_03002F30 + 0x200);
        dma[2] = 0x80000100;
        dma[2];
    }
    CpuSet(gUnknown_03002F30 + 0x200, (unsigned char *)gUnknown_030049D4 + 0x200, 0x100);
}
