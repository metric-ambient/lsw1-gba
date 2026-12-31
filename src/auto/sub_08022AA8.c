#include "functions.h"

struct Item {
    unsigned char unk00[0x58];
    unsigned int flags;
};

typedef struct {
    int *unk00;
    struct Item *items[7];
} GStruct;

extern GStruct *gUnknown_030069F8;
extern const int gUnknown_0804CB90[];
extern struct Item *sub_0802D408(int a, int b, int c, int d);
extern void sub_08022B14(void);

void sub_08022AA8(void)
{
    unsigned int i;

    sub_0800EABC(0, 9, 0, 0);
    for (i = 0; i < 7; i++) {
        struct Item *item = sub_0802D408(i + 12, 0x78, gUnknown_0804CB90[i] + 0xA5, 1);
        gUnknown_030069F8->items[i] = item;
        item->flags &= ~1;
    }
    sub_08022B14();
}
