int sub_0802A6B0(unsigned int *a, unsigned int *b)
{
    if ((*a & 0xffffff) == (*b & 0xffffff))
        return 1;
    return 0;
}
