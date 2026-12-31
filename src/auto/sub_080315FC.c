#include "functions.h"
#include "globals.h"

typedef struct {
    int unk0;
    int kind;
    struct { unsigned int flag : 1; unsigned int rest : 7; } bits;
    int count;
} Elem;

void sub_080315FC(int idx)
{
    unsigned char *p = (unsigned char *)&gUnknown_03006FD4;
    int off = idx << 4;
    Elem *e = (Elem *)(p + off);
    e->unk0 = idx;
    {
        unsigned int *kp = (unsigned int *)(p + 4);
        *(unsigned int *)((unsigned char *)kp + off) = 0;
    }
    e->bits.flag = 0;
    {
        unsigned char *cp = p + 0xc;
        int *count = (int *)(cp + off);
        *count = 0;
    }
}
