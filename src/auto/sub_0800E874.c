struct Entry0800E874 {
    int unk0;
    unsigned short *list[1];
};

extern struct Entry0800E874 *const gUnknown_0804B5B8[];

unsigned short sub_0800E874(unsigned char *p)
{
    struct Entry0800E874 *e = gUnknown_0804B5B8[p[0]];
    unsigned int offset = p[1] * 4;
    unsigned char *list = (unsigned char *)e->list;
    return **(unsigned short **)(list + offset);
}
