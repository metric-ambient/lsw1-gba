#include "functions.h"

struct Menu {
    signed char sel;
    unsigned char pad1[3];
    int *items[7];
    int *a;
    int *b;
};

extern struct Menu *gUnknown_030069F8;
extern const int gUnknown_0804CB90[];

void sub_08022D4C(void)
{
    sub_08000D7C(gUnknown_030069F8->a, gUnknown_030069F8->a[3],
        (gUnknown_0804CB90[gUnknown_030069F8->sel] + 11) << 16);
    sub_08000D7C(gUnknown_030069F8->b, gUnknown_030069F8->b[3],
        (gUnknown_0804CB90[gUnknown_030069F8->sel] + 11) << 16);
}
