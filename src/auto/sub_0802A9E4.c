struct Vec {
    int x;
    int y;
};

struct Box {
    int left;
    int right;
    int top;
    int bottom;
};

struct Obj {
    unsigned char unk00[0x0C];
    struct Vec pos;
    unsigned char unk14[0x50];
    int unk64;
};

void sub_080140E8(struct Obj *obj, struct Box *box);
int sub_0801419C(struct Vec pos);

int sub_0802A9E4(struct Obj *obj, struct Vec *pos)
{
    struct Box box;
    unsigned int ref;
    struct Vec p;

    sub_080140E8(obj, &box);
    if (obj->unk64 == 0)
        ref = sub_0801419C(obj->pos) + 0x300000;
    else
        ref = sub_0801419C(obj->pos);

    p.x = pos->x;
    p.y = pos->y + (box.top << 16);
    if (sub_0801419C(p) > ref)
        return 0;
    p.x = pos->x + (box.right << 16);
    p.y = pos->y;
    if (sub_0801419C(p) > ref)
        return 0;
    p.x = pos->x;
    p.y = pos->y + (box.bottom << 16);
    if (sub_0801419C(p) > ref)
        return 0;
    p.x = pos->x + (box.left << 16);
    p.y = pos->y;
    if (sub_0801419C(p) > ref)
        return 0;
    return 1;
}
