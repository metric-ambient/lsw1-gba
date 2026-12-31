struct Obj3064C {
    unsigned char unk0[0x5C];
    unsigned char unk5C;
    unsigned char unk5D[0x83];
    unsigned char unkE0;
};


struct Info3064C {
    unsigned char unk0[0x18];
    unsigned short unk18;
    unsigned char unk1A[0x16];
};

struct Anim3064C {
    unsigned char unk0[0x10];
};

struct Def3064C {
    unsigned char unk0[0x1C];
    int unk1C;
    int unk20;
    unsigned char unk24[4];
};

struct Vec3064C {
    int x;
    int y;
};

extern unsigned char gUnknown_08052FEC[];
extern struct Info3064C gUnknown_0804FB00[];
extern struct Anim3064C gUnknown_080548F4[];
extern struct Def3064C gUnknown_08054AEC[];

void sub_08031248(struct Obj3064C *, int *, unsigned int *);
unsigned char *sub_080301CC(struct Obj3064C *, int, struct Vec3064C, int, int, struct Anim3064C *, int, int, int);

unsigned char *sub_0803064C(struct Obj3064C *obj, int dir, int type)
{
    struct Vec3064C pos;
    int d;
    unsigned int frame;
    int a;
    int b;
    int c;
    unsigned char *s;

    pos.x = 0;
    pos.y = 0;
    d = dir;
    sub_08031248(obj, &d, &frame);
    a = 16 - frame;
    if (a < 0)
        a = -a;
    b = 8 - a;
    if (b < 0)
        b = -b;
    c = 8 - b;
    if (c < 0)
        c = -c;
    s = sub_080301CC(obj, d, pos, gUnknown_08052FEC[0x28], gUnknown_0804FB00[obj->unkE0].unk18,
                     &gUnknown_080548F4[c], gUnknown_08054AEC[type].unk1C, gUnknown_08054AEC[type].unk20, type);
    if (frame >= 9 && frame <= 23)
        s[0xb3] |= 0x20;
    if (frame > 16)
        s[0xb3] |= 0x10;
    if (obj->unk5C == 1)
        s[0xb5] = (s[0xb5] & 0x0f) | 0x10;
    else
        s[0xb5] = (s[0xb5] & 0x0f) | 0x20;
    return s;
}
