void sub_0802E70C(int id, int x, int y, int a, int b, int c);
void sub_080435B4(void *obj);

struct Obj {
    unsigned char unk00[0xc];
    int x;
    int y;
    unsigned char unk14[0x48];
    unsigned char unk5C;
    unsigned char unk5D[0x85];
    unsigned char type;
    unsigned char unkE3[5];
    unsigned char sndE8;
    unsigned char unkE9[2];
    unsigned char sndEB;
    unsigned char sndEC;
};

void sub_080436FC(void *arg0, void *arg1)
{
    struct Obj *obj = arg0;
    struct Obj *other = arg1;
    unsigned char snd;

    if (obj->type == 0x19)
        return;
    if (other != 0 && other->unk5C == 1) {
        if (other->type == 0x38)
            snd = obj->sndEC;
        else if (other->type != 5)
            snd = obj->sndEB;
        else
            snd = obj->sndE8;
    } else {
        snd = obj->sndE8;
    }
    if (snd != 0)
        sub_0802E70C(snd, obj->x, obj->y, 0, 0, 1);
    sub_080435B4(obj);
}
