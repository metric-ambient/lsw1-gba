struct Vec {
    int x;
    int y;
};

struct Box {
    signed char left;
    signed char right;
    signed char top;
    signed char bottom;
    unsigned char unk4;
    unsigned char unk5;
    unsigned short unk6;
};

struct Obj {
    struct Obj *next;
    unsigned char unk04[0x0C - 0x04];
    struct Vec pos;
    unsigned char unk14[0x58 - 0x14];
    unsigned int unk58;
    unsigned char unk5C;
};

extern struct Box sub_08001B00(struct Obj *obj, int index);
extern int sub_080132A0(struct Vec v);
extern unsigned char gUnknown_0300332C[];
extern struct Obj *gUnknown_030024EC;

int sub_0802F688(struct Obj *self, struct Vec pos)
{
    struct Obj *node;
    struct Box box;

    if (self->unk5C != 1) {
        struct Obj *player = *(struct Obj **)(gUnknown_0300332C + gUnknown_0300332C[0xB9] * 0x7C);
        struct Vec d;

        d.x = player->pos.x - pos.x;
        d.y = player->pos.y - pos.y;
        d.y -= 0x190000;
        d.x <<= 1;
        sub_080132A0(d);
    } else {
        for (node = gUnknown_030024EC; node != 0; node = node->next) {
            int xmax = 0x80000;
            int xmin;
            int ymax;
            int ymin;

            xmax += pos.x;
            xmin = -0x80000;
            xmin += pos.x;
            ymax = 0x80000;
            ymax += pos.y;
            ymin = -0x80000;
            ymin += pos.y;

            if (!(node->unk58 & 4))
                continue;
            if (node->unk5C != 8 && node->unk5C != 12 && node->unk5C != 10)
                continue;
            box = sub_08001B00(node, 0);
            if (xmax > (box.left << 16) + node->pos.x
                && xmin < (box.right << 16) + node->pos.x
                && ymax > (box.top << 16) + node->pos.y
                && ymin < (box.bottom << 16) + node->pos.y)
                return 1;
        }
    }
    return 0;
}
