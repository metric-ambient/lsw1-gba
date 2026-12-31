struct Vec {
    int x;
    int y;
};

struct BgLayer {
    unsigned char pad0[0x14];
    struct Vec prev;
    struct Vec pos;
    struct Vec vel;
    struct Vec target;
    short scale;
    short scaleSpeed;
    short scaleMin;
    short scaleMax;
    unsigned short rot;
    unsigned short rotSpeed;
    unsigned short flags;
    unsigned short steps;
    short centerX;
    short centerY;
    short pa;
    short pb;
    short pc;
    short pd;
    int refX;
    int refY;
    unsigned char pad58[0xC];
};

extern struct BgLayer gUnknown_03002C54[];
extern const int gUnknown_0804BA04[];

int sub_0801346C(int, int);
void sub_08012F4C(struct Vec, struct Vec *);
void sub_08007560(unsigned int);
int sub_08012E38(short, short);

void sub_08006EB8(void)
{
    unsigned int i;

    for (i = 0; i < 4; i++) {
        struct BgLayer *l = &gUnknown_03002C54[i];
        unsigned short *flags;

        if ((l->flags & 0x4007) == 0)
            continue;
        if (l->flags & 1) {
            if (l->steps != 0) {
                if (l->steps == 1) {
                    l->pos.x = l->target.x;
                    l->pos.y = l->target.y;
                    l->flags &= ~1;
                } else {
                    l->pos.x += sub_0801346C(l->target.x - l->pos.x, l->steps);
                    l->pos.y += sub_0801346C(l->target.y - l->pos.y, l->steps);
                }
                l->steps--;
            } else {
                sub_08012F4C(l->vel, &l->pos);
            }
        }
        l->prev.x = l->pos.x;
        l->prev.y = l->pos.y;
        {
            int t = l->flags & 8;
            flags = &l->flags;
            if (t)
                sub_08007560(i);
        }
        if (*flags & 4) {
            l->scale += l->scaleSpeed;
            if (l->scaleSpeed > 0) {
                if (l->scale >= l->scaleMax) {
                    l->scale = l->scaleMax;
                    if (l->scaleMin != l->scaleMax)
                        l->scaleSpeed = -l->scaleSpeed;
                }
            } else if (l->scaleSpeed < 0) {
                if (l->scale <= l->scaleMin) {
                    l->scale = l->scaleMin;
                    if (l->scaleMin != l->scaleMax)
                        l->scaleSpeed = -l->scaleSpeed;
                }
            }
            *flags |= 0x4000;
        }
        if (*flags & 2) {
            l->rot += l->rotSpeed;
            *flags |= 0x4000;
        }
        if (*flags & 0x4000) {
            unsigned int angle = l->rot >> 8;
            short c = gUnknown_0804BA04[0xFF & ~(angle + 0x40)] >> 8;
            short scale = l->scale;
            int s;

            l->pa = sub_08012E38(c, scale);
            s = gUnknown_0804BA04[0xFF - angle] >> 8;
            l->pb = sub_08012E38(s, scale);
            l->pc = sub_08012E38(-s, scale);
            l->pd = sub_08012E38(c, scale);
            l->refX = 0x7800 - (l->centerX << 8) - l->pa * 120 - l->pb * 80;
            l->refY = 0x5000 - (l->centerY << 8) - l->pc * 120 - l->pd * 80;
            *flags &= ~0x4000;
        }
        *flags |= 0x8000;
    }
}
