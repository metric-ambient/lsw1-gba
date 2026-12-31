#include "functions.h"

typedef struct {
    int mode;
    signed char idx;
} State;

extern State *gUnknown_030069F0;
extern unsigned char gUnknown_03006B1C[];
extern int gUnknown_0804CB5C[];

void sub_0801917C(unsigned short);

void sub_08021EC8(unsigned short arg0)
{
    unsigned short a = arg0;
    int mode = gUnknown_030069F0->mode;

    if (mode == 1) {
        sub_080054F4(2);
        sub_08005B3C(2, (void *)gUnknown_0804CB5C[gUnknown_030069F0->idx], 0, 0, 0, 0);
        sub_08005470(1, 2);
        sub_08022110();
        sub_080054C4(2);
        if (a == 1)
            sub_08018FA4(2);
        else
            sub_0801917C(2);
        sub_080054F4(1);
        sub_08005470(2, 1);
        gUnknown_030069F0->mode = 2;
    } else if (mode == 2) {
        sub_080054F4(1);
        sub_08005B3C(1, (void *)gUnknown_0804CB5C[gUnknown_030069F0->idx], 0, 0, 0, 0);
        sub_08005470(2, 2);
        sub_08022110();
        sub_080054C4(1);
        if (a == 1)
            sub_08018FA4(4);
        else
            sub_0801917C(4);
        sub_080054F4(2);
        sub_08005470(1, 1);
        gUnknown_030069F0->mode = 1;
    }
    gUnknown_03006B1C[0x291] = gUnknown_030069F0->idx;
}
