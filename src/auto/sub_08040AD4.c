void sub_08009F98(const void *data, int a, int b);
void sub_0800FE18(unsigned char kind, void *obj);
unsigned int sub_08013218(int x0, int y0, int x1, int y1);
void sub_08040664(void *obj, int a, int b, int c);

struct Ctrl {
    unsigned char unk00[0xea];
    unsigned char unkEA;
};

struct Obj {
    struct Obj *next;
    unsigned char unk04[8];
    int x;
    int y;
    unsigned char unk14[0x48];
    unsigned char unk5C;
    unsigned char unk5D[0x5f];
    unsigned short unkBC;
    unsigned char unkBE[0x12];
    struct Ctrl *unkD0;
    unsigned char unkD4[4];
    short unkD8;
    unsigned char unkDA[6];
    unsigned char unkE0;
    unsigned char unkE1[0x13];
    unsigned short unkF4;
    unsigned short unkF6;
    unsigned char unkF8[8];
    unsigned char unk100;
    unsigned char unk101[0x18];
    unsigned char unk119;
};

struct Sel {
    unsigned char unk00[0x14];
    unsigned char idx;
    unsigned char unk15[3];
};

struct Handler {
    void (*fn)(struct Obj *, struct Obj *, int);
    unsigned char unk04[0x14];
};

extern const unsigned char gUnknown_08CDF02C[];
extern struct Obj *gUnknown_030024EC;
extern const struct Sel gUnknown_08056D60[];
extern const struct Handler gUnknown_08056D40[];

void sub_08040AD4(struct Obj *self)
{
    struct Obj *best[2];
    unsigned int dist[2];
    unsigned int d;
    struct Obj *it;
    unsigned int i;

    sub_08009F98(gUnknown_08CDF02C, 0, 0x10);
    self->unk100 = 0xff;
    self->unkBC |= 0x20;
    sub_0800FE18(self->unkE0, self);
    best[0] = 0;
    best[1] = 0;
    dist[0] = -1;
    dist[1] = -1;
    for (it = gUnknown_030024EC; it != 0; it = it->next) {
        if (it->unk5C == 0xc && it->unkD8 > 0) {
            it->unkF6 = 0xff;
            it->unkF4 = 0;
            d = sub_08013218(it->x, it->y, self->x, self->y);
            if (d < dist[0]) {
                dist[0] = d;
                best[0] = it;
            } else if (d < dist[1]) {
                dist[1] = d;
                best[1] = it;
            }
            {
                const struct Sel *s = gUnknown_08056D60;
                const struct Handler *h = gUnknown_08056D40;
                h[s[it->unk119].idx].fn(it, self, 0);
            }
        }
    }
    for (i = 0; i <= 1; i++) {
        if (best[i] != 0) {
            sub_08040664(best[i], 0xff, 0x1a, 0);
            best[i]->unkD0->unkEA = 1;
        }
    }
}
