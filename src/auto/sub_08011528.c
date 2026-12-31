struct Vec
{
    int x;
    int y;
};

struct Obj
{
    unsigned char unk00[8];
    int unk08;
    struct Vec pos;
    unsigned char unk14[0x10];
    unsigned char unk24[0x3b];
    unsigned char unk5F;
    unsigned char unk60[0x78];
    short health;
    unsigned char unkDA[2];
    unsigned short timer;
    unsigned char unkDE[2];
    unsigned char kind;
    unsigned char state;
    unsigned char unkE2[0xe];
    unsigned short flags;
    unsigned char unkF2[0x2a];
    void *unk11C;
};

struct Row
{
    unsigned int unk00;
    unsigned int unk04;
    unsigned int unk08;
    int unk0C;
    unsigned char unk10[0x20];
};

extern struct Row gUnknown_0804FB00[];

void sub_0802ABAC(struct Obj *, struct Vec);
void sub_0801C19C(void *);
void sub_0802E2CC(struct Obj *);
void sub_080020FC(struct Obj *, int);
void sub_080013F4(void *, unsigned int, unsigned char, int);

int sub_08011528(struct Obj *obj, struct Obj *other)
{
    if (obj->health <= 0 || (obj->flags & 0x4000) || obj->state == 0x19 || (obj->flags & 0x10))
        return 0;
    if (other != 0)
        sub_0802ABAC(obj, other->pos);
    sub_0801C19C(obj->unk11C);
    sub_0802E2CC(obj);
    obj->timer = 10;
    sub_080020FC(obj, 0x1f);
    obj->unk08 = -(gUnknown_0804FB00[obj->kind].unk0C * 5);
    sub_080013F4(obj->unk24, 0, obj->unk5F, obj->unk08);
    return 1;
}
