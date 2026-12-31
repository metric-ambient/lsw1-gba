#include "functions.h"

struct UnkObj {
    unsigned char unk0[0x101];
    unsigned char unk101;
};

void sub_0800CDFC(unsigned char *q)
{
    struct UnkObj *obj = (struct UnkObj *)sub_08004A5C(q[4], q[5]);
    sub_0803F058(obj, 0);
    obj->unk101 = q[6];
}
