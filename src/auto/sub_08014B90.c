struct Vec { int x; int y; };

struct Obj {
    unsigned char filler0[0xC];
    struct Vec pos;
    struct Vec size;
    unsigned char filler1C[0xB8];
    unsigned int flagsD4;
};

struct Box {
    int f0;
    int f1;
    int f2;
    int f3;
};

void sub_080140E8(struct Obj *obj, struct Box *box);
int sub_08014C78(struct Vec a, struct Vec b, struct Obj *obj);

int sub_08014B90(unsigned int dir, struct Obj *obj)
{
    int hit = 0;
    struct Box box;
    struct Vec a;
    struct Vec b;

    sub_080140E8(obj, &box);
    switch (dir) {
    case 0:
        b.x = obj->size.x;
        b.y = obj->size.y + (box.f2 << 16);
        a.x = obj->pos.x;
        a.y = obj->pos.y + (box.f2 << 16);
        break;
    case 2:
        b.x = obj->size.x + (box.f1 << 16);
        b.y = obj->size.y;
        a.x = obj->pos.x + (box.f1 << 16);
        a.y = obj->pos.y;
        break;
    case 4:
        b.x = obj->size.x;
        b.y = obj->size.y + (box.f3 << 16);
        a.x = obj->pos.x;
        a.y = obj->pos.y + (box.f3 << 16);
        break;
    case 6:
        b.x = obj->size.x + (box.f0 << 16);
        b.y = obj->size.y;
        a.x = obj->pos.x + (box.f0 << 16);
        a.y = obj->pos.y;
        break;
    }
    if (sub_08014C78(a, b, obj)) {
        hit = 1;
        switch (dir) {
        case 0:
        case 4:
            obj->flagsD4 |= 0x40000;
            break;
        case 2:
        case 6:
            obj->flagsD4 |= 0x20000;
            break;
        }
    }
    return hit;
}
