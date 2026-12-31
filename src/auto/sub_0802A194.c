#include "functions.h"

struct Label {
    short x;
    short y;
    const char *text;
};

extern const struct Label gUnknown_0804F500[];
extern unsigned char gUnknown_03004980[];
extern unsigned char gUnknown_03006B1C[];

void *sub_0801D0AC(const char *a);
int sub_0800EF10(int a0, int a1, int a2, unsigned char *a3, int flags);

void sub_0802A194(int index, int *pos)
{
    const struct Label *label = &gUnknown_0804F500[index];

    sub_0800EABC(0, 9, 0, -1);
    if (index == 2)
        sub_0800EABC(0, (gUnknown_03004980[0xD] & 3) ? 9 : 0xB, 0, -1);
    else if (index == 3)
        sub_0800EABC(0, (gUnknown_03006B1C[0x444] != 0 || (gUnknown_03004980[0xD] & 3)) ? 9 : 0xB, 0, -1);
    *pos = sub_0800EF10(*pos, label->x, label->y, sub_0801D0AC(label->text), 1);
}
