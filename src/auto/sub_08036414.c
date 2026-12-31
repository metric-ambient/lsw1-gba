struct Vec
{
    int x;
    int y;
};

struct Obj
{
    unsigned char unk00[0xc];
    struct Vec pos;
    unsigned char unk14[0x50];
    struct Obj *target;
    unsigned char unk68[0x78];
    unsigned char kind;
    unsigned char state;
    unsigned char unkE2[0x10];
    unsigned short flagsF2;
    unsigned char unkF4[0x28];
    unsigned short timer;
    unsigned char unk11E;
};

struct Info
{
    unsigned char range;
    unsigned char unk01[11];
};

extern struct Info gUnknown_0804F614[];

unsigned int sub_08013254(struct Vec, struct Vec);
void sub_0803660C(struct Obj *);
void sub_080020FC(struct Obj *, int);
int RandomRange(int, int);

void sub_08036414(struct Obj *obj)
{
    unsigned int range = gUnknown_0804F614[obj->kind].range;

    if (sub_08013254(obj->pos, obj->target->pos) <= (range << 16) + 8) {
        sub_0803660C(obj);
    } else {
        obj->state = 0x23;
        sub_080020FC(obj, 0);
        obj->unk11E = range + 2;
        obj->flagsF2 |= 0x40;
        obj->timer = RandomRange(10, 70);
    }
}
