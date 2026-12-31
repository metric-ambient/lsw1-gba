struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char unk00[0x0C];
    struct Vec pos;
    unsigned char unk14[0x50];
    struct Obj *target;
    unsigned char unk68[0x78];
    unsigned char kind;
    unsigned char unkE1[0x11];
    unsigned short flags;
};

struct KindInfo {
    unsigned char range;
    unsigned char unk1[11];
};

extern const struct KindInfo gUnknown_0804F614[];
extern const int gUnknown_0804BA04[];

void sub_08035F20(struct Obj *);
int sub_080015E0(struct Vec a, struct Vec b, int c);
int sub_08013254(struct Vec a, struct Vec b);
int sub_08012EC8(int, int);
int sub_0802A8E0(struct Obj *, struct Vec *, int);
void sub_08036140(struct Obj *, struct Vec);

void sub_080364F8(struct Obj *obj)
{
    int angle;
    int dist;
    struct Vec dest;

    if (obj->target == 0) {
        sub_08035F20(obj);
        return;
    }
    angle = sub_080015E0(obj->pos, obj->target->pos, 0);
    dist = sub_08013254(obj->pos, obj->target->pos);
    dist += (gUnknown_0804F614[obj->kind].range + 10) << 16;
    dest.x = obj->pos.x + sub_08012EC8(gUnknown_0804BA04[0xFF & ~(angle + 0x40)], dist);
    dest.y = obj->pos.y + sub_08012EC8(gUnknown_0804BA04[0xFF & ~angle], dist);
    if (sub_0802A8E0(obj, &dest, angle) == 0) {
        sub_08035F20(obj);
        return;
    }
    sub_08036140(obj, dest);
    obj->flags |= 0x40;
}
