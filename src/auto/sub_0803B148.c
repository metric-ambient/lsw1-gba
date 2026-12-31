struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char unk00[0x34];
    int unk34;
    int unk38;
    unsigned char unk3C[0xA0];
    unsigned short unkDC;
    unsigned char unkDE[4];
    unsigned char unkE2;
    unsigned char unkE3[0x39];
    unsigned short unk11C;
    unsigned char unk11E[4];
    unsigned char unk122;
};

void sub_080020FC(void *obj, int val);
void sub_08005308(int a, int b, void *obj);
struct Vec sub_08004B4C(unsigned char a, unsigned char b);

void sub_0803B148(struct Obj *obj, int a, int c)
{
    struct Vec v;

    if (obj->unkE2 == 0x23)
        sub_080020FC(obj, 3);
    else
        sub_08005308(a, obj->unk122, obj);
    obj->unk122 = c;
    if (obj->unk11C != 0) {
        obj->unkDC = obj->unk11C;
        if (obj->unkE2 == 0x2C)
            sub_080020FC(obj, 0x2D);
        else
            sub_080020FC(obj, 0x13);
    }
    v = sub_08004B4C(a, c);
    obj->unk34 = v.x << 16;
    obj->unk38 = v.y << 16;
}
