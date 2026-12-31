#include "functions.h"

struct Timer1D9AC {
    unsigned char pad0[0x30];
    unsigned char max;
    unsigned char pad31[2];
    unsigned char step;
    unsigned char pad34;
    unsigned char count;
};

int sub_0801D9AC(struct Timer1D9AC *o)
{
    if (o->max > o->step) {
        int v = o->count + o->step;
        if (v >= o->max)
            return 0;
        o->count = v;
        sub_0801DE20(o);
        return 1;
    }
    o->count = 0;
}
