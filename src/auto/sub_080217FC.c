#include "functions.h"

extern unsigned int gUnknown_0300368C[];
extern const unsigned int gUnknown_0804CB4C;
extern const unsigned int gUnknown_0804CB50;
extern const unsigned int gUnknown_0804CB54;

void sub_0800A4A0(void);
void CpuSet(const void *src, void *dest, unsigned int control);

void sub_080217FC(void)
{
    volatile unsigned short zero; // FAKE: fill source must stay a fresh store, as in the CpuFill16 idiom

    sub_0801E224();
    sub_0800A4A0();
    zero = 0;
    CpuSet((void *)&zero, (void *)0x06000000, 0x01008000);
    sub_0800554C(0);
    sub_08005648(0x1000);
    sub_080053D4(0, gUnknown_0804CB4C);
    sub_080053D4(1, gUnknown_0804CB50);
    sub_080053D4(2, gUnknown_0804CB54);
    sub_08006AA4(1, 0x200000);
    sub_08006AA4(2, -0x200000);
    sub_0801C210(0);
    sub_080187F8(0x3F, 2);
    sub_08006DA4(1, 0, -0x20000);
    sub_08006DA4(2, 0, 0x20000);
    gUnknown_0300368C[5] = 0;
}
