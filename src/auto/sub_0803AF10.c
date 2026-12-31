#include "functions.h"

struct P { int x; int y; };

void sub_080020FC(void *obj, int val);
struct P sub_08004B4C(unsigned int a, unsigned int b);

void sub_0803AF10(void *arg)
{
    unsigned char *obj = arg;
    struct P p;

    if (*(unsigned short *)(obj + 0xF0) & 0x100)
        sub_080020FC(obj, 0x2C);
    else
        sub_080020FC(obj, 3);
    *(unsigned short *)(obj + 0xDC) = 0;
    p = sub_08004B4C(obj[0x121], obj[0x122]);
    *(int *)(obj + 0x34) = p.x << 16;
    *(int *)(obj + 0x38) = p.y << 16;
    *(unsigned int *)(obj + 0x58) |= 8;
    if (sub_0803AFA4(obj) != 0x100)
        sub_0802AB84(obj);
}
