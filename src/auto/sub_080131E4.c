struct Vec080131E4 {
    int x;
    int y;
};

int sub_080131E4(struct Vec080131E4 a, struct Vec080131E4 b)
{
    a.x -= b.x;
    a.y -= b.y;
    return a.x * a.x + a.y * a.y;
}
