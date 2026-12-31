struct Vec
{
    int x;
    int y;
};

struct Obj
{
    unsigned char unk00[0x14];
    struct Vec pos;
    unsigned char unk1C[0x3c];
    unsigned int flags;
    unsigned char unk5C;
    unsigned char unk5D[0x37];
    unsigned char unk94;
    unsigned char unk95[0x4b];
    unsigned char kind;
    unsigned char state;
    unsigned char unkE2[0x1d];
    unsigned char unkFF;
    unsigned char unk100[9];
    unsigned char range;
};

int sub_08010E58(void);
unsigned int sub_08013254(struct Vec, struct Vec);
void sub_0803ED70(struct Obj *);
int sub_0801BEB8(int);

void sub_0803EEA4(struct Obj *obj, struct Obj *other)
{
    unsigned int range;
    int type;
    int kind;

    range = obj->range << 16;
    kind = obj->kind;
    type = other->unk5C;

    if (type != 1 || !sub_08010E58())
        return;
    if (kind == 1) {
        if (sub_08013254(obj->pos, other->pos) <= range)
            obj->unkFF = type;
    } else if (kind == 3) {
        if (obj->unkFF == 0) {
            obj->flags &= ~0x10;
            obj->unk94 = type;
            if (obj->state == 4)
                sub_0803ED70(obj);
            else
                obj->state = 4;
        }
        obj->unkFF = 3;
    } else {
        obj->flags &= ~0x10;
        obj->unk94 = type;
        obj->state = 4;
        obj->flags &= ~4;
        if (obj->flags & type)
            sub_0801BEB8(0x17);
    }
}
