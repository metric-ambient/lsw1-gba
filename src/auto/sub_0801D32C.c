int sub_0801D32C(const char *s)
{
    int n = -1;
    const char *p = s - 1;

    do {
        n++;
        p++;
    } while (*p != 0);
    return n;
}
