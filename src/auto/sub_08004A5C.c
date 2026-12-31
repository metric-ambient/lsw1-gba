#include "functions.h"

struct Slot {
    unsigned int unk0;
    unsigned char pad4[0x78];
};

extern unsigned int gUnknown_03002BF8;
extern struct Slot gUnknown_0300332C[];

unsigned int sub_08004A5C(unsigned char group, unsigned char entry)
{
    unsigned int p;
    unsigned int t;
    unsigned int v;

    if (group == 0 && entry > 0xFE) {
        unsigned int i = (unsigned char)(0xFF - entry);
        v = (unsigned int)gUnknown_0300332C;
        p = v + i * sizeof(struct Slot);
    } else {
        p = gUnknown_03002BF8;
        v = group * 2;
        t = p + 2;
        p = *(unsigned short *)(t + v) + p;
        v = entry * 2;
        t = p + 2;
        p = *(unsigned short *)(t + v) + p;
    }
    return *(unsigned int *)p;
}
