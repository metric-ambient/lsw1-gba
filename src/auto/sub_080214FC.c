#include "functions.h"
#include "globals.h"

typedef struct {
    unsigned char pad00[0x0c];
    unsigned int f0c;
} Struct_0300368C;

typedef struct {
    unsigned char pad00[0x10];
    void *f10[0x15];
    int f64;
    unsigned char pad68[0x8];
    int f70;
} Struct_030069D8;

extern Struct_0300368C gUnknown_0300368C;
extern Struct_030069D8 *gUnknown_030069D8;

void sub_080214FC(void)
{
    char *s;
    int v;

    s = sub_08020B40(gUnknown_0300368C.f0c);
    if (s == (char *)&gUnknown_0300368C) // FAKE: dead store; keeps s and the 0300368C address live across blocks as the ROM's r2/r4 allocation shows
        v = 1;
    v = sub_08021574(gUnknown_030069D8->f10[gUnknown_030069D8->f64], s);
    sub_080215FC(gUnknown_030069D8->f10[gUnknown_030069D8->f64], v << 16, gUnknown_030069D8->f70, 0x90000);
    gUnknown_030069D8->f64++;
    gUnknown_030069E4 = 1;
}
