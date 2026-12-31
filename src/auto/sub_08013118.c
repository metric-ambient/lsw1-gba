unsigned short ArcTan2(int, int);

struct Vec { int x; int y; };

int sub_08013118(struct Vec v)
{
    unsigned int r;
    r = ((int)((ArcTan2(v.x >> 16, v.y >> 16) << 8) + 0x800) >> 16) & 0xff;
    r += 0x40;
    if (r > 0xff)
        r -= 0xff;
    return r;
}
