struct P {
    int x;
    int y;
};

struct Obj {
    unsigned char pad0[0xC];
    int unkC;
    int unk10;
    unsigned char pad14[0x58 - 0x14];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char pad5D[2];
    unsigned char unk5F;
    unsigned char pad60[0x68 - 0x60];
    struct Obj *unk68;
    unsigned char pad6C[0xD4 - 0x6C];
    unsigned int unkD4;
    unsigned char padD8[0xE0 - 0xD8];
    unsigned char unkE0;
    unsigned char padE1;
    unsigned char unkE2;
    unsigned char padE3[0xF4 - 0xE3];
    unsigned char unkF4;
    unsigned char unkF5;
    unsigned char padF6;
    unsigned char unkF7;
    unsigned char padF8;
    unsigned char unkF9;
    unsigned char padFA;
    unsigned char unkFB;
    unsigned char padFC[2];
    unsigned char unkFE;
};

extern int gUnknown_03002F2C;

extern int sub_08008948(struct Obj *, struct Obj *);
extern int sub_080130D4(struct P);
extern void sub_080393C4(struct Obj *, int);
extern int sub_0802E4DC(int, int, int);
extern struct Obj *sub_080310A0(struct Obj *, int, int);
extern void sub_08011644(struct Obj *);
extern void sub_080115DC(struct Obj *, struct Obj *);
extern int sub_08011528(struct Obj *, struct Obj *);
extern void *sub_08033374(struct Obj *, int);
extern void sub_08010BE4(struct Obj *, int, int);
extern void sub_080020FC(struct Obj *, int);
extern int RandomRange(int, int);

static inline int Abs(int x)
{
    if (x < 0)
        x = -x;
    return x;
}

static inline int AngDiff(int ang, struct Obj *o)
{
    int d = ang - 0x40;
    if (d > 0x100)
        d = ang - 0x140;
    if (d < 0)
        d += 0x100;
    d = Abs(d - (o->unk5F << 5));
    if (d > 0x80)
        d = 0xFF - d;
    return d;
}

void sub_08008FC0(struct Obj *a, struct Obj *b)
{
    if (gUnknown_03002F2C != 0)
        return;
    if (sub_08008948(a, b) != 0)
        return;
    if (a->unk68 == b)
        return;

    if (b->unk5C == 1) {
        if ((b->unkD4 & 0x2000000) && (a->unkFB & 0x20)) {
            struct P p;
            int ang, d, e, u;

            if (b->unkD4 & 4)
                return;
            p.x = b->unkC - a->unkC;
            p.y = b->unk10 - a->unk10;
            ang = sub_080130D4(p);
            d = AngDiff(ang, b);
            u = a->unkF9 << 3;
            e = u + 0x80;
            if (e > 0xFF)
                e = u - 0x80;
            e = Abs(e - (b->unk5F << 5));
            if (d <= 0x27 || e <= 0x36) {
                sub_080393C4(a, 0x3C);
                if ((unsigned char)(b->unkE2 - 0x3A) <= 2) {
                    if (sub_0802E4DC(0, 0x19, -8) == 0) {
                        sub_080310A0(a, 0, 0);
                        sub_08011644(b);
                        return;
                    }
                } else {
                    sub_080310A0(a, 1, 0);
                    return;
                }
            }
        }
        if (b->unkD4 & 4)
            return;
        if (!(a->unkFB & 4)) {
            if (a->unkF7 == 1)
                sub_080115DC(b, a->unk68);
            sub_080020FC(a, 6);
            a->unk58 &= ~4;
        } else if ((a->unkFB & 2) && b->unkFE == 0) {
            sub_08011528(b, a->unk68);
            sub_08033374(b, 0x14);
        }
        if (!(a->unkFB & 1))
            sub_08010BE4(b, a->unkF4, a->unkF5);
    } else if (b->unk5C == 7) {
        if ((unsigned char)(b->unkE0 - 0xD) <= 1) {
            sub_080020FC(a, 6);
            a->unk58 &= ~4;
            if (RandomRange(0, 100) <= 9)
                sub_080393C4(b, 0x68);
        }
    }
}
