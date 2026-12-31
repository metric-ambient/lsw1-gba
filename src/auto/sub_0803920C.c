#include "functions.h"

struct Unknown {
    unsigned char unk00[8];
    int unk08;
    unsigned char unk0c[0x18];
    void *unk24;
    unsigned char unk28[0x30];
    unsigned int unk58;
    unsigned char unk5c[3];
    unsigned char unk5f;
};

extern void *gUnknown_03007014;

void sub_08037548(void *arg0, int arg1, void *arg2, int arg3);
void sub_080013F4(void *arg0, unsigned int arg1, unsigned int arg2, int arg3);

void sub_0803920C(struct Unknown *arg)
{
    sub_08037548(arg, 5, gUnknown_03007014, 1);
    arg->unk58 &= ~0x40000;
    sub_0802A758(arg, 4);
    arg->unk08 = -arg->unk08 * 3;
    sub_080013F4(&arg->unk24, 0x80000000, arg->unk5f, arg->unk08);
}
