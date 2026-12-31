extern unsigned int gUnknown_03002BFC;

struct Vec {
    int x;
    int y;
};

struct Vec sub_08004B4C(unsigned char a, unsigned char b)
{
    struct Vec r;
    unsigned int base = gUnknown_03002BFC;
    unsigned int off = a * 2;
    unsigned int t = base + 2;
    unsigned short h;
    unsigned int p;
    unsigned int q;
    t += off;
    h = *(unsigned short *)t;
    p = base + h;
    q = b * 8 + 4;
    p += q;
    r.x = *(short *)p;
    r.y = *(short *)(p + 2);
    return r;
}
