struct P { int x; int y; };

int sub_0801419C(int x, int y);
int sub_08014448(struct P p, int z);

struct Obj {
    unsigned char unk00[12];
    struct P pos;
    struct P pos2;
    unsigned char unk1C[36];
    int unk40;
    unsigned char unk44[113];
    unsigned char unkB5_0 : 2;
    unsigned char layer : 2;
    unsigned char unkB5_4 : 4;
};

void sub_080144F4(struct Obj *obj)
{
    int z = (obj->unk40 - sub_0801419C(obj->pos.x, obj->pos.y)) >> 16;
    struct P q = { obj->pos2.x >> 16, obj->pos2.y >> 16 };

    obj->layer = sub_08014448(q, z);
}
