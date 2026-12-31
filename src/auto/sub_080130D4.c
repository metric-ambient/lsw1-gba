unsigned short ArcTan2(short x, short y);
struct Vec { int x; int y; };
unsigned int sub_080130D4(struct Vec v)
{
    v.x >>= 16;
    v.y >>= 16;
    return ((ArcTan2(v.x, v.y) << 8) + 0x800) >> 16 & 0xff;
}
