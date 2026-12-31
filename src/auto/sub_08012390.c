#include "globals.h"

void InitIntrHandlers(const void *src);
void intr_main(void);

extern unsigned char *gUnknown_030034A4;
extern unsigned char gUnknown_03003468[];
extern const unsigned int gUnknown_0804B9D0[];

void sub_08012390(void)
{
    volatile unsigned int *dma;
    gUnknown_030034A4 = gUnknown_03003468;
    InitIntrHandlers(intr_main);
    dma = (volatile unsigned int *)0x040000D4;
    dma[0] = (unsigned int)gUnknown_0804B9D0;
    dma[1] = (unsigned int)gIntrTable;
    dma[2] = 0x8400000D;
    dma[2];
}
