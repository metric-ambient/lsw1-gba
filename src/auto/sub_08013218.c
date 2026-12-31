struct P {
    int x;
    int y;
};

int sub_08013218(struct P a, struct P b)
{
    a.x = (a.x >> 16) - (b.x >> 16);
    a.y = (a.y >> 16) - (b.y >> 16);
    return a.x * a.x + a.y * a.y;
}
