struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char unk0[0xc];
    unsigned short xfrac;
    short x;
    unsigned short yfrac;
    short y;
    unsigned char unk14[0x44];
    int flags;
};

int sub_080130D4(struct Vec d);
int sub_08012FAC(struct Vec d, int mode);

int sub_08001348(struct Obj *a, struct Obj *b)
{
    struct Vec pa;
    struct Vec pb;
    struct Vec d;
    int r;

    pa.x = a->x;
    pa.y = a->y;
    pb.x = b->x;
    pb.y = b->y;
    d.x = pb.x - pa.x;
    d.y = pb.y - pa.y;
    if (a->flags < 0)
        r = sub_080130D4(d);
    else
        r = sub_08012FAC(d, a->flags & 0x20000000);
    return r;
}
