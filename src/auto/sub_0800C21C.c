#include "functions.h"

typedef struct Obj Obj;
struct Obj {
    unsigned char pad0[0xDC];
    unsigned short unkDC;
    unsigned char padDE[0x16];
    unsigned char unkF4;
    unsigned char unkF5;
};

extern int *gUnknown_03002BE8;
extern int gUnknown_030031C4;

void sub_0800C21C(unsigned char *arg0)
{
    Obj *obj;
    int *p = gUnknown_03002BE8;
    if (gUnknown_030031C4 == 1 && *p != 0)
        gUnknown_030031C4 = 2;
    obj = sub_0802AFC8(1);
    obj->unkDC = arg0[4];
    obj->unkF4 = arg0[5];
    obj->unkF5 = arg0[6];
}
