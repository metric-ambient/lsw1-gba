#include "functions.h"

struct Root
{
    int unk00;
    int unk04;
    void *unk08;
    void *unk0C;
};

struct Spawn
{
    unsigned short x1;
    unsigned short y1;
    unsigned short x2;
    unsigned short y2;
};

extern struct Root *gUnknown_03006AEC;
extern int gUnknown_0300368C[];
extern const struct Spawn gUnknown_0804EA44[];

void sub_0801BEB8(int);

void sub_0802626C(void)
{
    sub_0801BEB8(0);
    sub_08000D7C(gUnknown_03006AEC->unk08, gUnknown_0804EA44[gUnknown_0300368C[2]].x1 << 16,
        gUnknown_0804EA44[gUnknown_0300368C[2]].y1 << 16);
    sub_08000D7C(gUnknown_03006AEC->unk0C, gUnknown_0804EA44[gUnknown_0300368C[2]].x2 << 16,
        gUnknown_0804EA44[gUnknown_0300368C[2]].y2 << 16);
}
