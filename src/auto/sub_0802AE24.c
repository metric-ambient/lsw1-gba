struct Vec {
    int x;
    int y;
};

union Flags {
    unsigned int full;
    unsigned short half[2];
};

typedef struct Obj {
    struct Obj *next;
    unsigned char pad4[8];
    struct Vec pos;
    unsigned char pad14[0x58 - 0x14];
    int f58;
    unsigned char f5C;
    unsigned char pad5D[0xD8 - 0x5D];
    short fD8;
    unsigned char padDA[0xF0 - 0xDA];
    union Flags fF0;
    unsigned char padF4[0x11F - 0xF4];
    unsigned char f11F;
} Obj;

extern Obj *gUnknown_030024EC;
extern Obj *gUnknown_0300340C;
extern const unsigned char gUnknown_0804BA04[];

extern unsigned int sub_08013254(int x, int y, struct Vec to);
extern int sub_080015E0(struct Vec from, int x, int y, int mode);
extern int sub_0802A8E0(void *, int *, int);
extern void sub_08035F20(void *);
extern void sub_08036140(void *, int, int);

void sub_0802AE24(void)
{
    Obj *cur;
    Obj *next;
    unsigned int d;
    int ang;
    int mag;
    int vals[2];
    int *tbl;

    for (cur = gUnknown_030024EC; cur != 0; cur = next) {
        next = cur->next;
        if ((cur->f58 & 0x400) && cur->f5C == 12
            && (cur->fF0.full & 0x804000) == 0x800000 && cur->fD8 != 0) {
            d = sub_08013254(cur->pos.x, cur->pos.y, gUnknown_0300340C->pos) >> 16;
            if (d < 0x50) {
                mag = 0x5A - d;
                ang = sub_080015E0(gUnknown_0300340C->pos, cur->pos.x, cur->pos.y, 0);
                mag += 5;
                tbl = (int *)gUnknown_0804BA04;
                vals[0] = cur->pos.x + tbl[0xFF & ~(ang + 0x40)] * mag;
                vals[1] = cur->pos.y + tbl[0xFF & ~ang] * mag;
                if (sub_0802A8E0(cur, vals, mag) == 0) {
                    sub_08035F20(cur);
                    return;
                }
                sub_08036140(cur, vals[0], vals[1]);
                cur->fF0.half[1] &= 0xFF77;
                cur->f11F = 5;
            }
        }
    }
}
