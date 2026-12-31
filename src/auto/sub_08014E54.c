struct Box {
    int f0;
    int f1;
    int f2;
    int f3;
};

struct Pos {
    int x;
    int y;
};

void sub_080140E8(void *, struct Box *);
int sub_0801419C(struct Pos);

int sub_08014E54(void *obj, struct Pos *pos)
{
    struct Box b;
    struct Pos t;

    sub_080140E8(obj, &b);
    t.x = pos->x;
    t.y = pos->y + (b.f2 << 16);
    if (sub_0801419C(t) == 0xff)
        return 0;
    t.x = pos->x + (b.f1 << 16);
    t.y = pos->y;
    if (sub_0801419C(t) == 0xff)
        return 0;
    t.x = pos->x;
    t.y = pos->y + (b.f3 << 16);
    if (sub_0801419C(t) == 0xff)
        return 0;
    t.x = pos->x + (b.f0 << 16);
    t.y = pos->y;
    if (sub_0801419C(t) == 0xff)
        return 0;
    return 1;
}
