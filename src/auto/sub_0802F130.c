typedef void (*ObjCb)(void *);

struct Pos {
    int x;
    int y;
};

typedef struct {
    unsigned char pad00[0x40];
    int f40;
    unsigned char pad44[0x14];
    unsigned int f58;
    unsigned char pad5C[4];
    ObjCb f60;
    unsigned char pad64[0x28];
    void (*f8C)(void *, void *);
    unsigned char pad90[0x44];
    unsigned int fD4;
    unsigned char padD8[9];
    unsigned char fE1;
    unsigned char padE2[6];
    struct Pos fE8;
    unsigned char fF0;
    unsigned char fF1;
    unsigned char padF2[4];
    unsigned char fF6;
} Obj;

void sub_08000D7C(void *, int, int);
void sub_0802F1C4(void *, void *);

void sub_0802F130(Obj *o)
{
    struct Pos t;
    unsigned char timer;

    if (o->fE1 == 1) {
        o->f58 |= 2;
        return;
    }
    timer = o->fF1;
    if (timer != 0)
        o->fF1 = timer - 1;
    if (o->fF1 == 0 && !(o->f58 & 0x400)) {
        o->f58 = 0x4205;
        o->fD4 &= ~0x80;
        o->f60 = 0;
        t = o->fE8;
        sub_08000D7C(o, t.x, t.y);
        o->f40 = o->fF6;
        o->f8C = sub_0802F1C4;
    }
}
