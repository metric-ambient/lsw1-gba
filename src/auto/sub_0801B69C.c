struct Pair { int x; int y; };

void sub_08007974(struct Pair *out, int index);
void sub_0801A83C(struct Pair *out);

struct Pair sub_0801B69C(void)
{
    struct Pair a;
    struct Pair size;
    struct Pair lo;
    struct Pair hi;

    sub_08007974(&a, 0);
    a.x >>= 16;
    a.y >>= 16;
    a.x -= 0x78;
    a.y -= 0x50;
    sub_0801A83C(&size);
    lo.x = 0;
    lo.y = 0;
    hi = size;
    if (a.x < lo.x)
        a.x = lo.x;
    else if (a.x >= hi.x - 0xF0)
        a.x = hi.x - 0xF0 - 1;
    if (a.y < lo.y)
        a.y = lo.y;
    else if (a.y >= hi.y - 0xA0)
        a.y = hi.y - 0xA0 - 1;
    return a;
}
