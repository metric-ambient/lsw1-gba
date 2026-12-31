#include "functions.h"

struct Entry {
    int (*fn)(void);
    unsigned char a;
    unsigned char b;
    unsigned short c;
};

struct State {
    unsigned char pad0[5];
    unsigned char cur;
    volatile unsigned char flags;
};

extern unsigned char gUnknown_03006B1C[];
extern struct State gUnknown_03006690;
extern const struct Entry gUnknown_0804C6DC[];
extern unsigned int gUnknown_03006A00[];

void sub_08045388(void *, unsigned char, unsigned char);
void sub_0801C528(void);

void sub_0801C210(int id)
{
    if (gUnknown_03006B1C[0x281] != 0) {
        if (id != gUnknown_03006690.cur || (gUnknown_03006690.flags & 2)) {
            struct Entry e;

            gUnknown_03006690.flags |= 0x80;
            e = gUnknown_0804C6DC[id];
            sub_08045388(e.fn, e.a, e.b);
            sub_0801C528();
            gUnknown_03006690.flags &= 0xfd;
            if (gUnknown_03006A00[4] <= 0x33)
                sub_0801BDA4(8);
            else
                sub_0801BDA4(8);
            if (!(gUnknown_03006690.flags & 1))
                gUnknown_03006690.cur = id;
        }
    } else {
        gUnknown_03006690.cur = id;
    }
}
