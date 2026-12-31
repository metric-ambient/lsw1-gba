struct Vec {
    int x;
    int y;
};

int sub_0801304C(struct Vec d);

int sub_08001588(void *obj, struct Vec a, struct Vec b, int range)
{
    struct Vec d;
    int ax;
    int ay;

    d.x = b.x - a.x;
    d.y = b.y - a.y;
    ax = d.x;
    if (ax < 0)
        ax = -ax;
    if (ax <= range) {
        ay = d.y;
        if (ay < 0)
            ay = -ay;
        if (ay <= range)
            return 0x100;
    }
    return sub_0801304C(d);
}
