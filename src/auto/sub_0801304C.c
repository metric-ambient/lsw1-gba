struct Vec {
    int x;
    int y;
};

unsigned short ArcTan2(short x, short y);

unsigned int sub_0801304C(struct Vec v)
{
    unsigned int r;

    v.x >>= 16;
    v.y >>= 16;
    r = ArcTan2(v.x, v.y);
    return (((r << 5) + 0x800) >> 16) + 8 & 0x1f;
}
