extern const unsigned char gUnknown_0804F55C[];

void sub_0802A408(int a, int b, int *out)
{
    const unsigned char *base = gUnknown_0804F55C;
    const unsigned char *p = base + (b * 4 + a * 16);
    out[0] = p[0];
    out[1] = p[1];
}
