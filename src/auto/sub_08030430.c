struct Obj30430 {
    unsigned char unk0[0x5C];
    unsigned char unk5C;
    unsigned char unk5D[0x83];
    unsigned char unkE0;
};

struct Info30430 {
    unsigned char unk0[0x18];
    unsigned short unk18;
    unsigned char unk1A[0x16];
};

struct Anim30430 {
    unsigned char unk0[0x10];
};

struct Def30430 {
    unsigned char unk0[0x1C];
    int unk1C;
    unsigned char unk20[8];
};

struct Vec30430 {
    int x;
    int y;
};

extern unsigned char gUnknown_08052FEC[];
extern struct Info30430 gUnknown_0804FB00[];
extern struct Anim30430 gUnknown_08054864[];
extern struct Def30430 gUnknown_08054AEC[];

void sub_08031248(struct Obj30430 *, int *, unsigned int *);
unsigned char *sub_080301CC(struct Obj30430 *, int, struct Vec30430, int, int, struct Anim30430 *, int, int, int);
void sub_080393C4(unsigned char *, int);

unsigned char *sub_08030430(struct Obj30430 *obj, int dir, int type)
{
    struct Vec30430 pos;
    int d;
    unsigned int frame;
    int a;
    int b;
    int c;
    int kind;
    unsigned char *s;
    int anim;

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
    if (obj->unk5C == 1)
        kind = 1;
    else
        kind = 2;
    s = sub_080301CC(obj, d, pos, gUnknown_08052FEC[0x14], gUnknown_0804FB00[obj->unkE0].unk18,
                     &gUnknown_08054864[c], gUnknown_08054AEC[type].unk1C, kind, type);
    if (s[0x5c] == 12) {
        switch (s[0xe0]) {
        case 0x5e:
            anim = 0x55;
            break;
        case 0x49:
        case 0x4a:
        case 0x4b:
            anim = 0x54;
            break;
        case 0x4c:
        case 0x4d:
        case 0x4e:
            anim = 0x53;
            break;
        default:
            anim = 0x41;
            break;
        }
    } else {
        anim = 0x41;
    }
    sub_080393C4(s, anim);
    if (frame >= 9 && frame <= 23)
        s[0xb3] |= 0x20;
    if (frame > 16)
        s[0xb3] |= 0x10;
    return s;
}
