struct Vec {
    int x;
    int y;
};

unsigned char sub_08014354(struct Vec pos);

struct Actor {
    unsigned char pad0[0x16];
    short x;
    unsigned char pad18[2];
    short y;
    unsigned char pad1c[0xd];
    unsigned char lo : 2;
    unsigned char dir : 2;
};

unsigned char sub_08016E24(struct Actor *a)
{
    struct Vec pos = { a->x, a->y };
    unsigned char t = sub_08014354(pos);
    a->dir = (t >> 6) + 1;
    return t;
}
