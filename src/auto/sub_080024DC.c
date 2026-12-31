struct P { int x; int y; };

struct Obj {
    unsigned char unk00[0xc];
    struct P pos;
    struct P next;
    unsigned char unk1C[8];
    struct P vel;
    struct P acc;
    unsigned char unk34[0x28];
    unsigned char clamp;
};

void sub_080024DC(struct Obj *obj)
{
    struct P v;

    v.x = obj->vel.x + obj->acc.x;
    v.y = obj->vel.y + obj->acc.y;
    if (obj->clamp == 1) {
        if (v.x > 0x7ffff)
            v.x = 0x80000;
        if (v.x <= -0x80000)
            v.x = -0x80000;
        if (v.y > 0x7ffff)
            v.y = 0x80000;
        if (v.y <= -0x80000)
            v.y = -0x80000;
    }
    obj->vel = v;
    obj->next.x = obj->pos.x + v.x;
    obj->next.y = obj->pos.y + v.y;
}
