struct Vec
{
    int x;
    int y;
};

struct Sub08002B50Obj
{
    unsigned char pad00[0xc];
    struct Vec pos;
    struct Vec prev;
    unsigned char pad1c[0x24];
    int z;
    int unk44;
    unsigned char pad48[0x10];
    unsigned int flags;
    unsigned char kind;
    unsigned char pad5d[0x58];
    unsigned char unkB5_0 : 2;
    unsigned char facing : 2;
    unsigned char unkB5_4 : 4;
    unsigned char padB6[0x1e];
    unsigned int flagsD4;
    unsigned char padD8[9];
    unsigned char state;
};

struct Sub08002B50Level
{
    unsigned char pad0[0x29A];
    unsigned char f29A;
    unsigned char pad1[0x44C - 0x29B];
    unsigned int f44C[4];
    unsigned char f45C;
};

extern struct Sub08002B50Level gUnknown_03006B1C;

void sub_080141E8(struct Sub08002B50Obj *p);
int sub_0801419C(struct Vec pos);
int sub_08014448(struct Vec pos, int z);
void sub_08035F20(void *);

void sub_08002B50(struct Sub08002B50Obj *p)
{
    unsigned int flags = p->flags;
    int ground;
    int height;
    unsigned int i;

    if (p->pos.x != p->prev.x || p->pos.y != p->prev.y) {
        if (flags & 0x200) {
            sub_080141E8(p);
            if ((gUnknown_03006B1C.f29A & 0x20) && p->kind == 12 && p->state != 1 && p->state != 8
                && !(p->flagsD4 & 0x200)) {
                ground = sub_0801419C(p->prev);
                for (i = 0; i < gUnknown_03006B1C.f45C; i++) {
                    if (ground == gUnknown_03006B1C.f44C[i]) {
                        p->prev = p->pos;
                        sub_08035F20(p);
                    }
                }
            }
        }
    } else if (p->unk44 != 0 && (flags & 0x4000000)) {
        height = (p->z - sub_0801419C(p->pos)) >> 16;
        p->facing = sub_08014448((struct Vec){p->prev.x >> 16, p->prev.y >> 16}, height);
    }
}
