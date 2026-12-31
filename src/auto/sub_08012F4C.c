struct Vec { int x; int y; };

void sub_08012F4C(struct Vec v, struct Vec *p)
{
    p->x += v.x;
    p->y += v.y;
}
