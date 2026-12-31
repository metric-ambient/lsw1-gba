struct Obj
{
    unsigned char unk00[0x58];
    unsigned int flags;
    unsigned char unk5C[0x80];
    unsigned short timer;
    unsigned char unkDE[2];
    unsigned char kind;
    unsigned char state;
    unsigned char substate;
};

void sub_080020FC(struct Obj *, int);
void *sub_08033374(struct Obj *, int);
void sub_08000F24(struct Obj *);
void sub_08036AF0(struct Obj *, unsigned int);
void sub_0803ABE0(struct Obj *);

void sub_08032C94(struct Obj *obj)
{
    switch (obj->substate) {
    case 0:
        sub_080020FC(obj, 0x47);
        obj->timer = 30;
        if (obj->kind == 0x5d) {
            sub_08033374(obj, 0x3b);
            obj->timer = 8;
        }
        obj->flags &= ~0x40000;
        sub_08000F24(obj);
        break;
    case 0x47:
        obj->timer--;
        if ((obj->flags & 0x40000) || obj->timer == 0)
            sub_08036AF0(obj, 0);
        break;
    default:
        sub_0803ABE0(obj);
    }
}
