#include "functions.h"

typedef struct Obj Obj;
struct Obj {
    unsigned char pad0[0xE1];
    unsigned char unkE1;
    unsigned char padE2[0x11C - 0xE2];
    unsigned short unk11C;
};

struct G {
    unsigned char pad0[0x46C];
    unsigned int f46C;
};
extern struct G gUnknown_03006B1C;
extern void sub_080020FC(void *obj, int val);

void sub_08035F20(void *arg0)
{
    Obj *obj = arg0;
    int t;
    obj->unkE1 = 0x2D;
    sub_080020FC(obj, 0);
    t = RandomRange(0x19, 0x5A);
    obj->unk11C = t;
    if (gUnknown_03006B1C.f46C & 0x1000000)
        obj->unk11C = (unsigned short)t >> 1;
}
