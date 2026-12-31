struct Obj;

void sub_08040640(struct Obj *, int);
void sub_080407BC(struct Obj *, int);
void sub_080157AC(struct Obj *);
struct Obj *sub_08033374(struct Obj *, int);
void sub_08035288(struct Obj *);

struct Obj {
    unsigned char unk00[0x58];
    unsigned int unk58;
    unsigned char unk5C[0x38];
    unsigned char unk94;
    unsigned char unk95;
    unsigned char unk96[0x16];
    int unkAC;
    unsigned char unkB0[5];
    unsigned int unkB5_0 : 2;
    unsigned int unkB5_2 : 2;
    unsigned int unkB5_4 : 4;
    unsigned char unkB6[6];
    unsigned short unkBC;
    unsigned char unkBE;
    unsigned char unkBF;
    unsigned char unkC0[0x10];
    unsigned int unkD0;
    unsigned char unkD4[0x0C];
    unsigned char unkE0 : 8;
    unsigned char unkE1[9];
    unsigned char unkEA;
    unsigned char unkEB[8];
    unsigned char unkF3 : 8;
    unsigned int unkF4;
};

struct Obj *sub_08040664(struct Obj *obj, int arg1, int arg2, int arg3)
{
    struct Obj *child;
    struct Obj *t;

    if (arg2 == 0x83)
        return 0;
    child = (struct Obj *)obj->unkD0;
    if (child != 0) {
        if (arg3 == 0) {
            sub_08040640(child, arg1);
            return (struct Obj *)obj->unkD0;
        }
        ((struct Obj *)obj->unkD0)->unk58 &= ~2;
        ((struct Obj *)((struct Obj *)obj->unkD0)->unkF4)->unk58 &= ~2;
        sub_080157AC((struct Obj *)obj->unkD0);
        ((struct Obj *)obj->unkD0)->unkAC = 0;
        ((struct Obj *)obj->unkD0)->unkBC &= 0xFDFF;
    } else {
        t = sub_08033374(obj, 0x18);
        t->unk58 &= ~0x10;
        t->unkF3 = 0xFF;
        obj->unkD0 = (unsigned int)sub_08033374(t, 0x17);
        ((struct Obj *)obj->unkD0)->unkF4 = (unsigned int)t;
        ((struct Obj *)obj->unkD0)->unkF3 = 0;
        ((struct Obj *)obj->unkD0)->unkE0 = 0xFF;
        sub_08035288((struct Obj *)obj->unkD0);
    }
    ((struct Obj *)obj->unkD0)->unkB5_2 = obj->unkB5_2;
    ((struct Obj *)obj->unkD0)->unkBF = 3;
    ((struct Obj *)((struct Obj *)obj->unkD0)->unkF4)->unkB5_2 = obj->unkB5_2;
    ((struct Obj *)((struct Obj *)obj->unkD0)->unkF4)->unkBF = 4;
    ((struct Obj *)obj->unkD0)->unkEA = 0;
    ((struct Obj *)obj->unkD0)->unk58 |= 1;
    sub_080407BC((struct Obj *)obj->unkD0, arg2);
    sub_08040640((struct Obj *)obj->unkD0, arg1);
    ((struct Obj *)obj->unkD0)->unk58 |= 0x10;
    ((struct Obj *)obj->unkD0)->unk95 = 2;
    ((struct Obj *)obj->unkD0)->unk94 = 2;
    return (struct Obj *)obj->unkD0;
}
