#include "functions.h"

void sub_080020FC(void *obj, int val);

void sub_080363AC(unsigned char *p)
{
    sub_0802AF4C(p);
    p[0xE1] = 0x22;
    sub_080020FC(p, 0);
}
