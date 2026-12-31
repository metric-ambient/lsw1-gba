struct Vec
{
    int x;
    int y;
};

int sub_08013254(struct Vec a, struct Vec b)
{
    struct Vec v;
    int r;
    v.x = a.x - b.x;
    v.y = a.y - b.y;
    v.x = v.x < 0 ? -v.x : v.x;
    v.y = v.y < 0 ? -v.y : v.y;
    if (v.x > v.y)
        r = (((v.y << 1) + v.y) >> 3) + v.x;
    else
        r = (((v.x << 1) + v.x) >> 3) + v.y;
    return r;
}
