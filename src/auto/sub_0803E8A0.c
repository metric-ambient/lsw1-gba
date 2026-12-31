struct P { int x; int y; };

unsigned char sub_08004B18(unsigned char a);
int RandomRange(int a, int b);
struct P sub_08004B4C(unsigned char a, unsigned char b);
void sub_08033374(void *obj, int a);

struct Obj {
    unsigned char unk00[0xc];
    int x;
    int y;
    unsigned char unk14[0x10d];
    unsigned char unk121;
};

void sub_0803E8A0(struct Obj *obj)
{
    unsigned char n = sub_08004B18(obj->unk121);
    int r = RandomRange(0, n - 1);
    struct P p = sub_08004B4C(obj->unk121, r);

    obj->x = p.x << 16;
    obj->y = p.y << 16;
    sub_08033374(obj, 0x4b);
}
