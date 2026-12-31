struct Vec {
    int x;
    int y;
};

int sub_080132A0(struct Vec v)
{
    v.x = v.x < 0 ? -v.x : v.x;
    v.y = v.y < 0 ? -v.y : v.y;
    if (v.x > v.y)
        return ((v.y * 3) >> 3) + v.x;
    return ((v.x * 3) >> 3) + v.y;
}
