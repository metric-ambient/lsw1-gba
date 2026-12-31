

struct Vec {
    int x;
    int y;
};

struct Obj3B0D4 {
    unsigned char pad0[0xc];
    struct Vec pos;
    struct Vec prev;
    unsigned char pad1C[0x58 - 0x1c];
    unsigned int flags;
    unsigned char pad5C[0x121 - 0x5c];
    unsigned char path;
    unsigned char node;
    unsigned char pad123[0x12b - 0x123];
    unsigned char start;
};

struct Vec sub_08004B4C(unsigned int path, unsigned int node);
void sub_080020FC(void *, int);

void sub_0803B0D4(void *arg)
{
    struct Obj3B0D4 *o = arg;
    struct Vec v;

    v = sub_08004B4C(o->path, o->start);

    o->pos.x = v.x << 16;
    o->pos.y = v.y << 16;
    o->prev = o->pos;
    o->node = o->start;
    o->flags &= ~0x800;
    sub_080020FC(o, 0);
}
