struct Vec {
    int x;
    int y;
};

int sub_0802A6B0(void *a, struct Vec *b);

int sub_0802A6EC(void *a)
{
    struct Vec v = { 0, 0 };
    return sub_0802A6B0(a, &v);
}
