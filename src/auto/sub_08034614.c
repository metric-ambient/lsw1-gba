struct Ent {
    unsigned char pad0[0x68];
    struct Ent *parent;
    unsigned char pad6c[0x49];
    unsigned char lo : 2;
    unsigned char mode : 2;
    unsigned char padb6[9];
    unsigned char count;
    unsigned char padc0[0x50];
    struct Ent *child;
};

void sub_08034614(struct Ent *e)
{
    e->mode = e->parent->mode;
    e->count = e->parent->count - 1;
    e->parent->child = e;
}
