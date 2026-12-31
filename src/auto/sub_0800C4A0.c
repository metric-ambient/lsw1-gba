#include "functions.h"

struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char unk0[0xc];
    int unkC;
    int unk10;
};

struct Vec sub_08004B4C(unsigned char a, unsigned char b);

void sub_0800C4A0(unsigned char *p)
{
    unsigned int idx = p[6];
    struct Obj *obj = (struct Obj *)sub_08004A5C(p[4], p[5]);

    if (obj != 0) {
        struct Vec v = sub_08004B4C(idx, RandomRange(0, sub_08004B18(idx) - 1));

        obj->unkC = v.x << 16;
        obj->unk10 = v.y << 16;
    }
}
