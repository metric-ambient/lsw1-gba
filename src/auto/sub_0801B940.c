struct Vec {
    int x;
    int y;
};

extern unsigned int gUnknown_030049F0[];

void sub_0801B940(struct Vec v)
{
    unsigned int *base = gUnknown_030049F0;
    struct Vec *p;
    struct Vec *r;
    struct Vec *s;

    p = (struct Vec *)&base[0xB8];
    *p = v;
    r = (struct Vec *)&base[0xBA];
    *r = v;
    s = (struct Vec *)&base[0xBC];
    *s = v;
    p = (struct Vec *)&base[0xBE];
    *p = v;
    s->x = (v.x >> 1) - (v.x >> 3);
    r->x = (v.x >> 1) + (v.x >> 3);
}
