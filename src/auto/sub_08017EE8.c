#include "functions.h"

struct Save
{
    unsigned int unk00[4];
    const unsigned short *unk10;
    unsigned int unk14[6];
    int unk2C[1];
};

extern struct Save gUnknown_03004980;

int sub_08017EE8(int a)
{
    int ok = 0;
    if (sub_08018028(gUnknown_03004980.unk10, 0xa0) == 0)
        ok = 1;
    gUnknown_03004980.unk2C[a] = ok;
    return ok;
}
