struct Vec {
    int x;
    int y;
};

struct Pos {
    unsigned char pad0[0xc];
    int x;
    int y;
};

int sub_08012FAC(struct Vec, int);

int sub_0802A720(struct Pos *from, struct Pos *to)
{
    struct Vec d;

    d.x = to->x - from->x;
    d.y = to->y - from->y;
    return sub_08012FAC(d, 0);
}
