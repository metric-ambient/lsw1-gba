struct Vec {
    int x;
    int y;
};

struct Obj {
    unsigned char unk00[8];
    int unk08;
    struct Vec pos;
    unsigned char unk14[0x24 - 0x14];
    int unk24;
    int unk28;
    unsigned char unk2C[0x34 - 0x2C];
    struct Vec unk34;
    unsigned char unk3C[4];
    int unk40;
    int unk44;
    unsigned char unk48[0x58 - 0x48];
    unsigned int flags;
    unsigned char unk5C;
    unsigned char unk5D[2];
    unsigned char unk5F;
    unsigned char unk60[4];
    struct Obj *unk64;
    struct Obj *unk68;
    unsigned char unk6C[0xB3 - 0x6C];
    unsigned char unkB3_0 : 4;
    unsigned char unkB3_4 : 1;
    unsigned char unkB3_5 : 1;
    unsigned char unkB3_6 : 2;
    unsigned char unkB4[0xBC - 0xB4];
    unsigned short unkBC;
    unsigned char unkBE[0xD4 - 0xBE];
    unsigned int unkD4;
    unsigned char unkD8[0xDC - 0xD8];
    unsigned short unkDC;
    unsigned char unkDE[2];
    unsigned char unkE0;
    unsigned char unkE1;
    unsigned char unkE2;
    unsigned char unkE3[0xE8 - 0xE3];
    struct Obj *unkE8;
    int unkEC;
    int unkF0;
    unsigned char unkF4;
    unsigned char unkF5;
    unsigned char unkF6;
    unsigned char unkF7;
    unsigned char unkF8[2];
    unsigned char unkFA;
    unsigned char unkFB;
    unsigned char unkFC;
    unsigned char unkFD;
    unsigned char unkFE;
    unsigned char unkFF;
};

struct Row54AEC {
    unsigned char unk00[4];
    unsigned char unk04;
    unsigned char unk05[0x25 - 0x05];
    unsigned char unk25;
    unsigned char unk26[2];
};

struct Anim {
    unsigned char unk00[16];
};

extern const struct Row54AEC gUnknown_08054AEC[];
extern const struct Vec gUnknown_08047E8C[];
extern const unsigned char gUnknown_0804F522[];
extern const unsigned char gUnknown_08047FDC[];
extern const struct Anim gUnknown_08054A9C[];
extern unsigned char gUnknown_03006B1C[];

int sub_08014E00(struct Vec *);
void sub_08000494(struct Obj *);
void sub_080393C4(struct Obj *, unsigned char);
void sub_0801C61C(struct Obj *, int);
void sub_080020FC(struct Obj *, int);
int sub_080130D4(struct Vec);
int sub_08012EC8(int, int);
void sub_0800074C(struct Obj *, const struct Anim *);
int sub_08001080(struct Obj *, int, struct Vec *);
unsigned int sub_080015E0(struct Vec, struct Vec, int);
unsigned int sub_08013254(struct Vec, struct Vec);
void *sub_08033374(struct Obj *, int);
void sub_08016000(int);
void sub_080312B0(int, int, int, int, int, int, int, struct Obj *);

static inline int WrapDiff(int d)
{
    if (d > 0x80)
        d -= 0x100;
    if (d < -0x80)
        d += 0x100;
    return d;
}

void sub_08030B78(struct Obj *obj)
{
    struct Vec v;
    struct Vec d;

    if (sub_08014E00(&obj->pos))
        sub_08000494(obj);
    if (obj->unk64 != 0 && (obj->unk64->flags & 2))
        obj->unk64 = 0;
    if (obj->unk68 != 0 && (obj->unk68->flags & 2))
        obj->unk68 = 0;
    if ((obj->unkD4 & 0x80000) && obj->unkF7 != 5 && obj->unkF7 != 0xB
        && gUnknown_08054AEC[obj->unkF7].unk04 != 0)
        obj->unkE2 = 6;
    if ((obj->unkD4 & 0x8000000) && gUnknown_03006B1C[0x45D] == 0) {
        sub_080393C4(obj, gUnknown_08054AEC[obj->unkF7].unk25);
        gUnknown_03006B1C[0x45D] = 5;
    }
    if ((obj->unkFB & 0x80) && (obj->flags & 0x40000))
        sub_08000494(obj);
    if (obj->unkFB & 0x40) {
        if (obj->unkFF != 0) {
            obj->unkFF--;
        } else {
            sub_0801C61C(obj, gUnknown_08054AEC[obj->unkF7].unk25);
            obj->unkFF = 10;
        }
    }

    switch (obj->unkE2) {
    case 0x2C: {
        struct Obj *t = obj->unk64;
        int angle;
        int tgt;
        int diff;
        int cur;

        if (t != 0) {
            obj->unk34 = t->pos;
            if (t->flags & 2)
                obj->unk64 = 0;
        }
        if (--obj->unkDC == 0xFFFF)
            sub_080020FC(obj, 6);
        d.x = obj->unk34.x - obj->pos.x;
        d.y = obj->unk34.y - obj->pos.y;
        angle = sub_080130D4(d);
        tgt = angle + 0x40;
        if (tgt > 0x100)
            tgt = angle - 0xC0;
        cur = obj->unkFD;
        diff = WrapDiff(cur - tgt);
        if (diff > 0)
            obj->unkFD = cur - 2;
        else if (diff < 0)
            obj->unkFD = cur + 2;
        obj->unk5F = ((obj->unkFD + 0x10) & 0xFF) >> 5;
        obj->unk24 = sub_08012EC8(gUnknown_08047E8C[obj->unkFD >> 3].x, obj->unk08);
        obj->unk28 = sub_08012EC8(gUnknown_08047E8C[obj->unkFD >> 3].y, obj->unk08);
        sub_0800074C(obj, &gUnknown_08054A9C[gUnknown_0804F522[gUnknown_08047FDC[obj->unk5F]]]);
        obj->unkB3_4 = 0;
        obj->unkB3_5 = 0;
        if (obj->unk5F > 3)
            obj->unkB3_4 = 1;
        break;
    }
    case 3:
        if (obj->unkFA != 0)
            obj->unkFA--;
        if (--obj->unkDC == 0xFFFF) {
            if (obj->unkFB & 2)
                sub_080020FC(obj, 0x49);
            else
                sub_080020FC(obj, 6);
        }
        if (obj->unkFB & 8) {
            struct Obj *p = obj->unkE8;
            sub_08001080(p, 0, &v);
            obj->pos.x = v.x + p->unk24;
            obj->pos.y = v.y + p->unk28;
        }
        break;
    case 0x49: {
        struct Obj *t;
        unsigned int idx;
        int speed;

        idx = sub_080015E0(obj->pos, obj->unk64->pos, 0) >> 3;
        obj->unk08 = 0xA3000;
        obj->unk24 = sub_08012EC8(gUnknown_08047E8C[idx].x, obj->unk08);
        obj->unk28 = sub_08012EC8(gUnknown_08047E8C[idx].y, obj->unk08);
        t = obj->unk64;
        speed = obj->unk44 - (obj->unk44 >> 4);
        obj->unk44 = speed;
        if (obj->unk40 < t->unk40 - 0xF0000)
            obj->unk44 = speed + 0xE666;
        else if (obj->unk40 > t->unk40 + 0xF0000)
            obj->unk44 = speed - 0xE666;
        if (sub_08013254(obj->pos, t->pos) <= 0xFFFFF) {
            sub_08000494(obj);
            t->unkD4 &= ~0x4000000;
            t->unkBC |= 0x40;
            if (t->unk5C == 1) {
                if ((unsigned char)(t->unkE2 - 2) <= 1 || t->unkE2 == 9 || t->unkE2 == 0x4B) {
                    if (t->unkE0 == 0x2C || t->unkE0 == 0x32)
                        sub_080020FC(t, 0x4C);
                }
            }
        }
        break;
    }
    case 6:
        if (obj->unkF6 != 0) {
            obj->pos.x += obj->unk24;
            obj->pos.y += obj->unk28;
            sub_08033374(obj, obj->unkF6);
        }
        if (obj->unkEC != 0)
            sub_08016000(obj->unkEC);
        if (obj->unkFB & 1)
            sub_080312B0(obj->pos.x, obj->pos.y, obj->unk40, obj->unkF0, obj->unkF0,
                         obj->unkF4, obj->unkF5, obj->unk68);
        obj->flags = (obj->flags & 0xFFFFFDFA) | 0x802;
        break;
    case 9:
        if (--obj->unkDC == 0xFFFF)
            obj->flags = (obj->flags & ~1) | 2;
        break;
    default:
        obj->flags |= 2;
        break;
    }
}
