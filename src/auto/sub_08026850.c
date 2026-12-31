#include "functions.h"

unsigned char *sub_0801D0AC(int);

void sub_08026850(void)
{
    int max = 0x7FFFFFFF;
    unsigned char *p;
    int v;

    sub_0800EABC(0, 9, 0, -1);
    p = sub_0801D0AC(0x28);
    v = sub_0800ECF4(0xc8, 0x42, 0xcd, 0x91, 0x78, &p, 0);
    p = sub_0801D0AC(0x37);
    v = sub_0800EE40(v, 0x4e, 0x109, 0x46, &p, 1, &max);
    p = sub_0801D0AC(0x38);
    sub_0800EE40(v, 0xa8, 0x109, 0x46, &p, 1, &max);
}
