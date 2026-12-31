int sub_0800E5B4(unsigned char *s)
{
    if (s[1] != 0) {
        s[1]--;
        s[2] = 1;
        s[3] &= 0xFE;
        return 1;
    }
    return 0;
}
