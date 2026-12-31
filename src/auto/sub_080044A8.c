struct Object {
    unsigned char unk00[0x58];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char unk5D;
    unsigned char unk5E;
};

struct Spawn {
    unsigned int obj;
    unsigned char unk04[4];
    unsigned short type;
};

extern unsigned int gUnknown_03002BF8;
extern unsigned int (*const gUnknown_080480AC[])(unsigned char, unsigned char);
extern void sub_0800037C(unsigned int);

void sub_080044A8(unsigned char group, unsigned int mode)
{
    unsigned int base = gUnknown_03002BF8;
    unsigned int off = group * 2;
    unsigned int t = base + 2;
    unsigned int g;
    unsigned char n;
    unsigned char i;

    t += off;
    g = base + *(unsigned short *)t;
    n = *(unsigned char *)g;
    for (i = 0; i < n; i++) {
        unsigned int off2 = i * 2;
        unsigned int u = g + 2;
        struct Spawn *s;

        u += off2;
        s = (struct Spawn *)(g + *(unsigned short *)u);
        if (s->obj != 0) {
            if (mode != 1)
                continue;
            ((struct Object *)s->obj)->unk58 |= 2;
            sub_0800037C(s->obj);
            s->obj = 0;
        }
        s->obj = gUnknown_080480AC[s->type](group, i);
        if (s->obj != 0) {
            ((struct Object *)s->obj)->unk5D = group;
            ((struct Object *)s->obj)->unk5E = i;
            ((struct Object *)s->obj)->unk58 |= 0x800000;
        }
    }
}
