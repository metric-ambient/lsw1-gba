unsigned short ArcTan2(short x, short y);
struct P { int x; int y; };
int sub_08013090(struct P p)
{
    p.x >>= 16;
    p.y >>= 16;
    return ((((unsigned int)ArcTan2(p.x, p.y) << 6) + 0x800) >> 16) + 16 & 0x3f;
}
