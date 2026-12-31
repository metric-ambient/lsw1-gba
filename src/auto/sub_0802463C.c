#include "functions.h"
#include "globals.h"

struct Unk0300332C {
    unsigned char unk00[0xBF];
    signed char unkBF;
    unsigned char unkC0[4];
};

extern struct Unk0300332C gUnknown_0300332C;
extern int sub_0800F94C(unsigned char);

int sub_0802463C(void)
{
    return sub_0800F94C(gUnknown_0300332C.unkC0[gUnknown_0300332C.unkBF]);
}
