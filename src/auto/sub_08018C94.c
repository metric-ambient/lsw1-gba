#include "functions.h"
#include "globals.h"

extern unsigned short *gUnknown_03002F30;
extern int gUnknown_030049EC;

extern void sub_0800A404(int a0, int a1, int a2, int a3, int a4, void *a5);

void sub_08018C94(void)
{
    int i;
    unsigned short *src;
    unsigned short *dst;

    sub_0800A040();
    sub_0800A838(gUnknown_030049D4);
    gUnknown_03002F2C = 1;
    gUnknown_030049D0 = 1;
    dst = gUnknown_03002F30;
    src = gUnknown_030049D4;
    for (i = 0; i < 0x100; i++) {
        unsigned short c = src[i];
        dst[i] = ((c & 0x1E) >> 1) | ((c & 0x3C0) >> 1) | ((c & 0x7800) >> 1);
    }
    sub_0800A404(0, 0x100, gUnknown_030049EC, gUnknown_030049EC, 1, gUnknown_03002F30);
    gUnknown_03002F2C = 0;
}
