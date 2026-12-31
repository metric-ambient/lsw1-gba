#include "functions.h"

struct Box {
    unsigned char count;
    unsigned char x;
    unsigned char y;
    unsigned char unk3;
    unsigned char mode;
    unsigned char unk5[3];
    void *obj;
};

extern struct Box gUnknown_03006FB0;

void sub_08030034(void)
{
    int v = 0;
    int x = gUnknown_03006FB0.x * 8 + 8;
    int y = gUnknown_03006FB0.y * 8 + 8;
    int w = 0xC8;
    int max = 0x7FFFFFFF;
    unsigned char *text;
    unsigned int i;
    struct Box *box;

    if (gUnknown_03006FB0.mode == 1 && gUnknown_03006FB0.obj != 0) {
        x += 0x20;
        w = 0xA8;
    }
    i = 0;
    box = &gUnknown_03006FB0;
    while (i < box->count) {
        box = &gUnknown_03006FB0; // FAKE: redundant per-line pointer reload, likely from an expanded macro
        while (*text != 0) {
            v = sub_0800EE40(v, x, y, w, &text, 0, &max);
            y += 12;
        }
        i++;
    }
}
