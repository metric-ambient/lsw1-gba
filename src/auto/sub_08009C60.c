#include "functions.h"

struct S08009C60_Obj {
    unsigned char unk0[0x44];
    int unk44;
    unsigned char unk48[0x14];
    unsigned char unk5C;
    unsigned char unk5D[0x77];
    unsigned int unkD4;
    unsigned char unkD8[0xA];
    unsigned char unkE2;
};

extern void *gUnknown_0300340C;

int sub_08008948(void *, void *);
void sub_080020FC(void *, int);

void sub_08009C60(struct S08009C60_Obj *a, struct S08009C60_Obj *b)
{
    if (sub_08008948(a, b) != 0)
        return;
    if (a->unkE2 != 0)
        return;
    if (b->unk5C == 1)
        sub_08010BE4(gUnknown_0300340C, 0x1E, 1);
    a->unk44 = 0;
    a->unkD4 &= ~0x8000;
    sub_080020FC(a, 0xA);
}
