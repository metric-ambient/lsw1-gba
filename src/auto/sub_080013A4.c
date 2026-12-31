struct P { int x; int y; };

struct Actor {
    unsigned char unk0[0xc];
    struct P pos;
    unsigned char unk14[0x44];
    unsigned int flags;
};

int sub_08012FAC(struct P d, int flag);

int sub_080013A4(struct Actor *a, struct Actor *b)
{
    struct P pa;
    struct P pb;
    struct P d;

    pa.x = a->pos.x >> 16;
    pa.y = a->pos.y >> 16;
    pb.x = b->pos.x >> 16;
    pb.y = b->pos.y >> 16;
    d.x = pa.x - pb.x;
    d.y = pa.y - pb.y;
    return sub_08012FAC(d, a->flags & 0x20000000);
}
