#include "functions.h"
#include "globals.h"

typedef struct {
    unsigned char pad00[0x58];
    unsigned int f58;
    unsigned char pad5C[0x59];
    unsigned char fB5_0 : 4;
    unsigned char fB5_4 : 4;
} StructB;

typedef struct {
    unsigned char pad00[0x5C];
    StructB *f5C;
    unsigned char pad60[0x1B];
    unsigned char f7B;
    unsigned char f7C;
    unsigned char f7D;
} StructA;

extern StructA *gUnknown_030069D8;
extern const unsigned char gUnknown_0804CB13[];
extern const unsigned char gUnknown_0804CB08[];
extern const unsigned char gUnknown_0804CB0C[];

void sub_08009F98(int, int, int);

void sub_08020E9C(void)
{
    int r;

    gUnknown_030069D8->f7B = gUnknown_0804CB13[RandomRange(0, 13)];
    r = RandomRange(0, 3);
    sub_08000D7C(gUnknown_030069D8->f5C, gUnknown_0804CB08[r] << 16, gUnknown_0804CB0C[r] << 16);
    gUnknown_030069D8->f5C->fB5_4 = 6;
    gUnknown_030069D8->f5C->f58 |= 0x20019;
    sub_08009F98(gUnknown_08057878[gUnknown_030069D8->f7B], 0x60, 0x10);
    gUnknown_030069D8->f7C = RandomRange(12, 16);
    gUnknown_030069D8->f7D = 0;
    sub_08020E14(0x15);
}
