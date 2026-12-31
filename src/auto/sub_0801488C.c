struct Vec
{
    int x;
    int y;
};

struct Obj
{
    unsigned char unk00[0xc];
    struct Vec pos;
    struct Vec dest;
    unsigned char unk1C[8];
    int unk24;
    int unk28;
    unsigned char unk2C[0x38];
    void *link;
    unsigned char unk68[0x70];
    short health;
    unsigned char unkDA[0x16];
    unsigned short flags;
};

int sub_0801419C(struct Vec);
int sub_0802ADF0(struct Obj *);
void sub_0802ABAC(struct Obj *, struct Vec);
void sub_080020FC(struct Obj *, int);
void sub_0802A758(struct Obj *, int);

void sub_0801488C(struct Obj *obj)
{
    unsigned int h;
    unsigned int hDest;
    struct Vec v;

    if (obj->health <= 0)
        return;
    if (obj->link == 0 && sub_0802ADF0(obj) == 0)
        goto stop;
    if (sub_0801419C(obj->pos) >= sub_0801419C(obj->dest))
        goto stop;
    h = sub_0801419C(obj->pos);
    hDest = sub_0801419C(obj->dest);
    if (!(obj->flags & 0x40) || h + 0x300000 <= hDest)
        goto stop;
    v.x = obj->pos.x;
    v.y = obj->dest.y;
    hDest = sub_0801419C(v);
    if (h < hDest) {
        obj->dest.x = obj->pos.x;
        obj->unk24 = 0;
    } else {
        v.x = obj->dest.x;
        v.y = obj->pos.y;
        hDest = sub_0801419C(v);
        if (h >= hDest)
            goto stop;
        obj->dest.y = obj->pos.y;
        obj->unk28 = 0;
    }
    sub_0802ABAC(obj, obj->dest);
    sub_080020FC(obj, 0xb);
    return;
stop:
    obj->dest.x = obj->pos.x;
    obj->dest.y = obj->pos.y;
    sub_0802A758(obj, 0);
    sub_080020FC(obj, 2);
}
