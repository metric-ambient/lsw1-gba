#include "functions.h"

struct Pair {
    unsigned short x;
    unsigned short y;
};

extern int gUnknown_0300368C[];
extern unsigned char gUnknown_0300332C[];
extern void *gUnknown_03006AD4[];
extern const struct Pair gUnknown_0804E91C[2][6];
extern int sub_0801BEB8(int);

void sub_08025714(void)
{
    if (sub_08011F3C(&gUnknown_0300368C[2], 0, 5, 0, gUnknown_0300332C[0xB9]) != 0) {
        sub_0801BEB8(0);
        sub_08000D7C(gUnknown_03006AD4[4], gUnknown_0804E91C[0][gUnknown_0300368C[2]].x << 16,
                     gUnknown_0804E91C[0][gUnknown_0300368C[2]].y << 16);
        sub_08000D7C(gUnknown_03006AD4[5], gUnknown_0804E91C[1][gUnknown_0300368C[2]].x << 16,
                     gUnknown_0804E91C[1][gUnknown_0300368C[2]].y << 16);
    }
}
