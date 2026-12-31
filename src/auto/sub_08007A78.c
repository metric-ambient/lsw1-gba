struct Pair {
    int x;
    int y;
};

extern struct Pair gUnknown_03002E68[];

void sub_08007A78(int x, int y, int i)
{
    struct Pair *base = gUnknown_03002E68;
    struct Pair *p = base + i;
    p->x = x;
    p->y = y;
}
