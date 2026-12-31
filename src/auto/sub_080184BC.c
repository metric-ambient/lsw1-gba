void RLUnCompVram(const void *src, void *dest);

struct BgCnt {
    unsigned int priority : 2;
    unsigned int charBaseBlock : 2;
};

void sub_080184BC(const void *src, const struct BgCnt *bgcnt)
{
    RLUnCompVram(src, (void *)(0x06000000 + (bgcnt->charBaseBlock << 14)));
}
