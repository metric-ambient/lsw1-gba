struct P {
    int x;
    int y;
};

struct Obj {
    unsigned char pad0[0xc];
    struct P center;
    unsigned char pad14[0x20];
    struct P pos;
    unsigned char pad3c[0xa5];
    unsigned char state;
    unsigned char pade2[0x3a];
    unsigned short timer;
    unsigned char flag;
};

struct P sub_080133D4(struct P p, struct P center, int e);
void sub_080020FC(struct Obj *obj, int val);

void sub_0803686C(struct Obj *obj, struct P p, int e)
{
    obj->pos = sub_080133D4(p, obj->center, e);
    obj->state = 0x20;
    sub_080020FC(obj, 0);
    obj->flag = 0;
    obj->timer = 600;
}
