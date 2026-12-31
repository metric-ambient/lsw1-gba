#include "functions.h"
#include "globals.h"

struct Obj {
    unsigned char unk00[0xBF];
    unsigned char unkBF;
};

void sub_0800CF88(unsigned char *arg)
{
    struct Obj *obj = (struct Obj *)sub_08004A5C(arg[4], arg[5]);

    if (obj != 0)
        obj->unkBF = arg[6];
}
