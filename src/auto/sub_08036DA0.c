struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char unk00[0x0C];
    struct Vec pos;
    unsigned char unk14[0x50];
    struct Obj *target;
};

extern const int gUnknown_0804BA04[];

void sub_0802ACD4(int *angle);
void sub_08035F20(struct Obj *);
int sub_080015E0(struct Vec a, struct Vec b, int c);
int sub_08012EC8(int, int);
int RandomRange(int, int);
int sub_0802A8E0(struct Obj *, struct Vec *, int);
void sub_08036140(struct Obj *, struct Vec);

void sub_08036DA0(struct Obj *obj)
{
    int angle;
    int spread;
    int dist;
    struct Vec dest;

    if (obj->target == 0) {
        sub_08035F20(obj);
        return;
    }
    angle = sub_080015E0(obj->pos, obj->target->pos, 0);
    spread = RandomRange(0x2D, 0x3C);
    if (RandomRange(0, 1) != 0)
        angle -= spread;
    else
        angle += spread;
    sub_0802ACD4(&angle);
    dist = RandomRange(0x14, 0x28) << 16;
    dest.x = obj->pos.x + sub_08012EC8(gUnknown_0804BA04[0xFF & ~(angle + 0x40)], dist);
    dest.y = obj->pos.y + sub_08012EC8(gUnknown_0804BA04[0xFF & ~angle], dist);
    if (sub_0802A8E0(obj, &dest, angle) == 0) {
        sub_08035F20(obj);
        return;
    }
    sub_08036140(obj, dest);
}
