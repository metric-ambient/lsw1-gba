#include "functions.h"

void sub_08009F98(void *src, int slot, int count);

struct Entry {
    void *data;
    unsigned short refs;
    unsigned char flags;
    unsigned char unk7;
};

struct Obj {
    unsigned char unk00[0x58];
    unsigned int flags;
    unsigned char unk5C[0x50];
    int unkAC;
    unsigned char unkB0[5];
    unsigned char unkB5_0 : 4;
    unsigned char slot : 4;
    unsigned char unkB6[6];
    unsigned short unkBC;
};

extern struct Entry gUnknown_030048A0[];

void sub_080158B4(unsigned int idx, void *arg1, void *arg2)
{
    struct Obj *obj = arg1;


    gUnknown_030048A0[idx].refs++;
    if (arg2 != 0) {
        gUnknown_030048A0[idx].data = arg2;
        sub_08009F98((unsigned char *)arg2 + 2, idx * 16 + 1, 15);
    }
    if (obj != 0) {
        obj->slot = idx;
        obj->flags |= 0x200000;
        obj->unkAC = 0;
        obj->unkBC &= 0xfdff;
    }
}
