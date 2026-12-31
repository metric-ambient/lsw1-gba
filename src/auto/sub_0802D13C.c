#include "functions.h"
#include "globals.h"

struct StateFuncs {
    void (*enter)(void);
    void (*update)(void);
    void (*exit)(void);
};

extern const struct StateFuncs gUnknown_08052F38[];
extern unsigned char gUnknown_03006B1C[];

void sub_0802A5F4(unsigned char *);
int sub_0802A6EC(unsigned char *);

void sub_0802D13C(void)
{
    const struct StateFuncs *funcs;
    const struct StateFuncs *table;

    if (gUnknown_03006B1C[0x28D] != 0) {
        funcs = gUnknown_08052F38;
        if (funcs[gUnknown_03006B1C[0x28B]].exit != 0)
            funcs[gUnknown_03006B1C[0x28B]].exit();
        gUnknown_03006B1C[0x28B] = gUnknown_03006B1C[0x28C];
        gUnknown_03006B1C[0x28E] = 0;
        if (funcs[gUnknown_03006B1C[0x28B]].enter != 0)
            funcs[gUnknown_03006B1C[0x28B]].enter();
        gUnknown_03006B1C[0x28D] = 0;
    }
    sub_08040D68();
    table = gUnknown_08052F38;
    if (table[gUnknown_03006B1C[0x28B]].update != 0)
        table[gUnknown_03006B1C[0x28B]].update();
    if (gUnknown_03006B1C[0x29F] == 1 && gUnknown_03006B1C[0x28B] == 1 && gUnknown_03006B1C[0x28E] == 0) {
        gUnknown_03006B1C[0x29F] = 0;
        gUnknown_03006B1C[0x2A0] = 1;
        sub_08040C48(5);
    }
    if (gUnknown_03006B1C[0x2A5] == 1 && gUnknown_03006B1C[0x28B] == 1 && gUnknown_03006B1C[0x28E] == 0) {
        gUnknown_03006B1C[0x2A5] = 0;
        gUnknown_03006B1C[0x2A6] = 1;
        sub_08040C48(6);
    }
    if (gUnknown_03006B1C[0x2A6] == 1) {
        sub_0802A5F4(gUnknown_03006F8C);
        if (sub_0802A6EC(gUnknown_03006F8C) == 1) {
            gUnknown_03006B1C[0x2A6] = 0;
            sub_08004458(gUnknown_03006B1C[0x2A8], gUnknown_03006B1C[0x2A7]);
        }
    }
}
