extern char gUnknown_030032D0[][30];

void sub_0800F340(const char *src, int idx)
{
    char *dst = gUnknown_030032D0[idx];
    while (*src != 0)
        *dst++ = *src++;
    *dst = 0;
}
