struct Obj {
    unsigned char unk00[0x58];
    unsigned int flags;
    unsigned char type;
    unsigned char unk5D[0x84];
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3[0x11];
    unsigned char unkF4;
    unsigned char unkF5;
    unsigned char unkF6;
    unsigned char unkF7;
    unsigned char unkF8[9];
    unsigned char unk101;
};

void sub_0803F1DC(struct Obj *);

void sub_0803F140(struct Obj *self, struct Obj *other)
{
    int hit = 0;

    if (self->unkE1 != 0)
        return;
    if (other->type != 0xB && other->type != 1)
        return;
    if (self->unkF4 != 0 || self->unk101 != 0)
        return;
    switch (self->unkF7) {
    case 0:
        if (other->type == 0xB)
            hit = 1;
        break;
    case 1:
        if (other->type == 0xB) {
            other->unkE2 = 6;
            other->flags &= ~4;
            if (other->unkF5 == 4)
                hit = 1;
        }
        break;
    case 2:
        break;
    }
    if (hit)
        sub_0803F1DC(self);
}
