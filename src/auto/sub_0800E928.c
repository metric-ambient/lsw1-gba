extern unsigned char *gUnknown_0804B5B8[];

struct Pt { unsigned short x; unsigned short y; };

void sub_0800E928(unsigned char *obj, int idx, short *outX, short *outY)
{
    unsigned char *p = gUnknown_0804B5B8[obj[0]];
    unsigned int off = obj[1] * 4;
    struct Pt *e;

    p += 4;
    p += off;
    e = (struct Pt *)(*(unsigned char **)p + 4);
    *outX = e[idx].x << 5;
    *outY = e[idx].y << 5;
}
