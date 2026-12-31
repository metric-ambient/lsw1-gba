#include "functions.h"

struct Label {
    short x;
    short y;
    int arg;
    int text;
};

struct Extra {
    int unk0;
    struct Label label;
};

struct Entry {
    struct Label label;
    int hasExtra;
    struct Extra *extra;
};

extern const struct Entry gUnknown_0804E864[];
extern unsigned char gUnknown_03006AD4[];

void *sub_0801D0AC(int);
int sub_0800EF10(int a0, int a1, int a2, unsigned char *a3, int flags);

void sub_08025644(int idx)
{
    const struct Label *l = &gUnknown_0804E864[idx].label;

    sub_08005870(0, l->x / 8, l->y / 8, 30 - l->x / 8, 3, 0x23);
    sub_0800EABC(0, 9, 0, 0);
    sub_0800EF10(l->arg, l->x, l->y, sub_0801D0AC(l->text), 0);
    if (gUnknown_0804E864[idx].hasExtra == 1) {
        unsigned char page = gUnknown_03006AD4[idx];
        l = &gUnknown_0804E864[idx].extra->label;
        sub_0800EF10(l->arg, l->x, l->y, sub_0801D0AC(page + l->text), 2);
    }
}
