struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char pad0[0x34];
    int x;
    int y;
    unsigned char pad3c[0xa6];
    unsigned char kind;
    unsigned char pade3[5];
    struct Obj *shadow;
    unsigned char padec[0x36];
    unsigned char cell;
};

void sub_080020FC(struct Obj *obj, int val);
void sub_08005308(int group, int cell, struct Obj *obj);
struct Vec sub_08004B4C(unsigned char a, unsigned char b);

void sub_0802BEE0(struct Obj *obj, int group, int cell)
{
    struct Vec pos;
    int x;
    int y;
    if (obj->kind == 0x23)
        sub_080020FC(obj, 3);
    else
        sub_08005308(group, obj->cell, obj);
    obj->cell = cell;
    pos = sub_08004B4C(group, cell);
    x = pos.x << 16;
    obj->x = x;
    y = pos.y << 16;
    obj->y = y;
    obj->shadow->x = x;
    obj->shadow->y = y;
}
