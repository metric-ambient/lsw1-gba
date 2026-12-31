#include "globals.h"

struct SaveFlags
{
    unsigned char pad[0x446];
    unsigned char bits[0x40];
};
extern struct SaveFlags gUnknown_03006B1C;

int sub_0802C9D4(unsigned int a)
{
    unsigned int x = a >> 3;
    unsigned int bit = a & 7;

    return gUnknown_03006B1C.bits[x] & (1 << bit);
}
