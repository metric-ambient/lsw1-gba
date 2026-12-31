#include "functions.h"
#include "globals.h"

struct Unk0804B5B8 {
    int unk00;
    unsigned char *unk04[16];
};

extern struct Unk0804B5B8 *const gUnknown_0804B5B8[];

unsigned char sub_0800E8EC(unsigned char *arg)
{
    return gUnknown_0804B5B8[arg[0]]->unk04[arg[1]][3];
}
