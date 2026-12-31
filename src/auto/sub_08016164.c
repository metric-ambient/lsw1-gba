struct Vec {
    int x;
    int y;
};

struct Oam {
    unsigned int y : 8;
    unsigned int affineMode : 2;
    unsigned int objMode : 2;
    unsigned int mosaic : 1;
    unsigned int bpp : 1;
    unsigned int shape : 2;
    unsigned int x : 9;
    unsigned int matrixNum : 3;
    unsigned int hflip : 1;
    unsigned int vflip : 1;
    unsigned int size : 2;
    unsigned short tileNum : 10;
    unsigned short priority : 2;
    unsigned short paletteNum : 4;
    unsigned short affineParam;
};

struct Owner {
    unsigned char pad0[0x12];
    short unk12;
    int x;
    int y;
    unsigned char pad1C[0x24];
    int unk40;
    unsigned char pad44[0x1b];
    unsigned char unk5F;
    unsigned char pad60[0x50];
    struct Oam oam;
};

struct AnimInfo {
    unsigned char pad[6];
    unsigned short count;
};

struct Anim {
    unsigned char pad[4];
    struct AnimInfo *info;
};

struct Particle {
    unsigned char pad0[8];
    struct Anim *anim;
    int x;
    int y;
    unsigned char pad14[8];
    int vx;
    int vy;
    struct Oam oam;
    int unk2C;
    int unk30;
    int unk34;
    short unk38;
    unsigned short flags;
    unsigned short unk3C;
    short timer;
    short unk40;
    short unk42;
    int unk44;
    int unk48;
    unsigned char unk4C;
    unsigned char frame;
    unsigned char mode;
    unsigned char angle;
    unsigned char unk50;
    unsigned char pad51[3];
    int unk54;
    unsigned char unk58;
};

struct ParticleDesc {
    unsigned char pad0[8];
    struct Owner *owner;
    struct Anim *anim;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    unsigned int flags;
    int unk2C;
    unsigned char pad30[2];
    unsigned short unk32;
    unsigned short unk34;
    unsigned short spread;
    unsigned char pad38[2];
    unsigned short unk3A;
    unsigned char pad3C[2];
    unsigned short unk3E;
    unsigned char pad40[4];
    short unk44;
    short unk46;
    unsigned char unk48;
    unsigned char unk49;
    unsigned char unk4A;
    unsigned char unk4B;
    unsigned char unk4C;
    unsigned char unk4D;
    unsigned char unk4E;
    signed char unk4F;
    signed char unk50;
    unsigned char unk51;
    unsigned char unk52;
    unsigned char pad53;
    short unk54;
    short unk56;
    short unk58;
    short unk5A;
    unsigned char unk5C;
};

extern const struct Vec gUnknown_08047DCC[];
extern const unsigned char gUnknown_0804BEA4[];

struct Particle *sub_080160BC(void);
void sub_08016108(struct Particle *);
int sub_08001020(struct Owner *, unsigned int, int *);
int sub_08012EC8(int, int);
int sub_08017444(int, int);
unsigned short sub_08017484(unsigned short);
int RandomRange(int, int);

void sub_08016164(struct ParticleDesc *d)
{
    struct Particle *p = sub_080160BC();
    int spread = d->spread;
    int pos[2];
    int end[2];
    int dx, dy, t;
    int accel;

    if (d->flags & 0x200) {
        pos[0] = d->owner->oam.x;
        pos[1] = d->owner->oam.y;
    } else if ((unsigned char)(d->unk4A - 4) <= 1) {
        if (!sub_08001020(d->owner, 2, pos) || !sub_08001020(d->owner, 3, end)) {
            sub_08016108(p);
            return;
        }
        if (d->owner->unk5F > 4) {
            pos[0] = d->owner->x - pos[0];
            end[0] = d->owner->x - end[0];
        } else {
            pos[0] = d->owner->x + pos[0];
            end[0] = d->owner->x + end[0];
        }
        pos[1] = d->owner->y + pos[1];
        end[1] = d->owner->y + end[1];
        dx = end[0] - pos[0];
        dy = end[1] - pos[1];
        t = sub_08017444(0, 0xFFFF);
        end[0] = sub_08012EC8(dx, t);
        end[1] = sub_08012EC8(dy, t);
        pos[0] += end[0];
        pos[1] += end[1];
        pos[0] >>= 16;
        pos[1] >>= 16;
    } else if ((d->flags & 0x1000) && d->unk4E != 0) {
        if (!sub_08001020(d->owner, d->unk4E, pos)) {
            sub_08016108(p);
            return;
        }
        if (d->owner->oam.hflip)
            pos[0] = pos[0] + d->owner->x;
        else
            pos[0] = pos[0] - d->owner->x;
        pos[1] = pos[1] + d->owner->y;
    } else if (d->flags & 0x2000) {
        pos[0] = d->unk18;
        pos[1] = d->unk1C;
    } else {
        pos[0] = d->owner->x;
        pos[1] = d->owner->y;
    }

    if (d->flags & 0x10000) {
        pos[0] += d->unk4F << 16;
        pos[1] += d->unk50 << 16;
    }
    p->x = sub_08017444((pos[0] >> 16) - spread, (pos[0] >> 16) + spread) << 16;
    p->y = sub_08017444((pos[1] >> 16) - spread, (pos[1] >> 16) + spread) << 16;

    if (d->unk34 != 0) {
        if (d->unk34 == 5)
            p->unk38 = d->unk32 + 5;
        else
            p->unk38 = d->unk32 + sub_08017444(d->unk34, 5);
    } else {
        p->unk38 = d->unk32 + sub_08017444(1, 5);
    }

    p->oam.objMode = 0;
    p->oam.bpp = 0;
    if (d->flags & 0x100) {
        p->oam.priority = d->owner->oam.priority;
    } else if (d->flags & 0x200) {
        p->oam.priority = 1;
    } else if (d->flags & 0x4000) {
        p->oam.priority = d->owner->oam.priority + 1;
    } else if (d->flags & 0x400) {
        if (p->oam.priority != 0)
            p->oam.priority = d->owner->oam.priority - 1;
        else
            p->oam.priority = 0;
    } else if (d->flags & 0x20000) {
        p->oam.priority = 0;
    } else {
        p->oam.priority = 2;
    }
    p->oam.paletteNum = d->unk49;
    p->unk3C = d->unk3A;
    p->anim = d->anim;
    if (d->flags & 4) {
        p->unk4C = d->unk5C;
    } else if (p->unk38 >= p->anim->info->count) {
        p->unk4C = p->unk38 / p->anim->info->count;
    } else {
        p->unk4C = 1;
    }
    p->frame = 0;
    p->timer = 0;
    p->mode = d->unk4A;
    p->flags = d->flags;
    p->oam.size = d->unk4D;
    p->oam.shape = 0;
    p->unk34 = d->unk2C;
    accel = RandomRange(d->unk46, d->unk44) + d->owner->unk12;
    p->unk42 = accel;
    p->unk58 = d->unk48;
    if (d->owner != 0)
        p->unk54 = d->owner->unk40;
    else
        p->unk54 = d->unk20;
    p->unk50 = 0;

    switch (p->mode) {
    case 0:
        p->vx = 0;
        p->vy = 0;
        p->angle = d->owner->unk5F;
        break;
    case 1:
        p->angle = gUnknown_0804BEA4[d->unk4B];
        p->unk2C = d->unk24;
        p->vx = sub_08012EC8(gUnknown_08047DCC[p->angle].x, p->unk2C);
        p->vy = sub_08012EC8(gUnknown_08047DCC[p->angle].y, p->unk2C);
        p->unk30 = p->unk2C;
        break;
    case 2:
        p->angle = sub_08017444(0, 0x100);
        p->unk30 = p->unk2C = d->unk24;
        p->vx = sub_08012EC8(gUnknown_08047DCC[p->angle].x, p->unk2C);
        p->vy = sub_08012EC8(gUnknown_08047DCC[p->angle].y, p->unk2C);
        break;
    case 3:
        p->angle = d->unk4B;
        p->unk2C = d->unk24;
        p->vx = sub_08012EC8(gUnknown_08047DCC[p->angle].x, p->unk2C);
        p->vy = sub_08012EC8(gUnknown_08047DCC[p->angle].y, p->unk2C);
        p->unk30 = p->unk2C;
        p->mode = 1;
        break;
    case 7:
        p->angle = d->unk4B;
        p->unk2C = sub_08017484(d->unk24) << 8;
        p->vx = sub_08012EC8(gUnknown_08047DCC[p->angle].x, p->unk2C);
        p->vy = sub_08012EC8(gUnknown_08047DCC[p->angle].y, p->unk2C);
        p->unk30 = p->unk2C;
        p->mode = 1;
        break;
    case 8:
        p->unk2C = sub_08017484(d->unk24) << 8;
        p->vx = sub_08012EC8(d->unk10, p->unk2C);
        p->vy = sub_08012EC8(d->unk14, p->unk2C);
        p->unk30 = p->unk2C;
        p->mode = 1;
        break;
    case 4:
        p->vx = 0;
        p->vy = 0;
        p->angle = d->owner->unk5F;
        break;
    case 5:
        p->angle = sub_08017444(0, 0x100);
        p->unk30 = p->unk2C = d->unk24;
        p->vx = sub_08012EC8(gUnknown_08047DCC[p->angle].x, p->unk2C);
        p->vy = sub_08012EC8(gUnknown_08047DCC[p->angle].y, p->unk2C);
        break;
    case 6:
        p->vx = RandomRange(d->unk54 << 8, d->unk56 << 8) << 2;
        p->vy = -(RandomRange(d->unk58 << 12, d->unk5A << 12) << 1);
        p->unk40 = d->unk3E;
        p->mode = 6;
        break;
    case 9:
        p->vx = RandomRange(d->unk54 << 8, d->unk56 << 8) << 2;
        p->vy = RandomRange(d->unk58 << 8, d->unk5A << 8) << 2;
        p->unk44 = RandomRange((signed char)d->unk51 << 16, (signed char)d->unk52 << 16);
        p->unk40 = d->unk3E;
        p->unk48 = p->unk54;
        p->mode = 9;
        break;
    case 12:
        p->vx = RandomRange(d->unk54 << 8, d->unk56 << 8) << 2;
        p->vy = RandomRange(d->unk58 << 8, d->unk5A << 8) << 2;
        p->unk44 = RandomRange((signed char)d->unk51 << 16, (signed char)d->unk52 << 16);
        p->unk40 = d->unk3E;
        p->unk48 = p->unk54;
        p->mode = 12;
        break;
    case 10:
        p->vx = RandomRange(d->unk54 << 8, d->unk56 << 8) << 2;
        p->vy = RandomRange(d->unk58 << 8, d->unk5A << 8) << 2;
        p->unk44 = RandomRange((signed char)d->unk51 << 16, (signed char)d->unk52 << 16);
        p->unk40 = d->unk3E;
        p->unk48 = p->unk54;
        p->mode = 10;
        break;
    case 11:
        p->vx = RandomRange(d->unk54 << 8, d->unk56 << 8) << 2;
        p->vy = RandomRange(d->unk58 << 8, d->unk5A << 8) << 2;
        p->unk44 = RandomRange((signed char)d->unk51 << 16, (signed char)d->unk52 << 16);
        p->unk40 = d->unk3E;
        p->unk48 = p->unk54;
        p->mode = 11;
        break;
    }
}
