#include "functions.h"
#include "globals.h"

typedef struct {
    int unk0;
    int kind;
    struct { unsigned int flag : 1; unsigned int rest : 7; } bits;
    int count;
} Elem;

void sub_08031644(int idx, int count)
{
    unsigned char *p = (unsigned char *)&gUnknown_03006FD4;
    int off = idx << 4;
    Elem *e = (Elem *)(p + off);
    unsigned char *kp;
    unsigned char *cp;

    e->unk0 = idx;
    kp = p + 4;
    *(int *)(kp + off) = 1;
    e->bits.flag = 0;
    cp = p + 0xc;
    *(int *)(cp + off) = count;
}
