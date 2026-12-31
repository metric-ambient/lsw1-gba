#include "functions.h"

struct Pool
{
    unsigned char unk00[0x24];
    void *unk24;
    void *unk28;
    unsigned char unk2C[4];
    unsigned char unk30;
    unsigned char unk31[2];
    unsigned char count;
    unsigned char unk34;
    unsigned char unk35;
    unsigned char unk36[10];
    int unk40;
    unsigned char unk44[4];
    void **items;
};

struct Sys
{
    unsigned char unk00[0x38];
    unsigned short unk38;
};

extern struct Sys *gUnknown_030034A4;

void sub_0801D858(void *arg)
{
    struct Pool *pool = arg;
    unsigned int i;

    for (i = 0; i < pool->count; i++)
        sub_0800037C((unsigned int)pool->items[i]);
    sub_080136AC(pool->items);
    sub_08000350();
    sub_0801DD0C(pool);
    sub_080136AC(pool->unk24);
    sub_080136AC(pool->unk28);
    pool->unk30 = 0;
    pool->unk35 = 0;
    pool->unk40 = 0;
    gUnknown_030034A4->unk38 = 1;
}
