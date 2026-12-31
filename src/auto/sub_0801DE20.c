#include "functions.h"

struct Menu {
    int x;
    int y;
    int unk08;
    unsigned char unk0C[8];
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int *unk24;
    int *unk28;
    int unk2C;
    unsigned char total;
    unsigned char unk31[2];
    unsigned char count;
    unsigned char unk34;
    unsigned char offset;
    unsigned char shown;
    unsigned char unk37[5];
    int unk3C;
    unsigned char unk40[4];
    int *items;
    unsigned char **objs;
};

void sub_0801D514(void *, int, short, short, int);

void sub_0801DE20(void *arg)
{
    struct Menu *menu = arg;
    unsigned int i;
    int x;
    int y;
    int item;

    sub_0800EABC(menu->unk14, menu->unk18, menu->unk1C, menu->unk20);
    menu->shown = 0;
    for (i = 0; i < menu->count; i++) {
        if (menu->offset + i >= menu->total) {
            *(int *)(menu->objs[i] + 0x58) = 0;
            continue;
        }
        menu->shown++;
        if (menu->unk3C != 0)
            sub_0800EABC(menu->unk14, menu->unk24[menu->offset + i], 0, menu->unk28[menu->offset + i]);
        x = menu->x;
        y = menu->y + i * sub_0800EB2C();
        item = menu->items[menu->offset + i];
        sub_0801D47C(menu->objs[i], (void *)item);
        sub_0801D514(menu->objs[i], item, x, y, menu->unk2C);
        *(int *)(menu->objs[i] + 0x58) = menu->unk08;
    }
}
