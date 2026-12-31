struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char pad0[0xC];
    struct Vec pos;
    struct Vec target;
    unsigned char pad1[0x5C - 0x1C];
    unsigned char mode;
};

extern const unsigned char gUnknown_0804BE74[];
extern const struct Vec gUnknown_08047DCC[];

extern void sub_080140E8(struct Obj *, int *);
extern int sub_08014C78(struct Vec, struct Vec, struct Obj *);
extern int sub_08014D0C(struct Obj *, struct Vec);

void sub_08014FEC(struct Obj *obj)
{
    int box[4];
    struct Vec v;
    struct Vec n;
    int dir;
    int bit;
    int k;
    int nx;
    int ny;

    sub_080140E8(obj, box);
    if (obj->mode != 1)
        return;
    sub_080140E8(obj, box);

    v.x = obj->target.x;
    v.y = obj->target.y + (box[2] << 16);
    dir = 0;
    if (sub_08014C78(obj->pos, v, obj))
        dir = 1;

    bit = 2;
    v.x = obj->target.x + (box[1] << 16);
    v.y = obj->target.y;
    if (sub_08014C78(obj->pos, v, obj))
        dir |= bit;

    bit = 4;
    v.x = obj->target.x;
    v.y = obj->target.y + (box[3] << 16);
    if (sub_08014C78(obj->pos, v, obj))
        dir |= bit;

    bit = 8;
    v.x = obj->target.x + (box[0] << 16);
    v.y = obj->target.y;
    if (sub_08014C78(obj->pos, v, obj))
        dir |= bit;

    if (dir != 0) {
        k = gUnknown_0804BE74[dir];
        nx = obj->target.x + gUnknown_08047DCC[k].x;
        n.x = nx;
        ny = obj->target.y + gUnknown_08047DCC[k].y;
        n.y = ny;
        if (sub_08014D0C(obj, n) == 0) {
            obj->target.x = nx;
            obj->target.y = ny;
        }
    }
}
