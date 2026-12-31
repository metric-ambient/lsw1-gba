#include "functions.h"

struct Bounce {
    short pos;
    short vel;
    short min;
    short max;
};

extern struct Bounce gUnknown_030049D8;
extern struct Bounce gUnknown_030049E0;

void sub_08018760(void)
{
    gUnknown_030049D8.pos += gUnknown_030049D8.vel;
    if (gUnknown_030049D8.pos <= gUnknown_030049D8.min) {
        gUnknown_030049D8.pos = gUnknown_030049D8.min;
        gUnknown_030049D8.vel = -gUnknown_030049D8.vel;
    } else if (gUnknown_030049D8.pos >= gUnknown_030049D8.max) {
        gUnknown_030049D8.pos = gUnknown_030049D8.max;
        gUnknown_030049D8.vel = -gUnknown_030049D8.vel;
    }

    gUnknown_030049E0.pos += gUnknown_030049E0.vel;
    if (gUnknown_030049E0.pos <= gUnknown_030049E0.min) {
        gUnknown_030049E0.pos = gUnknown_030049E0.min;
        gUnknown_030049E0.vel = -gUnknown_030049E0.vel;
    } else if (gUnknown_030049E0.pos >= gUnknown_030049E0.max) {
        gUnknown_030049E0.pos = gUnknown_030049E0.max;
        gUnknown_030049E0.vel = -gUnknown_030049E0.vel;
    }

    sub_080186A8(gUnknown_030049D8.pos >> 8, gUnknown_030049E0.pos >> 8);
}
