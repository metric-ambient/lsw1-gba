#include "functions.h"

struct UnkObj {
    unsigned char unk0[0xD8];
    unsigned short unkD8;
    unsigned short unkDA;
};

void sub_0800CEB4(void *p)
{
    unsigned char *q = p;
    struct UnkObj *obj = (struct UnkObj *)sub_08004A5C(q[4], q[5]);
    if (obj != 0) {
        obj->unkD8 = obj->unkDA;
    }
}
