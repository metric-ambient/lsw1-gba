struct Vec
{
    int x;
    int y;
};

struct Sub08016BD8Inner
{
    unsigned char pad[6];
    unsigned short count;
};

struct Sub08016BD8Mid
{
    unsigned char pad[4];
    struct Sub08016BD8Inner *inner;
};

struct Sub08016BD8Obj
{
    unsigned char pad00[8];
    struct Sub08016BD8Mid *mid;
    struct Vec pos;
    unsigned char pad14[8];
    struct Vec vel;
    unsigned char pad24[22];
    unsigned short flags;
    unsigned char pad3c[2];
    short timer;
    short accel;
    unsigned char pad42[2];
    int vz;
    int z;
    signed char limit;
    signed char frame;
    unsigned char pad4e[10];
    unsigned char bounce;
};

int sub_0801419C(struct Vec);

void sub_08016BD8(struct Sub08016BD8Obj *p)
{
    int ground;

    if (p->timer++ >= p->limit) {
        if (p->frame < p->mid->inner->count - 1) {
            p->frame++;
        } else if (p->flags & 4) {
            p->frame = 0;
        }
        p->timer = 0;
    }
    p->pos.x += p->vel.x;
    p->pos.y += p->vel.y;
    if (p->flags & 0x20) {
        if (p->z < sub_0801419C(p->pos)) {
            p->vel.x = -p->vel.x;
            p->vel.y = -p->vel.y;
            p->pos.x += p->vel.x;
            p->pos.y += p->vel.y;
        }
    }
    p->z += p->vz;
    p->vz -= p->accel << 4;
    if (p->flags & 0x20) {
        ground = sub_0801419C(p->pos);
        if (p->z <= ground) {
            if (p->z < ground)
                p->z = ground;
            p->vz = -(p->vz / p->bounce);
        }
    }
}
