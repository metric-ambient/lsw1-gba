struct Anim {
    int unk0;
    unsigned char pad4[2];
    unsigned char frames;
    unsigned char loop;
    unsigned char mode;
    signed char frame;
    unsigned char id;
    unsigned char padB;
    unsigned char unkC;
};

struct Obj {
    unsigned char pad0[0x5C];
    unsigned char unk5C;
    unsigned char pad5D[0xD4 - 0x5D];
    unsigned int unkD4;
    unsigned char padD8[0xE3 - 0xD8];
    unsigned char unkE3_0 : 1;
    unsigned char unkE3_1 : 1;
    unsigned char unkE3_2 : 6;
    unsigned char padE4[4];
    int unkE8;
    unsigned char padEC[0xF9 - 0xEC];
    unsigned char unkF9;
    unsigned char padFA;
    unsigned char unkFB;
    unsigned char unkFC;
    unsigned char padFD[0x11C - 0xFD];
    struct Anim anim;
};

struct AnimDef {
    unsigned char unk0;
    unsigned char loops;
    unsigned char loopFrame;
    unsigned char length;
    unsigned char endFrame;
    unsigned char pad5;
    unsigned short dist;
    unsigned char pad8[2];
    unsigned char type;
    unsigned char padB;
    unsigned char unkC;
    unsigned char unkD;
    unsigned char padE[6];
};

extern const struct AnimDef gUnknown_08052FEC[];
extern unsigned char gUnknown_0300332C[];

extern void sub_0802DA20(struct Obj *, int);
extern int sub_0802DA7C(struct Obj *, int, int);
extern void sub_08011454(struct Obj *);
extern void sub_080113CC(struct Obj *);
extern void sub_08000F50(struct Obj *);
extern void sub_080020FC(struct Obj *, int);
extern void sub_0802D640(void);

int sub_0802DAB8(struct Obj *o, int id)
{
    struct Anim *an = &o->anim;

    an->id = id;
    o->unkE8 = 0;
    an->unk0 = 0;
    an->unkC = 0;
    sub_0802DA20(o, gUnknown_08052FEC[id].unkD);
    switch (gUnknown_08052FEC[id].type) {
    case 4:
        if (o->unk5C == 1)
            sub_08011454(o);
        o->unkFB = an->frame + 10;
        an->loop = 0;
        an->frame = gUnknown_08052FEC[id].endFrame;
        an->mode = 7;
        ((unsigned char *)o)[0xFC] = 1;
        if (an->frame < 0)
            an->frame = 0;
        break;
    case 0:
    case 5:
        if (o->unk5C == 1)
            sub_08011454(o);
        an->loop++;
        if (an->loop >= gUnknown_08052FEC[id].loops) {
            an->loop = 0;
            an->frame = gUnknown_08052FEC[id].endFrame;
            an->mode = 1;
        } else {
            an->frame = gUnknown_08052FEC[id].loopFrame;
            an->mode = 3;
        }
        ((unsigned char *)o)[0xFC] = 1;
        o->unkE3_1 = 1;
        if (o->unk5C == 1) {
            sub_08000F50(o);
            sub_080020FC(o, 4);
            o->unkE3_1 = 1;
            o->unkF9 = 0;
        }
        if (id != 0x13)
            o->unkFB = 10;
        if (an->frame < 0)
            an->frame = 0;
        break;
    case 1:
        if (!sub_0802DA7C(o, gUnknown_08052FEC[id].unkC, -gUnknown_08052FEC[id].dist)) {
            if (o->unk5C == 1)
                sub_0802D640();
            sub_080020FC(o, 0x1C);
            an->frame = gUnknown_08052FEC[id].endFrame;
            an->mode = 6;
        } else {
            return 0;
        }
        break;
    case 2:
        an->frame = gUnknown_08052FEC[id].endFrame;
        an->mode = 1;
        if (o->unk5C == 1)
            sub_080113CC(o);
        sub_080020FC(o, 5);
        o->unkD4 |= 0x2000000;
        gUnknown_0300332C[0xDB] = 0;
        gUnknown_0300332C[0xDC] = 1;
        break;
    case 3:
        if (!sub_0802DA7C(o, gUnknown_08052FEC[id].unkC, -gUnknown_08052FEC[id].dist)) {
            if (++an->loop >= gUnknown_08052FEC[id].loops) {
                an->loop = 0;
                an->frame = gUnknown_08052FEC[id].endFrame;
                an->mode = 1;
            } else {
                an->frame = gUnknown_08052FEC[id].loopFrame;
                an->mode = 3;
            }
            ((unsigned char *)o)[0xFC] = 1;
            o->unkE3_1 = 1;
            sub_080020FC(o, 0x4B);
            sub_0802D640();
        } else {
            return 0;
        }
        break;
    }
    an->frames = gUnknown_08052FEC[id].length;
    return 1;
}
