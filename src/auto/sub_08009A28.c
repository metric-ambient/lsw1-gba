#include "functions.h"

struct Sub08009A28 {
    unsigned char unk0[0xC];
    int unkC;
    int unk10;
    int unk14;
    int unk18;
};

void sub_08009A28(void *arg0, int arg1)
{
    struct Sub08009A28 *p = arg0;

    if (arg1 != 0)
        p->unk18 = p->unk10;
    else
        p->unk14 = p->unkC;
}
