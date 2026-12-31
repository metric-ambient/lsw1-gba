void sub_0801D138(char *dst, const char *src)
{
    while (*dst)
        dst++;
    dst--;
    do {
        *++dst = *src++;
    } while (*dst);
}
