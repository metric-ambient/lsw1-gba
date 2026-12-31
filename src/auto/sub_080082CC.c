struct Vec { int x; int y; };

void sub_080082CC(struct Vec a, struct Vec b, struct Vec *dist, struct Vec *lim)
{
    int d;

    d = a.x - b.x;
    if (d < 0)
        d = -d;
    dist->x = d;
    if (d != 0) {
        if (d > 0x80000)
            dist->x = 0x80000;
        lim->x = 0x80000;
        dist->x += 0x20000;
    } else {
        lim->x = 0x20000;
        dist->x = 0x20000;
    }

    d = a.y - b.y;
    if (d < 0)
        d = -d;
    dist->y = d;
    if (d != 0) {
        if (d > 0x80000)
            dist->y = 0x80000;
        lim->y = 0x80000;
        dist->y += 0x20000;
    } else {
        lim->y = 0x20000;
        dist->y = 0x20000;
    }
}
