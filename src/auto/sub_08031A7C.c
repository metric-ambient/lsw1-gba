struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char unk00[8];
    int unk08;
    struct Vec pos;
    unsigned char unk14[0x20];
    struct Vec target;
    unsigned char unk3C[0x23];
    unsigned char unk5F;
    unsigned char unk60[0x82];
    unsigned char unkE2;
    unsigned char unkE3;
    unsigned char unkE4[0x38];
    unsigned short unk11C;
};

extern unsigned int sub_080015E0(struct Vec, struct Vec, int);
extern void sub_080020FC(struct Obj *, int);
extern void sub_0803ABE0(struct Obj *);
extern void sub_08036AF0(struct Obj *, int);

void sub_08031A7C(struct Obj *obj)
{
    unsigned int dir;
    int s;

    if (obj->unkE2 == 0)
        sub_080020FC(obj, 0x2C);
    s = obj->unkE2;
    if (s == 0x2C) {
        struct Vec p = obj->pos;
        struct Vec t;

        t.x = obj->target.x;
        t.y = obj->target.y;
        dir = sub_080015E0(p, t, obj->unk08);
        if (dir == 0x100 || obj->unk11C == 0) {
            s = 2;
        } else {
            obj->unk11C--;
            if (obj->unk5F != dir) {
                obj->unk5F = dir;
                obj->unkE3 |= 8;
            }
        }
    } else {
        sub_0803ABE0(obj);
    }
    if (s == 2)
        sub_08036AF0(obj, 0);
}
