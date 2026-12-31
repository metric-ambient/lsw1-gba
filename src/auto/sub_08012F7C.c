struct Vec { int x; int y; };
void sub_08012F7C(struct Vec v, struct Vec *p)
{
    p->x = v.x - p->x;
    p->y = v.y - p->y;
}
