struct Obj
{
    unsigned char unk00[0xBF];
    unsigned char unkBF;
    unsigned char unkC0[0x20];
    unsigned char unkE0;
};

extern int gUnknown_03007014;

void sub_08037548(struct Obj *, int, int, int);
void sub_08000F50(struct Obj *);
void sub_0803C2C4(struct Obj *);
void sub_08003DA4(struct Obj *);
void sub_08003DD4(struct Obj *);

void sub_08038CC8(struct Obj *obj)
{
    sub_08037548(obj, 6, gUnknown_03007014, 0);
    sub_08000F50(obj);
    obj->unkBF = 0xa0;
    if (obj->unkE0 == 0x5c)
        sub_0803C2C4(obj);
    sub_08003DA4(obj);
    sub_08003DD4(obj);
}
