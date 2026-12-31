#include "functions.h"

typedef struct
{
    unsigned int sad;
    unsigned int dad;
    unsigned int cnt;
} Dma3Regs;

extern int gUnknown_03002F2C;
extern int gUnknown_03002F30;
extern int gUnknown_030049D4;
extern void CpuSet(const void *src, void *dest, unsigned int count);

void sub_0800A584(int src, int index, int count, int *bufs)
{
    unsigned int size = count * 2;

    if (gUnknown_03002F2C != 0) {
        int off = (bufs[1] & 0x200) + index * 2;

        sub_0800A680((void *)(gUnknown_03002F30 + off), (void *)src, size);
        CpuSet((void *)(gUnknown_03002F30 + off), (void *)(gUnknown_030049D4 + off), (size / 2) & 0x1FFFFF);
    } else {
        int off = index * 2;
        int p = bufs[0] + off;
        int sad;
        volatile Dma3Regs *dma;

        sub_0800A680((void *)p, (void *)src, size);
        sad = p;
        p = bufs[1] + off;
        dma = (volatile Dma3Regs *)0x040000D4;
        dma->sad = sad;
        dma->dad = p;
        dma->cnt = (size / 2) | 0x80000000;
        (void)dma->cnt;
    }
}
