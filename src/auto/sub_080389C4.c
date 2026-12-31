#include "functions.h"

extern void *gUnknown_03007014;

struct Unknown {
    unsigned char unk00[8];
    unsigned int unk08;
    unsigned char unk0c[0x18];
    void *unk24;
    unsigned char unk28[0x37];
    unsigned char unk5f;
    unsigned char unk60[0x92];
    unsigned short unkF2;
};

void sub_08037548(void *arg0, int arg1, void *arg2, int arg3);
void sub_080013F4(void *arg0, unsigned int arg1, unsigned int arg2, unsigned int arg3);

void sub_080389C4(struct Unknown *arg)
{
    if (arg->unkF2 & 0x40)
        sub_0802A758(arg, 2);
    else
        sub_0802A758(arg, 1);
    if (arg->unkF2 & 0x40) {
        if (arg->unkF2 & 0x200)
            sub_08037548(arg, 0xd, gUnknown_03007014, 0);
        else
            sub_08037548(arg, 1, gUnknown_03007014, 0);
    } else if (arg->unkF2 & 0x200) {
        sub_08037548(arg, 0xd, gUnknown_03007014, 0);
    } else {
        sub_08037548(arg, 0, gUnknown_03007014, 0);
    }
    sub_080013F4(&arg->unk24, 0x80000000, arg->unk5f, arg->unk08);
}
