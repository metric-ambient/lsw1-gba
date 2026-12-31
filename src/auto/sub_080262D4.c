struct Obj {
    unsigned char unk00[0x58];
    unsigned int unk58;
    unsigned char unk5C;
    unsigned char unk5D[0xB3 - 0x5D];
    unsigned char unkB3;
};

struct Pos {
    short x;
    short y;
};

struct Spawn {
    void *gfx;
    unsigned char palette;
};

struct State {
    int unk00;
    int unk04;
    int level;
};

extern unsigned int sub_0802D28C(int x, int y, void *gfx, int palette);
extern void sub_0800074C(unsigned int obj, void *gfx);
extern void sub_08000C7C(unsigned int obj, void *a, void *b, int c);
struct Root {
    unsigned int objs[4];
};

extern struct Root *gUnknown_03006AEC;
extern struct State gUnknown_0300368C;
extern const struct Pos gUnknown_0804EA6C[];
extern const struct Spawn gUnknown_0804EA24[];
extern const struct Pos gUnknown_0804EA44[][2];
extern unsigned char gUnknown_03000110[];
extern unsigned char gUnknown_08E00A58[];

void sub_080262D4(void)
{
    unsigned int i;

    for (i = 0; i < 2; i++) {
        gUnknown_03006AEC->objs[i] = sub_0802D28C(gUnknown_0804EA6C[i].x, gUnknown_0804EA6C[i].y + 0xA0,
            gUnknown_0804EA24[i].gfx, gUnknown_0804EA24[i].palette);
        sub_0800074C(gUnknown_03006AEC->objs[i], gUnknown_0804EA24[i].gfx);
        ((struct Obj *)gUnknown_03006AEC->objs[i])->unk58 |= 0x10;
        ((struct Obj *)gUnknown_03006AEC->objs[i])->unk5C = i + 1;
    }
    for (i = 2; i < 4; i++) {
        gUnknown_03006AEC->objs[i] = sub_0802D28C(gUnknown_0804EA44[gUnknown_0300368C.level][i - 2].x,
            gUnknown_0804EA44[gUnknown_0300368C.level][i - 2].y + 0xA0, gUnknown_0804EA24[i].gfx,
            gUnknown_0804EA24[i].palette);
        sub_0800074C(gUnknown_03006AEC->objs[i], gUnknown_0804EA24[i].gfx);
        ((struct Obj *)gUnknown_03006AEC->objs[i])->unk58 |= 0x10;
        ((struct Obj *)gUnknown_03006AEC->objs[i])->unk5C = i + 1;
    }
    *(unsigned char *)(gUnknown_03006AEC->objs[3] + 0xB3) |= 0x10;
    sub_08000C7C(gUnknown_03006AEC->objs[2], gUnknown_03000110, gUnknown_08E00A58, 0);
    sub_08000C7C(gUnknown_03006AEC->objs[3], gUnknown_03000110, gUnknown_08E00A58, 0);
}
