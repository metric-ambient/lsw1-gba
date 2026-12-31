extern const unsigned char *const gUnknown_0804B5B8[];

int sub_0800E5F0(unsigned char *p)
{
    int ret;
    if (p[1] == 0) {
        ret = 0;
    } else {
        p[1] = *gUnknown_0804B5B8[p[0]] - 2;
        p[2] = 1;
        p[3] &= 0xFE;
        ret = 1;
    }
    return ret;
}
