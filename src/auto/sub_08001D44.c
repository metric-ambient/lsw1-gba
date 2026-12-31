struct Vec {
    int x;
    int y;
};

struct Object {
    unsigned char unk00[0xC];
    struct Vec pos;
    unsigned char unk14[0x40 - 0x14];
    int unk40;
};

struct Unk030049F0 {
    unsigned char unk000[0x294];
    int unk294;
    int unk298;
};

extern struct Unk030049F0 gUnknown_030049F0;

void sub_08001CC8(struct Vec, int, int *);
int sub_080130D4(struct Vec);

int sub_08001D44(struct Object *a, struct Object *b)
{
    int pa[2];
    int pb[2];
    struct Vec d;
    int angle;

    pa[0] = gUnknown_030049F0.unk294;
    pa[1] = gUnknown_030049F0.unk298;
    sub_08001CC8(a->pos, a->unk40, pa);
    pb[0] = gUnknown_030049F0.unk294;
    pb[1] = gUnknown_030049F0.unk298;
    sub_08001CC8(b->pos, b->unk40, pb);
    d.x = (pa[0] - pb[0]) << 16;
    d.y = (pa[1] - pb[1]) << 16;
    angle = sub_080130D4(d);
    if (angle - 0x40 < 0)
        return angle + 0xC0;
    return angle - 0x40;
}
