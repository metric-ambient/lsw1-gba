int RandomRange(int min, int max);
struct Vec {
    int x;
    int y;
};

unsigned int sub_080130D4(struct Vec d);
unsigned int sub_08013254(struct Vec a, struct Vec b);
void sub_080020FC(void *obj, int state);

struct Obj {
    unsigned char unk00[8];
    int unk08;
    struct Vec pos;
    unsigned char unk14[0x20];
    struct Vec target;
    unsigned char unk3C[0xa0];
    unsigned short unkDC;
    unsigned char unkDE[0x2d];
    unsigned char unk10B;
    unsigned char unk10C[0x10];
    unsigned short unk11C;
    short unk11E;
    unsigned char unk120;
    unsigned char unk121;
    unsigned char unk122;
    unsigned char unk123;
};

void sub_08032544(struct Obj *obj)
{
    struct Vec d;
    unsigned int angle;
    int diff;
    unsigned int dist;
    int speed;

    obj->unk120 = 1;
    obj->unk121 = 2;
    obj->unk122 = 3;
    obj->unk123 = 6;
    obj->unk08 = 0x1AF00;
    d.x = obj->target.x - obj->pos.x;
    d.y = obj->target.y - obj->pos.y;
    angle = sub_080130D4(d);
    if (angle > 0x100)
        angle -= 0x100;
    diff = obj->unk10B - angle;
    if (diff > 0x80)
        diff = -diff;
    if (diff < -0x80)
        diff += 0x200;
    dist = sub_08013254(obj->target, obj->pos);
    dist >>= 16;
    speed = obj->unk120;
    if (dist > 30)
        speed = obj->unk123;
    else if (dist > 20)
        speed = obj->unk122;
    else if (dist > 10)
        speed = obj->unk121;
    if (diff > 0)
        obj->unk11E = -speed;
    else
        obj->unk11E = speed;
    obj->unk11C = angle;
    if (dist <= 5 && RandomRange(0, 6) > dist) {
        if (RandomRange(0, 100) > 0x46)
            obj->unk11E = -obj->unk11E;
        else
            obj->unk11E = 0;
    }
    obj->unkDC = RandomRange(5, 10);
    sub_080020FC(obj, 0x2f);
    obj->unk08 += RandomRange(0, 0x3000);
}
