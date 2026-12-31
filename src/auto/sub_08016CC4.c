struct Vec {
    int x;
    int y;
};

struct AnimInfo {
    unsigned short unk0[3];
    unsigned short count;
};

struct Anim {
    int unk0;
    struct AnimInfo *info;
};

struct Particle {
    int unk0[2];
    struct Anim *anim;
    struct Vec pos;
    int unk14[2];
    int vx;
    int vy;
    unsigned char unk24[0x16];
    unsigned short flags;
    unsigned short unk3C;
    short timer;
    short gravity;
    unsigned short unk42;
    int vz;
    int z;
    signed char delay;
    signed char frame;
    unsigned char unk4E[0xA];
    unsigned char bounce;
};

int sub_0801419C(struct Vec);

void sub_08016CC4(struct Particle *p)
{
    int ground;

    if (p->timer++ >= p->delay) {
        if (p->frame < p->anim->info->count - 1)
            p->frame++;
        else if (p->flags & 4)
            p->frame = 0;
        p->timer = 0;
    }
    p->pos.x += p->vx;
    p->pos.y += p->vy;
    if ((p->flags & 0x20) && p->z < sub_0801419C(p->pos)) {
        p->vx = -p->vx;
        p->vy = -p->vy;
        p->pos.x += p->vx;
        p->pos.y += p->vy;
    }
    if (p->vx < 0)
        p->vx += -p->vx >> 4;
    else
        p->vx -= p->vx >> 4;
    if (p->vy < 0)
        p->vy += -p->vx >> 4;
    else
        p->vy -= p->vx >> 4;
    p->z += p->vz;
    p->vz -= p->gravity << 4;
    if (p->flags & 0x20) {
        ground = sub_0801419C(p->pos);
        if (p->z <= ground) {
            if (p->z < ground)
                p->z = ground;
            p->vz = -(p->vz / p->bounce);
        }
    }
}
