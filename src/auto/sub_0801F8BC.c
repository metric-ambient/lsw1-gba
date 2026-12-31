#include "functions.h"

struct Level {
    int unk0;
    int names[2];
    unsigned short unkC;
    unsigned short unkE;
    int unk10;
};

struct Game {
    unsigned char unk0[0x8C];
    signed char level;
};

extern unsigned char gUnknown_03006B1C[];
extern struct Game *gUnknown_0300699C;
extern const struct Level gUnknown_0804C7A8[];

void *sub_0801D0AC(int);
void sub_0800F454(int);

void sub_0801F8BC(void)
{
    unsigned char *str;
    int max = 0x7FFFFFFF;
    int open;
    unsigned char *save;

    sub_08005674(0);
    sub_0800EABC(0, 9, 0, -1);
    save = gUnknown_03006B1C;
    sub_0800F454(*(int *)(save + 0x3AC));
    str = sub_0801D0AC(0x45);
    sub_0800EE40(0x2E, 0xC3, 0x12, 0x28, &str, 0, &max);
    open = sub_0802C9D4(gUnknown_0300699C->level);
    if (open) {
        str = sub_0801D0AC(gUnknown_0804C7A8[gUnknown_0300699C->level].names[0]);
        sub_0800EE40(0x60, 0xA, 0x8F, 0x8C, &str, 0, &max);
        if (!sub_0802CA5C(gUnknown_0300699C->level)) {
            sub_0800F454(gUnknown_0804C7A8[gUnknown_0300699C->level].unkE);
            str = sub_0801D0AC(0x45);
            sub_0800EE40(0xC4, 0xDC, 0x8F, 0x28, &str, 2, &max);
        }
    } else {
        str = sub_0801D0AC(0xD9);
        sub_0800EE40(0x60, 0xA, 0x8F, 0x28, &str, open, &max);
    }
}
