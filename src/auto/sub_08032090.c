struct Vec {
    int x;
    int y;
};

struct Target {
    unsigned char pad0[0xC];
    struct Vec pos;
};

struct KindInfo {
    unsigned char unk0;
    unsigned char unk1;
    unsigned char pad2[10];
};

struct Actor {
    unsigned char pad0[8];
    int unk8;
    struct Vec pos;
    unsigned char pad14[0x20];
    struct Vec dest;
    unsigned char pad3C[0x1C];
    unsigned int flags58;
    unsigned char pad5C[3];
    unsigned char angle;
    unsigned char pad60[4];
    struct Target *target;
    unsigned char pad68[0x6C];
    unsigned int flagsD4;
    unsigned char padD8[8];
    unsigned char kind;
    unsigned char padE1;
    unsigned char state;
    unsigned char padE3[0xF];
    unsigned short flagsF2;
    unsigned char padF4[0x28];
    unsigned short timer;
};

extern const struct KindInfo gUnknown_0804F614[];
extern const unsigned char gUnknown_0804BA04[];

int sub_080015E0(struct Vec, struct Vec, int);
int sub_08013254(struct Vec, struct Vec);
int sub_08012EC8(int, int);
int sub_0802A8E0(struct Actor *, struct Vec *, int);
void sub_080020FC(struct Actor *, int);
void sub_08000F24(struct Actor *);
void sub_0802AF4C(struct Actor *);
void sub_080393C4(struct Actor *, int);
void sub_08033374(struct Actor *, int);
void sub_0803ABE0(struct Actor *);
void sub_08036AF0(struct Actor *, int);

void sub_08032090(struct Actor *a)
{
    unsigned char state;
    int ang;
    int reach;
    int dist;
    int *tbl;
    struct Vec pos;

    if (a->state == 0)
        sub_080020FC(a, 3);
    state = a->state;
    switch (state) {
    case 3:
        ang = sub_080015E0(a->pos, a->target->pos, a->unk8);
        reach = (gUnknown_0804F614[a->kind].unk1 >> 2) + (gUnknown_0804F614[a->kind].unk1 >> 1);
        dist = sub_08013254(a->pos, a->target->pos) - (reach << 16);
        tbl = (int *)gUnknown_0804BA04;
        pos.x = a->pos.x + sub_08012EC8(tbl[0xFF & ~(ang + 0x40)], dist);
        pos.y = a->pos.y + sub_08012EC8(tbl[0xFF & ~ang], dist);
        if (sub_0802A8E0(a, &pos, ang)) {
            a->dest.x = pos.x;
            a->dest.y = pos.y;
            ang = sub_080015E0(a->pos, a->dest, a->unk8);
        } else {
            ang = a->angle;
        }
        if (ang == 0x100 || a->timer == 0) {
            sub_08000F24(a);
            sub_0802AF4C(a);
            sub_080020FC(a, 0x57);
            sub_080393C4(a, 0x79);
        } else if (a->angle != ang) {
            a->angle = ang;
        }
        a->timer--;
        break;
    case 0x57:
        if (a->flags58 & 0x40000) {
            a->flagsF2 &= ~0x200;
            a->flagsD4 &= ~0x40000000;
            if (!(a->flagsD4 & 0x80000000)) {
                sub_080393C4(a, 0x77);
                sub_08033374(a, 0x37);
            }
            state = 2;
        }
        break;
    default:
        sub_0803ABE0(a);
        break;
    }
    if (state == 2)
        sub_08036AF0(a, 0);
}
