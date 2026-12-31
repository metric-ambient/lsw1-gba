#include "functions.h"

struct Box0802A814
{
    int left;
    int top;
    int right;
    int bottom;
};

struct Vec0802A814
{
    int x;
    int y;
};

struct Obj0802A814
{
    struct Obj0802A814 *next;
    unsigned char unk04[8];
    int x;
    int y;
    unsigned char unk14[0x44];
    int unk58;
    unsigned char unk5C;
};

extern struct Obj0802A814 *gUnknown_030024EC;

int sub_0802A814(struct Obj0802A814 *self, struct Vec0802A814 pos)
{
    struct Obj0802A814 *node;
    struct Obj0802A814 *next;
    struct Box0802A814 a;
    struct Box0802A814 b;
    struct Box0802A814 r;

    for (node = gUnknown_030024EC; node != 0; node = next) {
        next = node->next;
        if (node->unk5C != 0x18)
            continue;
        if (!(node->unk58 & 0x400))
            continue;
        sub_08001E24(node, &a);
        sub_08001E24(self, &b);
        r.left = node->x + a.left - b.right;
        r.top = node->y + a.top - b.bottom;
        r.right = node->x + a.right - b.left;
        r.bottom = node->y + a.bottom - b.top;
        if (pos.x >= r.left && pos.x <= r.right && pos.y >= r.top && pos.y <= r.bottom)
            return 1;
    }
    return 0;
}
